#include <Arduino.h>
#include <TFT_eSPI.h>
#include <lvgl.h>
#include <XPT2046_Touchscreen.h>

// Display settings
#define TFT_BL 5  // Backlight control pin
#define TOUCH_CS 21  // Touch chip select pin
#define TOUCH_IRQ 36  // Touch interrupt pin

TFT_eSPI tft = TFT_eSPI();
XPT2046_Touchscreen touch(TOUCH_CS, TOUCH_IRQ);

// LVGL display buffer
static lv_disp_draw_buf_t draw_buf;
static lv_color_t buf1[TFT_WIDTH * 10];
static lv_disp_drv_t disp_drv;

// Display flushing function
void my_disp_flush(lv_disp_drv_t *disp, const lv_area_t *area, lv_color_t *color_p) {
    uint32_t w = (area->x2 - area->x1 + 1);
    uint32_t h = (area->y2 - area->y1 + 1);
    
    tft.startWrite();
    tft.setAddrWindow(area->x1, area->y1, w, h);
    tft.pushColors((uint16_t*)color_p, w * h, true);
    tft.endWrite();
    
    lv_disp_flush_ready(disp);
}

// Touch read function
void my_touchpad_read(lv_indev_drv_t *indev_driver, lv_indev_data_t *data) {
    if (touch.tirqTouched() && touch.touched()) {
        TS_Point p = touch.getPoint();
        
        // Convert touch coordinates to display coordinates
        // You may need to adjust these values based on your display orientation and touch calibration
        data->point.x = map(p.x, 200, 3700, 0, 240);
        data->point.y = map(p.y, 200, 3800, 0, 320);
        data->state = LV_INDEV_STATE_PR;
    } else {
        data->state = LV_INDEV_STATE_REL;
    }
}

void setup() {
    Serial.begin(115200);
    
    // Initialize display
    tft.init();
    tft.setRotation(1);  // Adjust rotation as needed
    tft.fillScreen(TFT_BLACK);
    
    // Initialize backlight
    pinMode(TFT_BL, OUTPUT);
    digitalWrite(TFT_BL, HIGH);
    
    // Initialize touch
    touch.begin();
    touch.setRotation(1);  // Match display rotation
    
    // Initialize LVGL
    lv_init();
    
    // Initialize display buffer
    lv_disp_draw_buf_init(&draw_buf, buf1, NULL, TFT_WIDTH * 10);
    
    // Initialize the display
    lv_disp_drv_init(&disp_drv);
    disp_drv.hor_res = TFT_HEIGHT;  // Swap width/height if needed based on rotation
    disp_drv.ver_res = TFT_WIDTH;
    disp_drv.flush_cb = my_disp_flush;
    disp_drv.draw_buf = &draw_buf;
    lv_disp_drv_register(&disp_drv);
    
    // Initialize touch input
    static lv_indev_drv_t indev_drv;
    lv_indev_drv_init(&indev_drv);
    indev_drv.type = LV_INDEV_TYPE_POINTER;
    indev_drv.read_cb = my_touchpad_read;
    lv_indev_drv_register(&indev_drv);
    
    // Create a simple label as a test
    lv_obj_t *label = lv_label_create(lv_scr_act());
    lv_label_set_text(label, "Hello, CYD 2432S024R!");
    lv_obj_align(label, LV_ALIGN_CENTER, 0, 0);
    
    Serial.println("Setup complete");
}

void loop() {
    lv_timer_handler();  // Call LVGL task handler
    delay(5);
}
