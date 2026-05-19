#include <stdio.h>
 
int main(){
    int n;
    printf("要录入几个人？");
    scanf("%d",&n);
    for (int i=0;i<n;i++){
      printf("这是第%d个人\n",i+1);
    }
    return 0;
}
