int numIdenticalPairs(int* nums, int numsSize) {
    int count = 0;
    int freq[101] = {0}; // Constraint: 1 <= nums[i] <= 100
    
    for (int i = 0; i < numsSize; i++) {
        count += freq[nums[i]];
        freq[nums[i]]++;
    }
    
    return count;
}
