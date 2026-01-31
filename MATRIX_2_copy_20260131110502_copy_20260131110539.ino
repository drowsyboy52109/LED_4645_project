#include <Adafruit_NeoPixel.h>

#define LED_PIN     13     // Data pin connected to LED strip
#define LED_COUNT   512    // Number of LEDs in your strip

Adafruit_NeoPixel strip(LED_COUNT, LED_PIN, NEO_GRB + NEO_KHZ800);

void setup() {
  strip.begin();
  strip.show();           // Turn all LEDs off
  strip.setBrightness(7); // 0–255 (keep lower to protect LEDs)

}

void loop() {
  // Red
  setColor(255, 0, 0);
  delay(1000);

  // Green
  setColor(0, 255, 0);
  delay(1000);

  // Blue
  setColor(0, 0, 255);
  delay(1000);

  // White
  setColor(255, 255, 255);
  delay(1000);
}
void spacer(int erow,int ecol){
  if(erow<9){
    int row=9-erow;
    int col=ecol;
    int space=((col-1)/2)*16
    if(col%2==0){
      space+=15;
      space-=(row-1);
    }else{
      space+=(row-1);
    }
    return space;
  }else{
    int row=erow-8;
    int col=33-ecol;
    int space=((col-1)/2)*16
    if(col%2==0){
      space+=15;
      space-=(row-1);
    }else{
      space+=(row-1);
    }
    return space+256;
  }
}