#include <stdio.h>
#include <math.h>

void to_polar(double x, double y, double *radius, double *angle);

int main(void)
{
    double x, y;
    double radius, angle;

    scanf("%lf %lf", &x, &y);
    to_polar(x, y, &radius, &angle);

    printf("%.3f,%.2f", radius, angle);
    return 0;
}

void to_polar(double x, double y, double *radius, double *angle)
{
    double pi = acos(-1.0);

    *radius = sqrt(x * x + y * y);
    *angle = atan2(y, x) * 180.0 / pi;
}