// 功能：通过过程链接表转发对 __gnu_cxx::__alloc_traits::_S_on_swap 的调用。
// 名称：_S_on_swap
// 地址：0x9c5cc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __gnu_cxx::__alloc_traits<std::allocator<std::__cxx11::string>,std::__cxx11::string>::
     _S_on_swap(allocator *param_1,allocator *param_2)

{
  _S_on_swap(param_1,param_2);
  return;
}
