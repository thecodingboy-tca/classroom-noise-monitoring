// ==========================================
// PROJECT: ECHO GUARDIANS
// Smart Classroom Noise Monitoring System
// Board: Arduino UNO
// Sensor: KY-038
// ==========================================

const int soundSensor = A0;
const int greenLED = 7;
const int redLED = 8;
const int buzzer = 9;

// Adjust this value after testing
int noiseThreshold = 500;

void setup() {

  pinMode(greenLED, OUTPUT);
  pinMode(redLED, OUTPUT);
  pinMode(buzzer, OUTPUT);

  Serial.begin(9600);

  // Initially classroom is quiet
  digitalWrite(greenLED, HIGH);
  digitalWrite(redLED, LOW);
  digitalWrite(buzzer, LOW);

  Serial.println("ECHO GUARDIANS SYSTEM STARTED");
}

void loop() {

  // Read sound sensor
  int soundValue = analogRead(soundSensor);

  Serial.print("Sound Level: ");
  Serial.println(soundValue);

  if (soundValue > noiseThreshold) {

    // Excessive noise detected
    digitalWrite(greenLED, LOW);
    digitalWrite(redLED, HIGH);
    digitalWrite(buzzer, HIGH);

    Serial.println("WARNING! HIGH NOISE DETECTED");

  }

  else {

    // Normal classroom condition
    digitalWrite(greenLED, HIGH);
    digitalWrite(redLED, LOW);
    digitalWrite(buzzer, LOW);

    Serial.println("CLASSROOM QUIET");

  }

  delay(100);
}
