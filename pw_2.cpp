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

    if (x <= -1 || x >= 1)
    {
        printf("Error! Condition -1 < x < 1 is not satisfied.\n");
        return -1;
    }

    printf("\n");

    // Виведення формули перед обчисленням
    printf("1/2 * ln((1 - x) / (1 + x))\n\n");

    double t = (1 - x) / (1 + x);
    double result = 0.5 * log(t);

    printf("Result = %.6f\n", result);

    return 0;
}