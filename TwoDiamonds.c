#include <stdio.h>

void didiam(int lim){

    int center = lim / 2;
    for (int i = 0; i < lim; ++i) {
        int last_star = 0;

        if (i <= lim / 2){
            int left_end  = center + i;
            int right_end = center + lim + i;
            last_star = right_end;

            for (int j = 0; j <= last_star; ++j) {
                if ((center - i <= j && j <= center + i) ||
                    ((center + lim) - i <= j && j <= (center + lim + i))) {
                    printf("*");
                } else {
                    printf(" ");
                }
            }
        } 
        
        else {
            
            int left_end  = 3 * center - i;
            int right_end = left_end + lim;
            last_star = right_end;

            for (int j = 0; j <= last_star; ++j) {
                if ((i - center <= j && j <= 3 * center - i) ||
                    (i - center + lim <= j && j <= 3 * center - i + lim)) {
                    printf("*");
                } else {
                    printf(" ");
                }
            }
        }

        printf("\n");
    }
}

int main(){
    didiam(5);
}

// this is the edited file