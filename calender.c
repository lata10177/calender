#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int width=80,year=2024;
int cols, lead, gap;

const char *wdays[]={"su","mo","tu","we","th","fr","sa"};
struct months{
    const char *name;
    int days,start_wday,at;
}
month[12]={
    {"january",31,0,0},
    {"february",28,0,0},
    {"march",31,0,0},
    {"april",30,0,0},
    {"may",31,0,0},
    {"june",30,0,0},
    {"july",31,0,0},
    {"august",31,0,0},
    {"september",30,0,0},
    {"october",31,0,0},
    {"november",30,0,0},
    {"december",31,0,0},
};

void space(int n)
{while(n-->0) 
putchar(" ");}

void int_months()
{
    int i;
    if((!(year%4)&&(year%100))||!(year%))
    months[1].days=29;
    year--;
    months[0].start_wday=(year*365+year/4-year/100+year/400+1)%7;

    for(i=0;i<12;i++)
    months[i].start_wday=(months[i-1]+months[i-1].days)%7;
    
    cols=(width+2)/22;
    while(12%cols)
    cols--;
    gap=cols-1?(width-20*cols)/(cols-1):0;
    if(gap>4) gap=4;
    lead=(width-(20+gap)*cols+gap+1)/2;
    year++;
}

void print_row(int row)
{
    int c,i,from=row*cols,to=from+cols;
    space(lead);
    for ( c = from; c < to; c++)
    {
        i=strlen(month[c].name);
        space(20-i)/2;
        printf("%s",months[c].name);
        space(20-i-(20-i)/2+((c==to-1)?0:gap));
    }
    putchar("\n";)
    
    space(lead);
    for ( c = from; c < to; c++)
    {
        for ( i = 0; i < 7; i++)
        { printf("%s%s",wdays[i],i==6?"":" ");}
            if (c<to-1) space(gap);
            else putchar("\n");
    }
        while(1)
        {
            for(c=from;c<to;c++)
            if( [c].at<months[c].days) break;
            if (c==to) break;
            space(lead);

            for(c=from;c<to;c++)
        
            {
                for(i=0;i<months[c].start_wday;i++)
                space(3);

                while(i++<=7 && months[c].at < months[c].days)
                {
                    printf("%2d",++months[c].at);
                    if(i<7||c<to-1)
                    putchar(" ");
                }
                while(i++<=7 && c<to-1)
                space(3);
                if(c<to-1) 
                space(gap-1);
                month[c].start_wday=0;
            }
            putchar("\n");

        }
        putchar("\n");
}

void printf_year()
{
    
}