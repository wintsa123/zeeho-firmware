// 功能：通过过程链接表转发对 std::__uninitialized_copy::__uninit_copy 的调用。
// 名称：__uninit_copy<std::move_iterator<int*>,int*>
// 地址：0x98c3c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

int * std::__uninitialized_copy<true>::__uninit_copy<std::move_iterator<int*>,int*>(void)

{
  int *piVar1;

  piVar1 = __uninit_copy<std::move_iterator<int*>,int*>();
  return piVar1;
}
