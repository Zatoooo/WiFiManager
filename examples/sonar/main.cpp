#include <Arduino.h>
#include <WiFiManager.h>

WiFiManager wm;

void setup() {
  wm.autoConnect("SonarDemo");
}

void loop() {}
