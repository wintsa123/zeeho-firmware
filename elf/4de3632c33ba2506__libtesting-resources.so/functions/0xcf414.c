// 功能：把 vector<int> 的 [first,last) 元素以 move_if_noexcept 语义搬到未初始化目标区间，返回搬完后的尾指针。
// 名称：__uninitialized_move_if_noexcept_a<int*,int*,std::allocator<int>>
// 地址：0xcf414
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x000cf438 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int* std::__uninitialized_move_if_noexcept_a<int*, int*, std::allocator<int> >(int*, int*, int*,
   std::allocator<int>&) */

int * std::__uninitialized_move_if_noexcept_a<int*,int*,std::allocator<int>>
                (int *param_1,int *param_2,int *param_3,allocator *param_4)

{
  undefined4 uVar1;
  int *piVar2;

  __make_move_if_noexcept_iterator<int,std::move_iterator<int*>>(param_1);
  uVar1 = __make_move_if_noexcept_iterator<int,std::move_iterator<int*>>(param_2);
  piVar2 = __uninitialized_copy_a<std::move_iterator<int*>,int*,int>(uVar1,uVar1,param_3,param_4);
  return piVar2;
}
