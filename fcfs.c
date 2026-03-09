#include <stdio.h>

int main()
{
    int n,i;
    int at[20],bt[20],ct[20],tat[20],wt[20];
    int pid[20];
    float avgwt=0,avgtat=0;

    printf("Enter number of processes: ");
    scanf("%d",&n);

    printf("Enter PID AT BT\n");

    for(i=0;i<n;i++)
    scanf("%d %d %d",&pid[i],&at[i],&bt[i]);

    ct[0]=at[0]+bt[0];

    for(i=1;i<n;i++)
    {
        if(ct[i-1]<at[i])
        ct[i]=at[i]+bt[i];
        else
        ct[i]=ct[i-1]+bt[i];
    }

    for(i=0;i<n;i++)
    {
        tat[i]=ct[i]-at[i];
        wt[i]=tat[i]-bt[i];

        avgwt+=wt[i];
        avgtat+=tat[i];
    }

    printf("\nWaiting Time\n");

    for(i=0;i<n;i++)
    printf("P%d %d\n",pid[i],wt[i]);

    printf("\nTurnaround Time\n");

    for(i=0;i<n;i++)
    printf("P%d %d\n",pid[i],tat[i]);

    printf("\nAverage WT = %.2f",avgwt/n);
    printf("\nAverage TAT = %.2f",avgtat/n);

    return 0;
}