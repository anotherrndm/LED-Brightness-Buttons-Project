#include <Streaming.h>

const long baudRate {9600};

int redLED {9};
int redLEDBrightness {0};

int buzzerPin {2};

int buttonPin1 {12};
int buttonValue1 {};
int buttonPin2 {11};
int buttonValue2 {};

void setup() {
  // put your setup code here, to run once:
  pinMode(redLED, OUTPUT);
  pinMode(buttonPin1, INPUT);
  pinMode(buttonPin2, INPUT);
  pinMode(buzzerPin, OUTPUT);
  Serial.begin(baudRate);
}

void loop() {
  // put your main code here, to run repeatedly:
  buttonValue1 = digitalRead(buttonPin1);
  buttonValue2 = digitalRead(buttonPin2);

  Serial << F("Button 1: ") << buttonValue1 << F(" // ") << F("Button 2: ") << buttonValue2 << '\n';
  delay(250);
  
  if (!buttonValue1) redLEDBrightness += 5;
  if (!buttonValue2) redLEDBrightness -= 5;
  if (redLEDBrightness > 255) {
    redLEDBrightness = 255;
    digitalWrite(buzzerPin, HIGH);
    delay(250);
    digitalWrite(buzzerPin, LOW);
  }
  if (redLEDBrightness < 0 ) {
    redLEDBrightness = 0;
    digitalWrite(buzzerPin, HIGH);
    delay(250);
    digitalWrite(buzzerPin, LOW);
  }

  analogWrite(redLED, redLEDBrightness);
}
