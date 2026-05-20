class Solution {
public:
    void qs(vector<int>& a,int l,int r){
        if(l>=r) return;
        int i=l,j=r,p=a[(l+r)/2];
        while(i<=j){
            while(a[i]<p) i++;
            while(a[j]>p) j--;
            if(i<=j) swap(a[i++],a[j--]);
        }
        qs(a,l,j);
        qs(a,i,r);
    }
    vector<int> sortArray(vector<int>& nums) {
        qs(nums,0,nums.size()-1);
        return nums;
    }
};