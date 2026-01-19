// Sagar Tadvi
// Smart Lighting System using ESP32
// Components: LDR, LED
// Simulation: Wokwi
// --------------------------------

// LDR is connected to GPIO 34 
#define LDR_PIN 34

// LED is connected to GPIO 2
#define LED_PIN 2

// Threshold value to deside DARK or BRIGHT
int threshold = 2000;

void setup()
{
  // Start Serial Monitor to observe LDR values
  Serial.begin(115200);

  // Set LED pin as OUTPUT
  pinMode(LED_PIN, OUTPUT);
}

void loop() 
{

  // Read analog value from LDR
  int ldrValue = analogRead(LDR_PIN);

  // Print also LDR value in Serial Monitor
  Serial.print("LDR Value: ");
  Serial.println(ldrValue);

  // Check if environment is DARK
  if (ldrValue < threshold) 
{
    // DARK condition
    digitalWrite(LED_PIN, HIGH);   // Turn ON LED
    delay(100);
      digitalWrite(LED_PIN, LOW); 
} 
else
{
    // BRIGHT condition
    digitalWrite(LED_PIN, LOW);    // Turn OFF LED
}

  // Small delay for stable reading
  delay(500);
}
