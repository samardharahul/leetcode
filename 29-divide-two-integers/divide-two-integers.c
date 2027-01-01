#include <limits.h>

int divide(int dividend, int divisor) {

    if (dividend == INT_MIN && divisor == -1)
        return INT_MAX;

    long long a = dividend;
    long long b = divisor;

    int negative = (a < 0) != (b < 0);

    if (a < 0) a = -a;
    if (b < 0) b = -b;

    long long quo = 0;

    while (a >= b) {

        long long temp = b;
        long long multiple = 1;

        while (a >= (temp << 1)) {
            temp <<= 1;
            multiple <<= 1;
        }

        a -= temp;
        quo += multiple;
    }

    if (negative)
        quo = -quo;

    return (int)quo;
}