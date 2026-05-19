#include <stdio.h>

int getCommon(int *nums1, int nums1Size, int *nums2, int nums2Size)
{
    int maxIndex2 = (nums2Size - 1);
    int minIndex2 = 0;
    int size = maxIndex2 - minIndex2 + 1;
    int middleIndex2 = (minIndex2 + maxIndex2) / 2;
    int j = 0;
    for (int i = 0; i < nums1Size; i++)
    {
        while (size > 2)
        {
            middleIndex2 = (minIndex2 + maxIndex2) / 2;

            if (nums1[i] < nums2[middleIndex2])
            {
                maxIndex2 = middleIndex2;
            }
            if (nums1[i] > nums2[middleIndex2])
            {
                minIndex2 = middleIndex2;
            }

            size = maxIndex2 - minIndex2 + 1;

            if (nums1[i] == nums2[middleIndex2])
            {
                return nums1[i];
            }
        }

        j = minIndex2;
        while (nums1[i] != nums2[j] && j < maxIndex2)
        {
            j++;
        }
        if (nums1[i] == nums2[j])
        {
            return nums1[i];
        }
        maxIndex2 = (nums2Size - 1);
        minIndex2 = 0;
        size = maxIndex2 - minIndex2 + 1;
    }
    return -1;
}

int main()
{
    int nums1[] = {1, 2, 8, 12, 32, 34, 43, 52, 57, 62, 64, 67, 71, 71, 79, 81, 86, 91, 93, 94};
    int size1 = sizeof(nums1) / sizeof(nums1[0]);
    int nums2[] = {9, 11, 12, 14, 19, 25, 29, 31, 38, 39, 41, 42, 58, 63, 66, 70, 71, 73, 91, 91};
    int size2 = sizeof(nums2) / sizeof(nums2[0]);

    printf("%d", getCommon(nums1, size1, nums2, size2));
}