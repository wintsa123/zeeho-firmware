// 功能：通过过程链接表转发对 std::uninitialized_copy 的调用。
// 名称：uninitialized_copy<std::move_iterator<int*>,int*>
// 地址：0x96178
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * std::uninitialized_copy<std::move_iterator<int*>,int*>(void)

{
  int *piVar1;

  piVar1 = uninitialized_copy<std::move_iterator<int*>,int*>();
  return piVar1;
}
