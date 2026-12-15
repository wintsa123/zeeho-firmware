// 功能：通过过程链接表转发对 std::move 的调用。
// 名称：move<std::allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>&>
// 地址：0x9c368
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

type * std::move<std::allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>&>
                 (allocator *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>&>(param_1);
  return ptVar1;
}
