/*
 * Name:Amani Munga Tunje
 * Reg:CT100/G/26225/25
 * Discription:3D array
 * Calculatethe total number of occupied room across all branches
 */
#include <stdio.h>
//main fuction
int main() {
    // occupation each branch of each room on different floor
    int occupance[3][5][10]={ { {1,1,0,0,1,1,1,0,0,1}, {1,1,0,0,1,1,0,1,0,0}, {1,0,0,0,1,1,0,0,1,1}, {,1,1,1,0,0,1,1,0,1,0}, {0,0,1,1,1,0,1,0,1,0}},{ {0,0,1,1,0,1,0,1,1,0},{1,0,1,0,0,1,0,1,0,1}, {0,0,0,1,1,0,1,0,1,1}, {1,1,0,0,1,0,1,0,1,0}, {0,1,1,0,1,0,1,1,0,0}}};
    //[3]number of branches [5] number of floor[10]number of room per floor
    
    int occupied=0;//number of rooms occupied
    //using for to calculate the total number occipied.
    for(int i=0;i<3;i++)
    {
        for(int x=0;x<5;x++)
        {
            for(int j=0;j<10;j++)
            printf("\n");//ensures each floor has its own
        }
        printf("\n");
    }
    printf("Total occupied rooms is %d", occupied);
    
    return 0;
}