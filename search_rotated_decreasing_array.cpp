#include <iostream>
#include <vector>
using namespace std;

int search(vector<int>& nums, int target)
{
    int low = 0;
    int high = nums.size() - 1;

    while (low <= high)
    {
        int mid = low + (high - low) / 2;

        // Target found
        if (nums[mid] == target)
            return mid;

        // Left half is sorted (decreasing)
        if (nums[low] >= nums[mid])
        {
            if (target <= nums[low] && target >= nums[mid])
            {
                high = mid - 1;
            }
            else
            {
                low = mid + 1;
            }
        }

        // Right half is sorted (decreasing)
        else
        {
            if (target <= nums[mid] && target >= nums[high])
            {
                low = mid + 1;
            }
            else
            {
                high = mid - 1;
            }
        }
    }

    return -1;
}

int main()
{
    vector<int> nums = {2, 1, 0, 7, 6, 5, 4};
    int target = 6;

    cout << "Index = " << search(nums, target);

    return 0;
}
