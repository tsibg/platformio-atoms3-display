/**
 * @Hardwares: M5AtomS3
 * @Platform Version: Arduino M5Stack Board Manager v2.0.9
 * @Dependent Library:
 * M5GFX: https://github.com/m5stack/M5GFX
 * M5Unified: https://github.com/m5stack/M5Unified
 * M5AtomS3: https://github.com/m5stack/M5AtomS3
 */

#include "M5AtomS3.h"

const int TEXT_SIZE = 10;
const int TEXT_SIZE2 = 2;

void setup() {
    auto cfg = M5.config();
    AtomS3.begin(cfg);

    Serial.begin(9600);
    Serial.println("=== M5AtomS3 Display Test ===");
    Serial.printf("Display Width: %d, Height: %d\n", AtomS3.Display.width(), AtomS3.Display.height());
}

void draw_circle() {
    int x      = rand() % AtomS3.Display.width();
    int y      = rand() % AtomS3.Display.height();
    int r      = (AtomS3.Display.width()/2);
    uint16_t c = rand();
    AtomS3.Display.fillCircle(x, y, r, c);
}
void draw_text() {
    int seconds = millis() / 1000;
    Serial.printf("Seconds since boot: %d\n", seconds);

    // text position
    int x = 0;
    int y = 10;
    AtomS3.Display.setCursor(x, y);
    //text props
    AtomS3.Display.setTextColor(BLACK);
    if (seconds > 100) {
        AtomS3.Display.setTextSize(TEXT_SIZE/2);
    } else {
        AtomS3.Display.setTextSize(TEXT_SIZE);
    }
    // displays seconds since boot
    AtomS3.Display.setTextDatum(m5gfx::textdatum_t::top_center);
    AtomS3.Display.printf("%lu\n", seconds);
    //draw center text
    //lower font
    AtomS3.Display.setTextSize(TEXT_SIZE2);
    AtomS3.Display.printf("Width:%d\nHeight:%d\n", AtomS3.Display.width(), AtomS3.Display.height());
}
void loop() {
    if(millis() % 1000 == 0) {
        AtomS3.Display.fillScreen(WHITE);
        draw_circle();
        draw_text();
        return;
    }
}