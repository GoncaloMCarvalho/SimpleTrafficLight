// Pin definition
const int greenLEDPin = 5;
const int yellowLEDPin = 3;
const int redLEDPin = 4;

void setup() {
  // Configure pins as outputs
  pinMode(greenLEDPin, OUTPUT);
  pinMode(yellowLEDPin, OUTPUT);
  pinMode(redLEDPin, OUTPUT);
}

void loop() {
  // Phase 1: Red
  digitalWrite(redLEDPin, HIGH);
  delay(2000);
  
  // Phase 2: Preparing to go (Red + Yellow)
  digitalWrite(yellowLEDPin, HIGH);
  delay(800);
  
  // Phase 3: Green
  digitalWrite(yellowLEDPin, LOW);
  digitalWrite(redLEDPin, LOW);
  digitalWrite(greenLEDPin, HIGH);
  delay(10000);
  digitalWrite(greenLEDPin, LOW);

  // Phase 4: Yellow (Warning to stop)
  digitalWrite(yellowLEDPin, HIGH);
  delay(1000);
  digitalWrite(yellowLEDPin, LOW);
}