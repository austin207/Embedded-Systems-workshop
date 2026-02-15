#include <stdio.h>

int decimalToBinary();
int setBit();
int clearBit();
int toggle();

int main() {
	int a, pos, binary, new_config;
	printf("Enter a number: ");
	scanf("%d", &a);
	binary = decimalToBinary(a);
	printf("%d \n", binary);
    printf("Enter a position for setting bit: ");
    scanf("%d", &pos);
	new_config = setBit(pos, a);
	printf("%d", new_config);
	return 0;
}

int setBit(int pos, int value) {
	int i, set = 0, bit;
	int mask = 1 << 7;
	for (i = 0; i <= 7; i++) {
		set = set * 10;
		int current_pos = 7 - i;
		if (current_pos == pos) {
			bit = 1;
		} else {
			bit = (value & mask) ? 1 : 0;
		}
		set = set + bit;
		mask = mask >> 1;
	}
	return set;
}

int decimalToBinary(int value) {
	int i, binary = 0, bit;
	int mask = 1 << 7;
	for(i=0; i<=7; i++) {
		binary = binary * 10;
		if (value&mask) {
			bit = 1;
		} else {
			bit = 0;
		}
		binary = binary + bit;
		mask = mask >> 1;
	}
	return binary;
}
