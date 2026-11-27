#include <stdio.h>

struct Parity {
    char bits[33];
    int ones;
    int evenBit;
    int oddBit;
};

int main(void) {
    struct Parity p;
    int i;

    printf("Enter binary data: ");
    if (scanf("%32s", p.bits) != 1) {
        return 1;
    }

    p.ones = 0;
    for (i = 0; p.bits[i] != '\0'; i++) {
        if (p.bits[i] == '1') {
            p.ones++;
        } else if (p.bits[i] != '0') {
            printf("Invalid binary input.\n");
            return 1;
        }
    }

    p.evenBit = (p.ones % 2 == 0) ? 0 : 1;
    p.oddBit = (p.ones % 2 == 0) ? 1 : 0;

    printf("Number of 1s    : %d\n", p.ones);
    printf("Even Parity Bit : %d (Frame: %s%d)\n", p.evenBit, p.bits, p.evenBit);
    printf("Odd Parity Bit  : %d (Frame: %s%d)\n", p.oddBit, p.bits, p.oddBit);

    return 0;
}
