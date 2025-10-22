int LDR = A0;         // LDR connected to analog pin A0
int LED1 = 2;         // LED 1 connected to pin 2
int LED2 = 3;         // LED 2 connected to pin 3
int LED3 = 4;         // LED 3 connected to pin 4
int lightValue = 0;   // Variable to store sensor value

void setup() {
  pinMode(LED1, OUTPUT);
  pinMode(LED2, OUTPUT);
  pinMode(LED3, OUTPUT);
  Serial.begin(9600); // Start serial communication
}

void loop() {
  lightValue = analogRead(LDR); // Read value from LDR
  Serial.println(lightValue);   // Print value for testing

  if (lightValue < 300) {  // When it is dark
    digitalWrite(LED1, HIGH);
    digitalWrite(LED2, HIGH);
    digitalWrite(LED3, HIGH);
  } else {                 // When it is bright
    digitalWrite(LED1, LOW);
    digitalWrite(LED2, LOW);
    digitalWrite(LED3, LOW);
  }
  delay(1000); // Wait 1 second
}