#include <Wire.h>
#include <LiquidCrystal_I2C.h>

// SMART NOISE POLLUTION MONITORING
LiquidCrystal_I2C lcd(0x27, 16, 2);

const int soundSensor = A0;
const int greenLED = 2;
const int yellowLED = 3;
const int redLED = 4;
const int buzzer = 5;

const int HIGH_THRESHOLD = 15;
const int DANGER_THRESHOLD = 40;

int noiseLevel = 0;

void setup() {
  Serial.begin(9600);

  pinMode(greenLED, OUTPUT);
  pinMode(yellowLED, OUTPUT);
  pinMode(redLED, OUTPUT);
  pinMode(buzzer, OUTPUT);

  lcd.init();
  lcd.backlight();

  lcd.setCursor(0, 0);
  lcd.print("SMART NOISE");
  lcd.setCursor(0, 1);
  lcd.print("POLLUTION SYSTEM");
  delay(2000);
  lcd.clear();

  digitalWrite(greenLED, HIGH);
  delay(300);
  digitalWrite(greenLED, LOW);

  digitalWrite(yellowLED, HIGH);
  delay(300);
  digitalWrite(yellowLED, LOW);

  digitalWrite(redLED, HIGH);
  delay(300);
  digitalWrite(redLED, LOW);

  digitalWrite(buzzer, HIGH);
  delay(200);
  digitalWrite(buzzer, LOW);

  lcd.setCursor(0, 0);
  lcd.print("SYSTEM READY");
  delay(1000);
  lcd.clear();
}

void loop() {
  int signalMax = 0;
  int signalMin = 1023;
  unsigned long startTime = millis();

  while (millis() - startTime < 100) {
    int reading = analogRead(soundSensor);
    if (reading > signalMax) signalMax = reading;
    if (reading < signalMin) signalMin = reading;
  }

  int currentNoise = signalMax - signalMin;
  noiseLevel = currentNoise;

  Serial.print("Noise Level: ");
  Serial.println(noiseLevel);

  lcd.setCursor(0, 0);
  lcd.print("Noise Level: ");
  lcd.print(noiseLevel);
  lcd.print("    ");

  if (noiseLevel < HIGH_THRESHOLD) {
    digitalWrite(greenLED, HIGH);
    digitalWrite(yellowLED, LOW);
    digitalWrite(redLED, LOW);
    digitalWrite(buzzer, LOW);
    lcd.setCursor(0, 1);
    lcd.print("STATUS: NORMAL  ");
  } else if (noiseLevel < DANGER_THRESHOLD) {
    digitalWrite(greenLED, LOW);
    digitalWrite(yellowLED, HIGH);
    digitalWrite(redLED, LOW);
    digitalWrite(buzzer, LOW);
    lcd.setCursor(0, 1);
    lcd.print("STATUS: HIGH    ");
  } else {
    digitalWrite(greenLED, LOW);
    digitalWrite(yellowLED, LOW);
    digitalWrite(redLED, HIGH);
    digitalWrite(buzzer, HIGH);
    lcd.setCursor(0, 1);
    lcd.print("DANGER! ALERT   ");
  }

  delay(100);
}
