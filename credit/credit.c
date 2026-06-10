#include <stdio.h>

int main(void) {
    long number;
    int count = 0;
    long valid;

    do {
        printf("Number: ");
        valid = scanf("%ld", &number); // stores the credit value

        if (valid != 1) {
            while (getchar() != '\n'); // clear the buffer
        }
    } while (number <= 0 || valid != 1);

    if (number > 0 && valid == 1) { //verifies if the credit is above zero and a long

        int d1, d2, d3, d4, d5, d6, d7, d8, d9, d10, d11, d12, d13, d14, d15, d16;
        int sum_one = 0;
        int sum_two = 0;
        int dobro;

        // declares variables for 16 digits (max)
        d1 = number % 10;
        d2 = (number / 10) % 10;
        d3 = (number / 100) % 10;
        d4 = (number / 1000) % 10;
        d5 = (number / 10000) % 10;
        d6 = (number / 100000) % 10;
        d7 = (number / 1000000) % 10;
        d8 = (number / 10000000) % 10;
        d9 = (number / 100000000) % 10;
        d10 = (number / 1000000000) % 10;
        d11 = (number / 10000000000) % 10;
        d12 = (number / 100000000000) % 10;
        d13 = (number / 1000000000000) % 10;
        d14 = (number / 10000000000000) % 10;
        d15 = (number / 100000000000000) % 10;
        d16 = (number / 1000000000000000) % 10;

        long temp = number;

        while (temp > 0) {
            temp /= 10;
            count++;
        }

        if (count == 15 && (d15 == 3 && (d14 == 4 || d14 == 7))) { // AMEX
            dobro = d2 * 2; sum_one += (dobro >= 10) ? (dobro % 10) + (dobro / 10) : dobro;
            dobro = d4 * 2; sum_one += (dobro >= 10) ? (dobro % 10) + (dobro / 10) : dobro;
            dobro = d6 * 2; sum_one += (dobro >= 10) ? (dobro % 10) + (dobro / 10) : dobro;
            dobro = d8 * 2; sum_one += (dobro >= 10) ? (dobro % 10) + (dobro / 10) : dobro;
            dobro = d10 * 2; sum_one += (dobro >= 10) ? (dobro % 10) + (dobro / 10) : dobro;
            dobro = d12 * 2; sum_one += (dobro >= 10) ? (dobro % 10) + (dobro / 10) : dobro;
            dobro = d14 * 2; sum_one += (dobro >= 10) ? (dobro % 10) + (dobro / 10) : dobro;
            sum_two = sum_one + d1 + d3 + d5 + d7 + d9 + d11 + d13 + d15;

            if (sum_two % 10 == 0) {
                printf("AMEX\n");
            } else {
                printf("INVALID\n");
            }
        } else if (count == 16 && (d16 == 5 && (d15 == 1 || d15 == 2 || d15 == 3 || d15 == 4 || d15 == 5))) { // MASTERCARD
            dobro = d2 * 2; sum_one += (dobro >= 10) ? (dobro % 10) + (dobro / 10) : dobro;
            dobro = d4 * 2; sum_one += (dobro >= 10) ? (dobro % 10) + (dobro / 10) : dobro;
            dobro = d6 * 2; sum_one += (dobro >= 10) ? (dobro % 10) + (dobro / 10) : dobro;
            dobro = d8 * 2; sum_one += (dobro >= 10) ? (dobro % 10) + (dobro / 10) : dobro;
            dobro = d10 * 2; sum_one += (dobro >= 10) ? (dobro % 10) + (dobro / 10) : dobro;
            dobro = d12 * 2; sum_one += (dobro >= 10) ? (dobro % 10) + (dobro / 10) : dobro;
            dobro = d14 * 2; sum_one += (dobro >= 10) ? (dobro % 10) + (dobro / 10) : dobro;
            dobro = d16 * 2; sum_one += (dobro >= 10) ? (dobro % 10) + (dobro / 10) : dobro;
            sum_two = sum_one + d1 + d3 + d5 + d7 + d9 + d11 + d13 + d15;

            if (sum_two % 10 == 0) {
                printf("MASTERCARD\n");
            } else {
                printf("INVALID\n");
            }
        } else if (count == 13 && d13 == 4) { // VISA (13)
            dobro = d2 * 2; sum_one += (dobro >= 10) ? (dobro % 10) + (dobro / 10) : dobro;
            dobro = d4 * 2; sum_one += (dobro >= 10) ? (dobro % 10) + (dobro / 10) : dobro;
            dobro = d6 * 2; sum_one += (dobro >= 10) ? (dobro % 10) + (dobro / 10) : dobro;
            dobro = d8 * 2; sum_one += (dobro >= 10) ? (dobro % 10) + (dobro / 10) : dobro;
            dobro = d10 * 2; sum_one += (dobro >= 10) ? (dobro % 10) + (dobro / 10) : dobro;
            dobro = d12 * 2; sum_one += (dobro >= 10) ? (dobro % 10) + (dobro / 10) : dobro;
            sum_two = sum_one + d1 + d3 + d5 + d7 + d9 + d11 + d13;

            if (sum_two % 10 == 0) {
                printf("VISA\n");
            } else {
                printf("INVALID\n");
            }
        } else if (count == 16 && d16 == 4) { // VISA (16)
            dobro = d2 * 2; sum_one += (dobro >= 10) ? (dobro % 10) + (dobro / 10) : dobro;
            dobro = d4 * 2; sum_one += (dobro >= 10) ? (dobro % 10) + (dobro / 10) : dobro;
            dobro = d6 * 2; sum_one += (dobro >= 10) ? (dobro % 10) + (dobro / 10) : dobro;
            dobro = d8 * 2; sum_one += (dobro >= 10) ? (dobro % 10) + (dobro / 10) : dobro;
            dobro = d10 * 2; sum_one += (dobro >= 10) ? (dobro % 10) + (dobro / 10) : dobro;
            dobro = d12 * 2; sum_one += (dobro >= 10) ? (dobro % 10) + (dobro / 10) : dobro;
            dobro = d14 * 2; sum_one += (dobro >= 10) ? (dobro % 10) + (dobro / 10) : dobro;
            dobro = d16 * 2; sum_one += (dobro >= 10) ? (dobro % 10) + (dobro / 10) : dobro;
            sum_two = sum_one + d1 + d3 + d5 + d7 + d9 + d11 + d13 + d15;

            if (sum_two % 10 == 0) {
                printf("VISA\n");
            } else {
                printf("INVALID\n");
            }
        } else { // INVALID
            printf("INVALID\n");
        }
    }
}
