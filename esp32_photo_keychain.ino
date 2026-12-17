#include <Adafruit_GFX.h>
#include <Adafruit_ST7735.h>
#include <SPI.h>
#include "birthday_photos.h"

// Wiring ESP32-C3 Super Mini -> TFT ST7735S
#define TFT_CS   7
#define TFT_DC   1
#define TFT_RST  3
#define TFT_SCLK 4
#define TFT_MOSI 6

Adafruit_ST7735 tft(TFT_CS, TFT_DC, TFT_RST);

const uint16_t* photos[] = { photo1, photo2, photo3, photo4, photo5, photo6 };
const uint8_t PHOTO_COUNT = sizeof(photos) / sizeof(photos[0]);

void showPhoto(const uint16_t* photo) {
  tft.fillScreen(ST77XX_BLACK);
  tft.drawRGBBitmap(0, 0, photo, 160, 80);
}

void showGreeting() {
  tft.fillScreen(ST77XX_BLACK);
  tft.setTextWrap(false);
  tft.setTextColor(ST77XX_CYAN);
  tft.setTextSize(1, 2);
  tft.setCursor(38, 22);
  tft.print("Happy Birthday");

  tft.setTextColor(ST77XX_WHITE);
  tft.setTextSize(1, 2);
  tft.setCursor(47, 42);
  tft.print("Keysayangan");
}

void showLove() {
  tft.fillScreen(ST77XX_BLACK);
  tft.setTextWrap(false);

  tft.setTextColor(ST77XX_MAGENTA);
  tft.setTextSize(2);
  tft.setCursor(29, 32);
  tft.print("Love you!!");
  delay(3000);

  tft.fillScreen(ST77XX_BLACK);
  tft.setTextColor(ST77XX_YELLOW);
  tft.setTextSize(2);
  tft.setCursor(29, 32);
  tft.print("KEBOKKKKK");
  delay(3000);
}

void setup() {
  SPI.begin(TFT_SCLK, -1, TFT_MOSI, TFT_CS);
  tft.initR(INITR_MINI160x80);
  tft.setRotation(3);  // Keep the orientation that worked on your display

  showGreeting();
  delay(3000);

  for (uint8_t i = 0; i < PHOTO_COUNT; i++) {
    showPhoto(photos[i]);
    delay(3000);
  }

  showLove();
  delay(2500);
}

void loop() {
  for (uint8_t i = 0; i < PHOTO_COUNT; i++) {
    showPhoto(photos[i]);
    delay(3000);
  }
}
