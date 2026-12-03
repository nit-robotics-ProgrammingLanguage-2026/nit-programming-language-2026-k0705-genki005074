#include <stdio.h>
#include <stdlib.h>

int gcd(int m, int x)
{
    while (x != 0)
    {
        int remainder = m % x;
        m = x;
        x = remainder;
    }
    return abs(m);
}

int main(void)
{
    const int m = 9966990;
    int n;
    if (scanf("%d", &n) != 1)
    {
        return 0;
    }
    if (n > m)
    {
        printf("NG");
        return 0;
    }
    printf("%d", gcd(m, n));
    return 0;
}
