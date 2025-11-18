// this program demostrate arithmetic operation in c using pointers

#include <stdio.h>
int main() {
    int a, b;
    int *ptrA = &a;
    int *ptrB = &b;

    // Input two integers
    printf("Enter two integers: ");
    scanf("%d %d", ptrA, ptrB);

    // Perform arithmetic operations using pointers
    int sum = *ptrA + *ptrB;
    int difference = *ptrA - *ptrB;
    int product = (*ptrA) * (*ptrB);
    float quotient = (float)(*ptrA) / (*ptrB);

    // Display results
    printf("Sum: %d\n", sum);
    printf("Difference: %d\n", difference);
    printf("Product: %d\n", product);
    printf("Quotient: %.2f\n", quotient);

    return 0;
}