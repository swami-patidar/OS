#include<stdio.h>

int main()
{
	int n,i,j,t=0,done=0,pick,min,last=-1;
	int at[20],bt[20],ct[20],tat[20],wt[20],rem[20];
	float sumTat=0,sumWt=0;

	printf("\nEnter no of processes : ");
	scanf("%d", &n);

	for(i=0;i<n;i++)
	{
		printf("\nEnter P%d arrival time and brust time : ",i+1);
		scanf("%d %d",&at[i],&bt[i]);
		rem[i] = bt[i];
	}

	while(done < n)
	{
		pick=-1;
		min=9999;

		for(i=0;i<n;i++)
		{
			if(at[i] <= t && rem[i] > 0 && rem[i]  < min)
			{
				min = rem[i];
				pick = i;
			}
		}

		if(pick == -1)
		{
			t++;
			continue;
		}

		if(pick!=last)
		{
			printf(" | t=%d P%d ",t,pick+1);
			last=pick;
		}

		rem[pick]--;
		t++;

		if(rem[pick] == 0)
		{
			ct[pick] = t;
	
			tat[pick] = ct[pick] - at[pick];
			wt[pick] = tat[pick] - bt[pick];
	
			sumTat += tat[pick];
			sumWt += wt[pick];
	
			done++;
		}
	}

	printf("| t=%d\n\n",t);


	printf("\n\nPID\tAT\tBT\tCT\tTAT\tWt\n");

	for(i=0;i<n;i++)
	{
		printf("\nP%d\t%d\t%d\t%d\t%d\t%d",i+1,at[i],bt[i],ct[i],tat[i],wt[i]);

	}

	printf("\nAverage TAT ==> %.2f",sumTat/n);
	printf("\nAverage WT ==>  %.2f",sumWt/n);

	return 0;
}
