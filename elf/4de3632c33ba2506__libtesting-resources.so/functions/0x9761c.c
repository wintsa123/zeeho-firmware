// 功能：通过过程链接表转发对 std::__uninitialized_copy_a 的调用。
// 名称：__uninitialized_copy_a<std::move_iterator<int*>,int*,int>
// 地址：0x9761c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * std::__uninitialized_copy_a<std::move_iterator<int*>,int*,int>(void)

{
  int *piVar1;

  piVar1 = __uninitialized_copy_a<std::move_iterator<int*>,int*,int>();
  return piVar1;
}
