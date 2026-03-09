#include <stdio.h>
#include <string.h>

struct Process
{
    char pid[10];
    int at, bt, pr;
    int rt;
    int ct, wt, tat;
};

int main()
{
    int n,i,time=0,completed=0,maxp,index;
    struct Process p[20];

    printf("Enter number of processes: ");
    scanf("%d",&n);

    for(i=0;i<n;i++)
    {
        scanf("%s %d %d %d",p[i].pid,&p[i].at,&p[i].bt,&p[i].pr);
        p[i].rt=p[i].bt;
    }

    while(completed<n)
    {
        maxp=-1;
        index=-1;

        for(i=0;i<n;i++)
        {
            if(p[i].at<=time && p[i].rt>0)
            {
                if(p[i].pr>maxp)
                {
                    maxp=p[i].pr;
                    index=i;
                }
            }
        }

        if(index!=-1)
        {
            p[index].rt--;
            time++;

            if(p[index].rt==0)
            {
                completed++;
                p[index].ct=time;
                p[index].tat=p[index].ct-p[index].at;
                p[index].wt=p[index].tat-p[index].bt;
            }
        }
        else
        {
            time++;
        }
    }

    printf("\nWaiting Time:\n");
    for(i=0;i<n;i++)
    {
        printf("%s %d\n",p[i].pid,p[i].wt);
    }

    return 0;
}
