#include <Arduino.h>
#include <FastLED.h>
#define MA_BROCHE_ANGLE 32

CRGB pixelAtom;

void setup()
{
  Serial.begin(115200);
  FastLED.addLeds<WS2812, 27, GRB>(&pixelAtom, 1);
  pixelAtom = CRGB(255, 0, 255);
  FastLED.show();
}

void loop()
{
  int malectureAnalogique;
  malectureAnalogique = analogRead(MA_BROCHE_ANGLE);

  Serial.print(malectureAnalogique);
  Serial.println();
  delay(100);

  if (malectureAnalogique > 4095 / 2)
  {
    pixelAtom = CRGB(255, 0, 255);
    FastLED.show();
  }
  else
  {
    pixelAtom = CRGB(0, 0, 0);
    FastLED.show();
  }
}
