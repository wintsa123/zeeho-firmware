// 功能：string 分配器的 _S_on_swap：转调 __alloc_on_swap<string> 交换两分配器状态。
// 名称：_S_on_swap
// 地址：0xc56b0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__alloc_traits<std::allocator<std::__cxx11::string >, std::__cxx11::string
   >::_S_on_swap(std::allocator<std::__cxx11::string >&, std::allocator<std::__cxx11::string >&) */

void __gnu_cxx::__alloc_traits<std::allocator<std::__cxx11::string>,std::__cxx11::string>::
     _S_on_swap(allocator *param_1,allocator *param_2)

{
  std::__alloc_on_swap<std::allocator<std::__cxx11::string>>(param_1,param_2);
  return;
}
