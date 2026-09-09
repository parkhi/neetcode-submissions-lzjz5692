class Solution {
public:
    int jump(vector<int>& nums) {
        int size = nums.size();

        vector<int> jumps(size, 0);
        jumps[0] = 0;
        int jump = 0;

        for(int i=1; i<size; i++) {
            for(int j=i-1; j>=0; j--) {
                jump = 0;
                if(i-j <= nums[j]) {
                    jump = jumps[j] + 1;
                    jumps[i] = ((jumps[i]==0) ? jump : min(jumps[i], jump));
                }
            }

            //cout<<"i jumps[i] "<<i<<"  "<<jumps[i]<<endl;
        }

        return jumps[size-1];
        
    }
};
  