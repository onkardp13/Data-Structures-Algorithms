

#include <stdio.h>
#include <stdlib.h>
#include <math.h>

struct Array
{
	int A[25];
	int size;
	int length;
};

int BinarySearch(struct Array arr,int key) {

	int lowerIndex = 0;
	int higherIndex = arr.length - 1;
	int middleIndex = 0;

	while (lowerIndex<=higherIndex) {
		
		middleIndex = floor((lowerIndex + higherIndex) / 2);

		if (arr.A[middleIndex] == key)
			return middleIndex;
		else if (arr.A[middleIndex] > key)
			higherIndex = middleIndex - 1;
		else	
		    lowerIndex = middleIndex + 1;

	}

	return -1;
}

int main()
{
	struct Array arr { {4,8,10,15,18,21,24,27,29,33,34,37,39,41,43},15,15};

	printf("\n%d", BinarySearch(arr, 15));

}

