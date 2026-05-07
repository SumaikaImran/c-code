#include <stdio.h>
#include <stdbool.h>

int main() {
    FILE *inputFile = fopen("readings.txt", "r");
    FILE *outputFile = fopen("min_temperature.txt", "w");

    if (inputFile == NULL || outputFile == NULL) {
        printf("Error opening files.\n");
        return 1;
    }

    double temperature;
    double minTemperature;
    bool firstTemperature = true;

    // Read temperature values from the file
    while (fscanf(inputFile, "%lf", &temperature) == 1) {
        if (firstTemperature) {
            minTemperature = temperature;
            firstTemperature = false;
        } else {
            if (temperature < minTemperature) {
                minTemperature = temperature;
            }
        }
    }

    fprintf(outputFile, "Minimum Temperature: %.2f", minTemperature);

    fclose(inputFile);
    fclose(outputFile);

    return 0;
}