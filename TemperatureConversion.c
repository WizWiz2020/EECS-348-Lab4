#include <stdio.h>

float celsius_to_fahrenheit(float celsius);
float fahrenheit_to_celsius(float fahrenheit);
float celsius_to_kelvin(float celsius);
float kelvin_to_celsius(float kelvin);
void categorize_temperature(float celsius);

int main() {

    float temp, result, celsius_value;
    int input_scale, target_scale;

    printf("Enter the temperature value: ");
    scanf("%f", &temp);

    printf("\nChoose the input temperature scale:\n");
    printf("1. Celsius\n");
    printf("2. Fahrenheit\n");
    printf("3. Kelvin\n");
    printf("Enter choice: ");
    scanf("%d", &input_scale);

    printf("\nChoose the target temperature scale:\n");
    printf("1. Celsius\n");
    printf("2. Fahrenheit\n");
    printf("3. Kelvin\n");
    printf("Enter choice: ");
    scanf("%d", &target_scale);

    if (input_scale == target_scale) {
        printf("Error: Input and target scales cannot be the same.\n");
        return 1;
    }

    if (input_scale == 3 && temp < 0) {
        printf("Error: Kelvin cannot be negative.\n");
        return 1;
    }

    // Convert input to Celsius first
    if (input_scale == 1)
        celsius_value = temp;
    else if (input_scale == 2)
        celsius_value = fahrenheit_to_celsius(temp);
    else if (input_scale == 3)
        celsius_value = kelvin_to_celsius(temp);
    else {
        printf("Invalid input scale.\n");
        return 1;
    }

    // Convert Celsius to target scale
    if (target_scale == 1)
        result = celsius_value;
    else if (target_scale == 2)
        result = celsius_to_fahrenheit(celsius_value);
    else if (target_scale == 3)
        result = celsius_to_kelvin(celsius_value);
    else {
        printf("Invalid target scale.\n");
        return 1;
    }

    printf("\nConverted Temperature: %.2f\n", result);

    categorize_temperature(celsius_value);

    return 0;
}

// Conversion Functions

float celsius_to_fahrenheit(float celsius) {
    return (9.0/5.0) * celsius + 32;
}

float fahrenheit_to_celsius(float fahrenheit) {
    return (5.0/9.0) * (fahrenheit - 32);
}

float celsius_to_kelvin(float celsius) {
    return celsius + 273.15;
}

float kelvin_to_celsius(float kelvin) {
    return kelvin - 273.15;
}

// Temperature Categorization

void categorize_temperature(float celsius) {

    printf("\nTemperature Category: ");

    if (celsius < 0) {
        printf("Freezing\nAdvisory: Wear heavy winter clothing.\n");
    }
    else if (celsius >= 0 && celsius <= 10) {
        printf("Cold\nAdvisory: Wear a jacket.\n");
    }
    else if (celsius > 10 && celsius <= 25) {
        printf("Comfortable\nAdvisory: Weather is pleasant.\n");
    }
    else if (celsius > 25 && celsius <= 35) {
        printf("Hot\nAdvisory: Stay hydrated.\n");
    }
    else {
        printf("Extreme Heat\nAdvisory: Stay indoors and avoid heat exposure.\n");
    }
}