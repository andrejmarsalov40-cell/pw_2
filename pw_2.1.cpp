#include "app.h"
#include <math.h>

int main()
{
    double x;

    printf("Enter x: ");

    int ret = scanf("%lf", &x);

    if (ret != 1)
    {
        printf("Error! Cannot read x\n");
        return -1;
    }

    if (x <= 0 || x > M_PI / 2)
    {
        printf("Error! Condition 0 < x <= pi/2 is not satisfied.\n");
        return -1;
    }

    printf("\n");

    // Виведення формули перед обчисленням
    printf("2 * ln(sin(x))\n\n");

    double result = 2 * log(sin(x));

    printf("Result = %.6f\n", result);

    return 0;
}