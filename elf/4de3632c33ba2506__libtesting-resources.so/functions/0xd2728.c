// 功能：取 vector<int> 源/目标底层指针后调用 __relocate_a_1，把 [first,last) 重定位到目标区间并返回尾指针。
// 名称：__relocate_a<int*,int*,std::allocator<int>>
// 地址：0xd2728
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int* std::__relocate_a<int*, int*, std::allocator<int> >(int*, int*, int*, std::allocator<int>&)
    */

int * std::__relocate_a<int*,int*,std::allocator<int>>
                (int *param_1,int *param_2,int *param_3,allocator *param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;

  piVar1 = __niter_base<int*>(param_1);
  piVar2 = __niter_base<int*>(param_2);
  piVar3 = __niter_base<int*>(param_3);
  piVar1 = (int *)__relocate_a_1<int,int>(piVar1,piVar2,piVar3,param_4);
  return piVar1;
}
