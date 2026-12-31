int singleNonDuplicate(int* nums, int numsSize) {
    if (numsSize == 1)
        return nums[0];

    int low = 0;
    int high = numsSize - 1;

    while (low < high)
    {
        int mid = low + (high - low) / 2;

        if (nums[mid] != nums[mid + 1] &&
            nums[mid] != nums[mid - 1] && mid != 0)
        {
            return nums[mid];
        }

        if (mid % 2 == 0)
        {
            if (nums[mid] == nums[mid + 1])
                low = mid + 2;
            else
                high = mid;
        }
        else
        {
            if (nums[mid] == nums[mid - 1])
                low = mid + 1;
            else
                high = mid - 1;
        }
    }

    return nums[low];
}