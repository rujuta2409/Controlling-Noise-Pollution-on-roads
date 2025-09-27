#include<stdio.h>
void main()
{
int noiselevel;

printf("Enter noise level in dB:");
scanf("%d",&noiselevel);
 if(noiselevel<=55)
 { 
     printf("Noise Level Normal.✔\n");
 }
 else if(noiselevel>55 && noiselevel<=85)
 {
     printf("Warning: Noise is slightly high.⚠\n");
 }
 else if(noiselevel>85 && noiselevel<=115)
 {
     printf("Caution! Reduce honking. Penalty is possible.🚗🔊\n");
 }
 else 
 {
     printf("ALERT! Noise Pollution limit exeeded. Immediate action required! Penalty will be charged🚨");
 }
}
