class KthLargest {
public:
    int k;
    priority_queue<int,vector<int>, greater<int>> minHeap;

    KthLargest(int k, vector<int>& nums) {
        this->k = k;

        for(int num : nums){
            add(num);
        }
    }
    
    int add(int val) {
        
        // Add current value in the Heap
        minHeap.push(val);

        // If size of heap exceeds k top the topmost(smallest element)
        if(minHeap.size() > k){
            minHeap.pop();
        }
        
        // Return the topmost element
        return minHeap.top();
    }
};
