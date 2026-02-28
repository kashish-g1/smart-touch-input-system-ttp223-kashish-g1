#include <Arduino.h>

/**
 * @file main.cpp
 * @brief Embedded Touch Detection System using TTP223
 * @author Kashish Gupta
 * @date 2026-02-28
 *
 * @details
 * This program reads digital touch input from the TTP223 touch sensor.
 * When the sensor is touched, it outputs HIGH.
 * The system prints touch status to the Serial Monitor.
 */

 // TODO 1:
 // Define touch sensor digital pin (Use pin 2)
    #define TOUCH_PIN 2

 // TODO 2:
 // Create variable to store touch state
    int touchState;

void setup() {

    // TODO 3:
    // Initialize Serial communication (9600 baud rate)
    Serial.begin(9600);
    // TODO 4:
    // Configure touch pin as INPUT
    pinMode(TOUCH_PIN, INPUT);

    // TODO 5:
    // Print system initialization message
    Serial.println("Touch Detection System Initialized");
}
/**
 * @brief Continuously reads touch sensor and prints touch status.
 *
 * HIGH -> Touch detected
 * LOW  -> No touch
 */
void loop() {

    // TODO 6:
    // Read digital value from touch sensor
    touchState = digitalRead(TOUCH_PIN);
    // TODO 7:
    // If touch detected (HIGH)
    //     Print "Touch Detected"
    // Else
    //     Print "No Touch"


    if (touchState == HIGH) {
        Serial.println("Touch Detected");
    }
    else {
        Serial.println("No Touch");
    }

    // TODO 8:
    // Add small delay (200–500ms)
    delay(300);
}








}



