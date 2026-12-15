// 功能：将输入区间的元素复制到目标区间。
// 名称：copy<std::move_iterator<int*>,int*>
// 地址：0xd412c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int* std::copy<std::move_iterator<int*>, int*>(std::move_iterator<int*>,
   std::move_iterator<int*>, int*) */

int * std::copy<std::move_iterator<int*>,int*>(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;

  piVar1 = (int *)__miter_base<int*>(param_1);
  piVar2 = (int *)__miter_base<int*>(param_2);
  piVar1 = __copy_move_a2<true,int*,int*>(piVar1,piVar2,param_3);
  return piVar1;
}
