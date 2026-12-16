// 功能：通过过程链接表转发对 __gnu_cxx::__alloc_traits::_S_select_on_copy 的调用。
// 名称：_S_select_on_copy
// 地址：0x2e75c8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __gnu_cxx::
     __alloc_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>,std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
     ::_S_select_on_copy(allocator *param_1)

{
  _S_select_on_copy(param_1);
  return;
}
