// 功能：返回容器拷贝构造时应使用的分配器实例（allocator_traits 默认返回原分配器）
// 名称：select_on_container_copy_construction
// 地址：0x337a56
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > >
   >::select_on_container_copy_construction(std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string
   const, std::__cxx11::string > > > const&) */

allocator *
std::
allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>>
::select_on_container_copy_construction(allocator *param_1)

{
  allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>::
  allocator(param_1);
  return param_1;
}
