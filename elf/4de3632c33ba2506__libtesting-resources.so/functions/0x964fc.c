// 功能：通过过程链接表转发对 std::__alloc_on_swap 的调用。
// 名称：__alloc_on_swap<std::allocator<std::__cxx11::string>>
// 地址：0x964fc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__alloc_on_swap<std::allocator<std::__cxx11::string>>
               (allocator *param_1,allocator *param_2)

{
  __alloc_on_swap<std::allocator<std::__cxx11::string>>(param_1,param_2);
  return;
}
