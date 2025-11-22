// Carbon Monoxide/Gas Detector Code
// Based on Circuit Crafterz Video Concept

const int gasSensorPin = A0; // Sensor connected to Analog Pin A0
const int buzzerPin = 8;     // Buzzer connected to Digital Pin 8
const int threshold = 50;    // Threshold value mentioned in video

int gasLevel = 0;

void setup() {
  pinMode(buzzerPin, OUTPUT);
  pinMode(gasSensorPin, INPUT);
  
  // Begin serial communication for the Processing sketch
  Serial.begin(9600); 
}

void loop() {
  // Read the value from the sensor (0-1023)
  gasLevel = analogRead(gasSensorPin);
  
  // Send value to Processing via Serial
  Serial.println(gasLevel);
  
  // Check if gas level exceeds threshold
  if (gasLevel > threshold) {
    digitalWrite(buzzerPin, HIGH); // Turn buzzer ON
  } else {
    digitalWrite(buzzerPin, LOW);  // Turn buzzer OFF
  }
  
  delay(100); // Small delay for stability
}