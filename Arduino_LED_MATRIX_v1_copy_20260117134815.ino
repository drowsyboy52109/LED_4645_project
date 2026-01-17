#include <Adafruit_NeoPixel.h>

#define LED_PIN     13     // Data pin connected to LED strip
#define LED_COUNT   512    // Number of LEDs in your strip

Adafruit_NeoPixel strip(LED_COUNT, LED_PIN, NEO_GRB + NEO_KHZ800);

void setup() {
  strip.begin();
  strip.show();           // Turn all LEDs off
  strip.setBrightness(7); // 0–255 (keep lower to protect LEDs)
  //strip.setPixelColor(5,strip.Color(50,50,50));
  //strip.show();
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

void setColor(uint8_t r, uint8_t g, uint8_t b) {
  int START=57;
  int START2=448;
  int MODIF=7;
  //for (int i = 0; i < LED_COUNT; i++) {
    //strip.setPixelColor(i, strip.Color(r, g, b));

    //Start of 4
    for(int x=START;x<START+MODIF;x++){
      strip.setPixelColor(x, strip.Color(r, g, b));
    }
    for(int x=START2;x<START2+MODIF;x++){
      strip.setPixelColor(x, strip.Color(r, g, b));
    }
    int v=15;
    for(int y=448;y<448+40;y+=0){
      if(((y+1)%16)==0){
        y+=1;
      }else{
        y+=15;
      }
    strip.setPixelColor(y, strip.Color(r, g, b));
    }
    for(int x=496;x<503;x+=1){

      strip.setPixelColor(x, strip.Color(r, g, b));
      
    }
    //start of 6
    for(int x=START+16;x<START+MODIF+16;x++){
      strip.setPixelColor(x, strip.Color(r, g, b));
    }
    for(int x=START2-16;x<START2+MODIF-16;x++){
      strip.setPixelColor(x, strip.Color(r, g, b));
    }

    for(int x = 390; x<390+48;x+=0){
      strip.setPixelColor(x, strip.Color(r, g, b));
      if(((x+10)%16)==0){
        x+=3;
      }else{
        x+=13;
      }
      
    }

    for(int x = 80; x < 80+48; x+=0){
      strip.setPixelColor(x, strip.Color(r, g, b));
      if((x)%16==0){
        x+=15;
      }
      else{
        x+=1;
      }
      
    }

    for(int x = 86; x < 86+48; x+=0){
      strip.setPixelColor(x, strip.Color(r, g, b));
      if((x+10)%16==0){
        x+=3;
      }
      else{
        x+=13;
      }
    }

    for(int x = 121; x <128; x++){
      strip.setPixelColor(x, strip.Color(r, g, b));
    }
    //start of 4

    for(int x=START+128;x<START+MODIF+128;x++){
      strip.setPixelColor(x, strip.Color(r, g, b));
    }
    for(int x=START2-128;x<START2+MODIF-128;x++){
      strip.setPixelColor(x, strip.Color(r, g, b));
    }
    for(int z = 368; z<375; z++){
      strip.setPixelColor(z, strip.Color(r, g, b));
    }
    for(int y=320;y<320+49;y+=0){
      strip.setPixelColor(y, strip.Color(r, g, b));
      if(((y)%16)==0){
        y+=15; //1+14 (7 spaces in times 2)
      }else{
        y+=1; //15-14 (7 spaces in times 2)
      }
    }

    for(int y = 208; y < 256; y+=0){
      strip.setPixelColor(y, strip.Color(r, g, b));
      if(y%16==0){
        y+=15;
      }
      else{
        y+=1;
      }
    }
    for(int y = 214; y <262; y+=0){
      strip.setPixelColor(y, strip.Color(r, g, b));
      if(((y+10)%16)==0){
        y+=3;
      }
      else{
        y+=13;
      }
    }
    
    for(int y = 262; y <310; y+=0){
      strip.setPixelColor(y, strip.Color(r, g, b));
      if(((y-6)%16)==0){
        y+=3;
      }
      else{
        y+=13;
      }
    }
    for(int x = 304; x < 311; x++){
      strip.setPixelColor(x, strip.Color(r, g, b));
    }
    for(int x = 249; x < 256; x++){
      strip.setPixelColor(x, strip.Color(r, g, b));
    }
    //start of 5

    strip.setPixelColor(207, strip.Color(r, g, b));
    strip.setPixelColor(201, strip.Color(r, g, b));
  //}

  /*
  strip.whatever
  if(((y+1)%16)==0){
    y+=1;
  }else{
    y+=15;
  }
  STARTING FROM VERY TOP OR VERY BOTTOM for each space down you want the column, add 2 to the +1 in y+=1 and subtract 2 to the 15 in y+=15 and whichever space you start with, 
  find the closest multiple to 16 and find what you would need to add to bring your value to that multiple. replace the +1 in (y+1) with the number
  Every 2 columns is 16 across

  Start with the lower side. So if you wanna draw a line, make sure you go left to right on bottom row, or right to left on top.
  */
  strip.show();
}
/*
function spacer(int row,int column){
  int space=((column-1)/2)*16
  if(column%2==0){
    space+=15;
    space-=(row-1);
  }else{
    space+=(row-1);
  }
  return space;
}
*/
