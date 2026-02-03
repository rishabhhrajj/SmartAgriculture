#define SENSOR_VCC 8   // BC557 control pin for soil sensors
#define SENSOR1 A0     // Soil sensor 1
#define SENSOR2 A1     // Soil sensor 2
#define SENSOR3 A2     // Soil sensor 3

#define VALVE1 4       // Valve 1
#define VALVE2 5       // Valve 2
#define VALVE3 6       // Valve 3
#define PUMP 3         // Pump

#define THRESHOLD 500  // Adjust based on soil dryness

void setup() {
  Serial.begin(9600);

  pinMode(SENSOR_VCC, OUTPUT);
  pinMode(PUMP, OUTPUT);
  pinMode(VALVE1, OUTPUT);
  pinMode(VALVE2, OUTPUT);
  pinMode(VALVE3, OUTPUT);

  // Initialize everything OFF
  digitalWrite(SENSOR_VCC, HIGH);  // BC557 → HIGH = OFF
  digitalWrite(PUMP, LOW);
  digitalWrite(VALVE1, LOW);
  digitalWrite(VALVE2, LOW);
  digitalWrite(VALVE3, LOW);

  Serial.println("=== Sequential Moisture-Based Watering System Started ===");
}

void loop() {
  // Step 1: Turn ON sensors
  digitalWrite(SENSOR_VCC, LOW);
  Serial.println("\nSensors ON (stabilizing)...");
  delay(3000); // Stabilize sensors

  // Step 2: Read moisture values
  int m1 = analogRead(SENSOR1);
  int m2 = analogRead(SENSOR2);
  int m3 = analogRead(SENSOR3);

  // Step 3: Turn OFF sensors
  digitalWrite(SENSOR_VCC, HIGH);
  Serial.println("Sensors OFF");

  // Step 4: Display readings
  Serial.print("Moisture 1: "); Serial.println(m1);
  Serial.print("Moisture 2: "); Serial.println(m2);
  Serial.print("Moisture 3: "); Serial.println(m3);

  // Step 5: Sequential watering with skip condition
  if (m1 > THRESHOLD) {
    Serial.println("Soil 1 is DRY → Watering Plant 1...");
    waterPlant(VALVE1);
    
  } else {
    Serial.println("Soil 1 is WET → Skipping Plant 1.");
  }

  if (m2 > THRESHOLD) {
    Serial.println("Soil 2 is DRY → Watering Plant 2...");
    waterPlant(VALVE2);
  } else {
    Serial.println("Soil 2 is WET → Skipping Plant 2.");
  }

  if (m3 > THRESHOLD) {
    Serial.println("Soil 3 is DRY → Watering Plant 3...");
    waterPlant(VALVE3);
  } else {
    Serial.println("Soil 3 is WET → Skipping Plant 3.");
  }

  Serial.println("Cycle complete. Waiting 3 sec before next check...\n");
  delay(3000);  // Wait before next full cycle
}

// Function to water one plant at a time
void waterPlant(int valvePin) {
  digitalWrite(valvePin, HIGH);   // Open valve
  delay(2000);                    // Wait 2 sec before starting pump

  digitalWrite(PUMP, HIGH);       // Start pump
  Serial.println("Pump ON");
  delay(5000);                    // Watering time (7 sec)

  digitalWrite(PUMP, LOW);        // Stop pump first
  Serial.println("Pump OFF");
  delay(2000);                    // Delay before closing valve

  digitalWrite(valvePin, LOW);    // Close valve
  Serial.println("Valve OFF\n");
}
