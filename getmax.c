#include<stdio.h>
int main()
{
   int speed[10];
   scanf("%d",&speed[0]);
   int max=speed[0];
   int i,maxflag;
   for(i=1;i<=9;i++)
   {
       scanf("%d",&speed[i]);
       if(max<speed[i])
        max=speed[i];
       maxflag=i;
   }
   printf("max=%d",max);
   for(i=0;i<=9;i++)
   {
       printf("speed[%d]=%d\n",i,speed[i]);
   }
    return 0;
}
