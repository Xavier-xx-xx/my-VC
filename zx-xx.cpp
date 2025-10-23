#include <stdio.h>
#include <stdbool.h>
int main() {
    int time = 12;
    if (time <= 9) {
        printf("还早呢多玩会儿\n");
    }
    else if (time == 11) {
        printf("时候不早了");
    }
    else {
        printf("不好，我的心脏，猝死了");
    }
    return 0;
}