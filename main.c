//  作业 分支-06 成绩转换（15）
//  Created by xiemiyang on 2026/3/29.
#include<stdio.h>
int main(void){
    int score;
    
    printf("请输入成绩：");
    scanf("%d",&score);
    
    if (score<0) {
          printf("请输入有效成绩！\n");
   }
    
    if (score>100)
    {
        printf("请输入有效成绩！\n");
    }
    
   else if (score>=90) {
        if (score<=100) {
            printf("A\n");
        }
    }
    
    else if (score>=80) {
        if (score<90){
            printf("B\n");
        }
    }
    
    else if (score>=70) {
        if (score<80){
            printf("C\n");
        }
    }
    
    else if (score>=60) {
        if (score<70){
            printf("D\n");
        }
    }
    
    else if (score>=0) {
        if (score<60){
            printf("E\n");
        }
    }

    
    return 0;
}

