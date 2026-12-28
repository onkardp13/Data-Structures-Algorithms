

#include <stdio.h>
#include <stdlib.h>
#include <math.h>

struct Array
{
	int A[25];
	int size;
	int length;
};

int BinarySearch(int lowerIndex,int higherIndex,int A[], int key) {

	
	int middleIndex = 0;

	while (lowerIndex<=higherIndex) {
		
		middleIndex = floor((lowerIndex + higherIndex) / 2);

		if (A[middleIndex] == key)
			return middleIndex;
		else if (A[middleIndex] > key)
			return BinarySearch(lowerIndex, (middleIndex - 1), A, key);
		else
			return BinarySearch((middleIndex+1),higherIndex,A,key); 

	}

	return -1;
}

int main()
{
	struct Array arr { {4,8,10,15,18,21,24,27,29,33,34,37,39,41,43},15,15};

	printf("\n%d", BinarySearch(0,arr.length,arr.A, 34));

}

