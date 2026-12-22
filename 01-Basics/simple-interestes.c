#include <stdio.h>

int main(void)
{
    float principal, rate, time, interest;

    printf("Enter principal, rate (%% per year) and time (years): ");
    scanf("%f %f %f", &principal, &rate, &time);

    interest = (principal * rate * time) / 100;

    printf("Simple Interest = %.2f\n", interest);
    return 0;
}
