// 功能：通过过程链接表转发对 __gnu_cxx::__alloc_traits::_S_propagate_on_copy_assign 的调用。
// 名称：_S_propagate_on_copy_assign
// 地址：0x16a134
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __gnu_cxx::
     __alloc_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>,std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
     ::_S_propagate_on_copy_assign(void)

{
  _S_propagate_on_copy_assign();
  return;
}
