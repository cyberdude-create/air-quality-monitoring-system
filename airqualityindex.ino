#include <SoftwareSerial.h>

SoftwareSerial BT(2, 3); 

int gasSensorPin = A0;

void setup() {
  Serial.begin(9600);   
  BT.begin(9600);       
}

void loop() {
  int gasValue = analogRead(gasSensorPin);

  BT.println(gasValue);     
  Serial.println(gasValue);

  delay(1000);
}