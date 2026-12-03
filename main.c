#include <stdio.h>

int main(void)
{
    long long n;
    long long sum;

    scanf("%lld", &n);

    if (n < 0)
    {
        printf("NG");
        return 0;
    }

    sum = n * (n + 1) / 2;

    printf("%lld", sum);

    return 0;
}
