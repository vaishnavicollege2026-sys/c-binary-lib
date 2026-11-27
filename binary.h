#ifndef BINARY_H
#define BINARY_H

static inline int toDec(int n) {
    int dec = 0, base = 1;
    while (n > 0) {
        dec += (n % 10) * base;
        base *= 2;
        n /= 10;
    }
    return dec;
}

static inline int toBin(int n) {
    int bin = 0, base = 1;
    while (n > 0) {
        bin += (n % 2) * base;
        base *= 10;
        n /= 2;
    }
    return bin;
}

#endif
