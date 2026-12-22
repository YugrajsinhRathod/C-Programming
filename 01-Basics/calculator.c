#include <stdio.h>

int main(void)
{
    char op;
    float a, b;

    printf("Enter an expression (e.g. 8 * 4): ");
    if (scanf("%f %c %f", &a, &op, &b) != 3) {
        printf("Invalid input\n");
        return 1;
    }

    switch (op) {
    case '+':
        printf("Result = %.2f\n", a + b);
        break;
    case '-':
        printf("Result = %.2f\n", a - b);
        break;
    case '*':
        printf("Result = %.2f\n", a * b);
        break;
    case '/':
        if (b == 0)
            printf("Error: cannot divide by zero\n");
        else
            printf("Result = %.2f\n", a / b);
        break;
    default:
        printf("Invalid operator\n");
    }

    return 0;
}
