class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        int n1 = nums1.size();
        int n2 = nums2.size();
        vector<int> ans;
        unordered_map<int,int> mpp;
        

        for(int i=0;i<n2;i++) {
            int search = nums2[i];
            int flag = 0;
            for(int j=i+1;j<n2;j++) {
                if(nums2[j] > search) {
                    mpp[search] = nums2[j];
                    flag = 1;
                    break;
                    
                }
                else {
                    flag = 0;
                }
                
            }
            if(flag == 0) {
                    mpp[search] = -1;
            }
            
        }
    

        for(int i=0;i<n1;i++) {
            ans.push_back(mpp[nums1[i]]);
        }
        return ans;
    }
};