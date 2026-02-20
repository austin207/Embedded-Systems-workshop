#include <stdio.h>
int range = 7;

int decimalToBinary();
int setBit();
int clearBit();
int toggleBit();
int isEvenOrOdd();

int main() {
	int a, pos, binary, new_config, option, set, clear, toggle, parity;
	printf("Enter a number: ");
	scanf("%d", &a);
	binary = decimalToBinary(a);
	printf("Binary: %d \n", binary);
	printf("Select an operation\n");
	printf("1, Set Bit\n");
	printf("2, Clear Bit\n");
	printf("3, Toggle Bit\n");
    printf("Enter an value to select an operation: ");
    scanf("%d", &option);
    printf("Enter the position to be operated: ");
    scanf("%d", &pos);
	
	switch(option) {
	    case 1:
	    set = setBit(pos, a);
	    printf("Before: %d \n", binary);
	    printf("After: %d \n", set);
	    break;
	    case 2:
	    clear = clearBit(pos, a);
	    printf("Before: %d \n", binary);
	    printf("After: %d \n", clear);
	    break;
	    case 3:
	    toggle = toggleBit(pos, a);
	    printf("Before: %d \n", binary);
	    printf("After: %d \n", toggle);
	    break;
	}
	parity = isEvenOrOdd(a);
	if (parity == 1){
	    printf("The Number is ODD");
	} else {
	    printf("The Number is EVEN");
	}
	return 0;
}

int toggleBit(int pos, int value){
    int i, toggle = 0, bit;
    int mask = 1 << range;
    for (i = 0; i <= range; i++){
        toggle = toggle * 10;
        int current_pos = range - i;
        if (current_pos == pos) {
            bit = 0;
        } else {
            bit = (value & mask) ? 1 : 0;
        }
        toggle = toggle + bit;
        mask = mask >> 1;
    }
    return toggle;
}

int clearBit(int pos, int value) {
    int i, clear = 0, bit;
    int mask = 1 << range;
    for (i = 0; i <= range; i++) {
        clear = clear * 10;
        int current_pos = range - i;
        if (current_pos == pos) {
            bit = 0;
        } else {
            bit = (value & mask) ? 1 : 0;
        }
        clear = clear + bit;
        mask = mask >> 1;
    }
    return clear;
    
}

int setBit(int pos, int value) {
	int i, set = 0, bit;
	int mask = 1 << range;
	for (i = 0; i <= range; i++) {
		set = set * 10;
		int current_pos = range - i;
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
	int mask = 1 << range;
	for(i=0; i <= range; i++) {
		binary = binary * 10;
		if (value & mask) {
			bit = 1;
		} else {
			bit = 0;
		}
		binary = binary + bit;
		mask = mask >> 1;
	}
	return binary;
}

int isEvenOrOdd(int value){
    int parity,mask = 1;
    if (value & mask) {
        parity = 1;
    } else {
        parity = 0;
    }
    return parity;
}
