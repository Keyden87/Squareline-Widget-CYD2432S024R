// USER SETUP AREA **************************************
// Define your display and touch settings here
// ******************************************************

// For ESP32
#define USER_SETUP_LOAD_DEFINED

// For ST7789 display
#define ST7789_DRIVER

// Display resolution
#define TFT_WIDTH  240
#define TFT_HEIGHT 320

// Define the pins for your display
#define TFT_CS   14  // Chip select control pin
#define TFT_DC   27  // Data Command control pin
#define TFT_RST  33  // Reset pin (could connect to RST pin)

// Define the pins for the touch controller (XPT2046)
#define TOUCH_CS 21  // Chip select pin for touch controller

// For better performance, enable the frame buffer
#define ESP32_DMA

// Define the SPI frequency (in Hz)
#define SPI_FREQUENCY  40000000  // 40MHz

// Define the colors (16-bit 565 format)
#define TFT_BLACK   0x0000
#define TFT_BLUE    0x001F
#define TFT_RED     0xF800
#define TFT_GREEN   0x07E0
#define TFT_CYAN    0x07FF
#define TFT_MAGENTA 0xF81F
#define TFT_YELLOW  0xFFE0
#define TFT_WHITE   0xFFFF

// For better rendering performance
#define SPI_READ_FREQUENCY 6000000
#define SPI_TOUCH_FREQUENCY 2500000

// Uncomment if your display has a BLE (Backlight Enable) pin
// #define TFT_BL 5  // LED back-light control pin

// Uncomment if your display uses a different SPI bus
// #define TFT_SPI_PORT 1  // Use hardware SPI port 1

// Uncomment if you want to use the ESP32's hardware SPI
#define USE_HSPI_PORT

// Comment out the following line if your display doesn't use the MOSI/MISO/SCK pins
#define TFT_MISO 19  // Not connected
#define TFT_MOSI 23
#define TFT_SCLK 18

// For better performance, enable the frame buffer
#define BUFFER_SIZE 240  // Size of line buffer for rendering

// Optional: Reduce memory usage by disabling features you don't need
// #define DISABLE_ALL_LIBRARY_WARNINGS
// #define LOAD_GLCD   // Font 1. Original Adafruit 8 pixel font needs ~1820 bytes in FLASH
// #define LOAD_FONT2  // Font 2. Small 16 pixel high font, needs ~3534 bytes in FLASH, 96 characters
// #define LOAD_FONT4  // Font 4. Medium 26 pixel high font, needs ~5848 bytes in FLASH, 96 characters
// #define LOAD_FONT6  // Font 6. Large 48 pixel font, needs ~2666 bytes in FLASH, only characters 1234567890:-.apm
// #define LOAD_FONT7  // Font 7. 7 segment 48 pixel font, needs ~2438 bytes in FLASH, only characters 1234567890:.
// #define LOAD_FONT8  // Font 8. Large 75 pixel font needs ~3256 bytes in FLASH, only characters 1234567890:-.
// #define LOAD_GFXFF  // FreeFonts. Include access to the 48 Adafruit_GFX free fonts FF1 to FF48
// #define SMOOTH_FONT // Anti-aliased fonts (fonts 1-4 are not smoothed)

// Uncomment if your display has a CS (Chip Select) pin
// #define TFT_CS 14  // Chip select control pin

// Uncomment if your display has a DC (Data/Command) pin
// #define TFT_DC 27  // Data Command control pin

// Uncomment if your display has a RST (Reset) pin
// #define TFT_RST 33  // Reset pin (could connect to RST pin)

// Uncomment if your display has a BLE (Backlight Enable) pin
// #define TFT_BL 5  // LED back-light control pin

// Uncomment if your display uses a different SPI bus
// #define TFT_SPI_PORT 1  // Use hardware SPI port 1

// Uncomment if you want to use the ESP32's hardware SPI
// #define USE_HSPI_PORT

// Comment out the following line if your display doesn't use the MOSI/MISO/SCK pins
// #define TFT_MISO 19  // Not connected
// #define TFT_MOSI 23
// #define TFT_SCLK 18

// For better performance, enable the frame buffer
// #define BUFFER_SIZE 240  // Size of line buffer for rendering

// Optional: Reduce memory usage by disabling features you don't need
// #define DISABLE_ALL_LIBRARY_WARNINGS
// #define LOAD_GLCD   // Font 1. Original Adafruit 8 pixel font needs ~1820 bytes in FLASH
// #define LOAD_FONT2  // Font 2. Small 16 pixel high font, needs ~3534 bytes in FLASH, 96 characters
// #define LOAD_FONT4  // Font 4. Medium 26 pixel high font, needs ~5848 bytes in FLASH, 96 characters
// #define LOAD_FONT6  // Font 6. Large 48 pixel font, needs ~2666 bytes in FLASH, only characters 1234567890:-.apm
// #define LOAD_FONT7  // Font 7. 7 segment 48 pixel font, needs ~2438 bytes in FLASH, only characters 1234567890:.
// #define LOAD_FONT8  // Font 8. Large 75 pixel font needs ~3256 bytes in FLASH, only characters 1234567890:-.
// #define LOAD_GFXFF  // FreeFonts. Include access to the 48 Adafruit_GFX free fonts FF1 to FF48
// #define SMOOTH_FONT // Anti-aliased fonts (fonts 1-4 are not smoothed)

