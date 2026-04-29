#include <stdio.h>
struct process{
    int id, at, bt, ct, wt, tat, done;
};
void main(){
    int n, i, completed=0, time=0, idx;
    printf("Enter no. of process: ");
    scanf("%d", &n);
    struct process p[n];
    for (i=0; i<n; i++){
        printf("Enter AT of P%d: ", i+1);
        scanf("%d", &p[i].at);
        printf("Enter BT of P%d: ", i+1);
        scanf("%d", &p[i].bt);
        p[i].done = 0;
        p[i].id = i+1;
    }
    while(completed<n){
        idx = -1;
        for (i=0; i<n; i++){
            if (!p[i].done && p[i].at<=time){
                if(idx == -1 || p[i].bt<=p[idx].bt){
                    idx = i;
                }
            }
        }
        if (idx == -1){
            time++;
            continue;
        }
        time+=p[idx].bt;
        p[idx].ct = time;
        p[idx].tat = p[idx].ct - p[idx].at;
        p[idx].wt = p[idx].tat - p[idx].bt;
        p[idx].done = 1;
        completed++;
    }
    printf("ID AT BT CT WT TAT\n");

    for(i = 0; i < n; i++)
        printf("%d  %d  %d  %d  %d  %d\n", p[i].id, p[i].at, p[i].bt, p[i].ct, p[i].wt, p[i].tat);
}
