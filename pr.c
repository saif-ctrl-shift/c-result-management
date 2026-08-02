#include <stdio.h>

#define SIZE 5

// Function to calculate average using array
float calculateAverage(int marks[], int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) {   // loop
        sum += marks[i];
    }
    return (float)sum / n;
}

// Function to check pass/fail using conditional statement
void checkResult(int marks[], int n, FILE *fp) {
    for (int i = 0; i < n; i++) {
        if (marks[i] >= 40) {                 // conditional
            fprintf(fp, "Student %d: %d - PASS\n", i + 1, marks[i]);
        } else {
            fprintf(fp, "Student %d: %d - FAIL\n", i + 1, marks[i]);
        }
    }
}

int main() {
    int marks[SIZE] = {45, 32, 78, 90, 21};   // array
    FILE *fp;

    // File handling - writing to file
    fp = fopen("results.txt", "w");
    if (fp == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    checkResult(marks, SIZE, fp);

    float avg = calculateAverage(marks, SIZE);
    fprintf(fp, "Average Marks: %.2f\n", avg);

    fclose(fp);

    // File handling - reading back and printing to console
    fp = fopen("results.txt", "r");
    if (fp == NULL) {
        printf("Error opening file for reading!\n");
        return 1;
    }

    char line[100];
    printf("---- Results ----\n");
    while (fgets(line, sizeof(line), fp) != NULL) {  // loop
        printf("%s", line);
    }

    fclose(fp);
    return 0;
}