// Uncomment if your display has a CS (Chip Select) pin
// #define TFT_CS 14  // Chip select control pin

// Uncomment if your display has a DC (Data/Command) pin
// #define TFT_DC 27  // Data Command control pin

// Uncomment if your display has a RST (Reset) pin
// #define TFT_RST 33  // Reset pin (could connect to RST pin)

// Uncomment if your display has a BLE (Backlight Enable) pin
// #define TFT_BL 5  // LED back-light control pin

// Uncomment if your display uses a different SPI bus
// #define TFT_SPI_PORT 1  // Use hardware SPI port 1

// Uncomment if you want to use the ESP32's hardware SPI
// #define USE_HSPI_PORT

// Comment out the following line if your display doesn't use the MOSI/MISO/SCK pins
// #define TFT_MISO 19  // Not connected
// #define TFT_MOSI 23
// #define TFT_SCLK 18

// For better performance, enable the frame buffer
// #define BUFFER_SIZE 240  // Size of line buffer for rendering

// Optional: Reduce memory usage by disabling features you don't need
// #define DISABLE_ALL_LIBRARY_WARNINGS
// #define LOAD_GLCD   // Font 1. Original Adafruit 8 pixel font needs ~1820 bytes in FLASH
// #define LOAD_FONT2  // Font 2. Small 16 pixel high font, needs ~3534 bytes in FLASH, 96 characters
// #define LOAD_FONT4  // Font 4. Medium 26 pixel high font, needs ~5848 bytes in FLASH, 96 characters
// #define LOAD_FONT6  // Font 6. Large 48 pixel font, needs ~2666 bytes in FLASH, only characters 1234567890:-.apm
// #define LOAD_FONT7  // Font 7. 7 segment 48 pixel font, needs ~2438 bytes in FLASH, only characters 1234567890:.
// #define LOAD_FONT8  // Font 8. Large 75 pixel font needs ~3256 bytes in FLASH, only characters 1234567890:-.
// #define LOAD_GFXFF  // FreeFonts. Include access to the 48 Adafruit_GFX free fonts FF1 to FF48
// #define SMOOTH_FONT // Anti-aliased fonts (fonts 1-4 are not smoothed)

// Uncomment if your display has a CS (Chip Select) pin
// #define TFT_CS 14  // Chip select control pin

// Uncomment if your display has a DC (Data/Command) pin
// #define TFT_DC 27  // Data Command control pin

// Uncomment if your display has a RST (Reset) pin
// #define TFT_RST 33  // Reset pin (could connect to RST pin)

// Uncomment if your display has a BLE (Backlight Enable) pin
// #define TFT_BL 5  // LED back-light control pin

// Uncomment if your display uses a different SPI bus
// #define TFT_SPI_PORT 1  // Use hardware SPI port 1

// Uncomment if you want to use the ESP32's hardware SPI
// #define USE_HSPI_PORT

// Comment out the following line if your display doesn't use the MOSI/MISO/SCK pins
// #define TFT_MISO 19  // Not connected
// #define TFT_MOSI 23
// #define TFT_SCLK 18

// For better performance, enable the frame buffer
// #define BUFFER_SIZE 240  // Size of line buffer for rendering

// Optional: Reduce memory usage by disabling features you don't need
// #define DISABLE_ALL_LIBRARY_WARNINGS
// #define LOAD_GLCD   // Font 1. Original Adafruit 8 pixel font needs ~1820 bytes in FLASH
// #define LOAD_FONT2  // Font 2. Small 16 pixel high font, needs ~3534 bytes in FLASH, 96 characters
// #define LOAD_FONT4  // Font 4. Medium 26 pixel high font, needs ~5848 bytes in FLASH, 96 characters
// #define LOAD_FONT6  // Font 6. Large 48 pixel font, needs ~2666 bytes in FLASH, only characters 1234567890:-.apm
// #define LOAD_FONT7  // Font 7. 7 segment 48 pixel font, needs ~2438 bytes in FLASH, only characters 1234567890:.
// #define LOAD_FONT8  // Font 8. Large 75 pixel font needs ~3256 bytes in FLASH, only characters 1234567890:-.
// #define LOAD_GFXFF  // FreeFonts. Include access to the 48 Adafruit_GFX free fonts FF1 to FF48
// #define SMOOTH_FONT // Anti-aliased fonts (fonts 1-4 are not smoothed)
