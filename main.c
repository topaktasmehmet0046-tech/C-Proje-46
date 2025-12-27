#include <stdio.h>

int main()
{
	int benimmatris[2][3][4] ={
    {
        { {3,4,8,7}, {-3,21,38,96}, {24,-12,-25,7} }
    },
    {
        { {25,17,42,56}, {23,-16,-22,0}, {12,86,3,-22} }
    }
};

	int i , j , k;
	
	for(i=0; i<2; i++){
		for(j=0; j<3; j++){
			for(k=0; k<3; k++){
				printf("%d", benimmatris[i][j][k]);
			}
			printf("\n");
		}
		printf("..............\n");
	}
	return 0;
		
}