// 功能：返回 哈希表 的分配器在拷贝构造时应使用的分配器：调用分配器的 select_on_container_copy_construction。
// 名称：select_on_container_copy_construction
// 地址：0x3cda2e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string const,
   Aws::Config::Profile> > >
   >::select_on_container_copy_construction(std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string
   const, Aws::Config::Profile> > > const&) */

allocator *
std::
allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>>
::select_on_container_copy_construction(allocator *param_1)

{
  allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>::
  allocator(param_1);
  return param_1;
}
