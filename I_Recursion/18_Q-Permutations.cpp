// class Solution {
// public:
// void solve(vector<int> nums,vector<vector<int>>& ans,int index){
//     //base case
//     if(index>=nums.size()){
//         ans.push_back(nums);
//         return;
//     }
//         for(int j=index;j<nums.size();j++){
//             swap(nums[index],nums[j]);
//             solve(nums,ans,index+1);
//             //backtracking
//             swap(nums[index],nums[j]);
//         }
// }
//     vector<vector<int>> permute(vector<int>& nums) {
//         vector<vector<int>> ans;
//         int index=0;
//         solve(nums,ans,index);
//         return ans;
//     }
// };

//backtarcking not needed here , its only needed why the nums is passed by reference bcz when the nums is passed and the inner call swaps the positions , then the original one gets swaps too , and if we do not take pass by reference -> it will not affect the original nums and then no backtrack needed.

// - Pass by reference → Same vector → Backtracking needed.
// - Pass by value → Separate copy → Backtracking not needed.