#include <stdio.h>

float add(float a, float b) { return a + b; }
float sub(float a, float b) { return a - b; }
float mul(float a, float b) { return a * b; }
float divi(float a, float b) { return a / b; }

int main() {
    int choice;
    float a, b, result;

    printf("=== Simple Calculator ===\n");
    printf("1. Add\n2. Subtract\n3. Multiply\n4. Divide\n");
    printf("Enter choice (1-4): ");
    scanf("%d", &choice);

    printf("Enter two numbers: ");
    scanf("%f %f", &a, &b);

    switch (choice) {
        case 1:
            result = add(a, b);
            printf("Result: %.2f\n", result);
            break;
        case 2:
            result = sub(a, b);
            printf("Result: %.2f\n", result);
            break;
        case 3:
            result = mul(a, b);
            printf("Result: %.2f\n", result);
            break;
        case 4:
            if (b == 0) {
                printf("Error: Division by zero!\n");
            } else {
                result = divi(a, b);
                printf("Result: %.2f\n", result);
            }
            break;
        default:
            printf("Invalid choice.\n");
    }

    return 0;
}