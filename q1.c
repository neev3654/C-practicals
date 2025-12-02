#include <stdio.h>
int sumDigits(int num){
    if(num==0) {
        return 0;
    }
    else{
        return (num % 10) + sumDigits(num/10);
    }
}