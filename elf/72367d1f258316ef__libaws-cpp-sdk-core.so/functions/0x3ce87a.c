// 功能：构造 allocator 对象。
// 名称：allocator
// 地址：0x3ce87a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::_Rb_tree_node<std::pair<int const, std::pair<std::__cxx11::string,
   std::__cxx11::string > > > >::allocator(std::allocator<std::_Rb_tree_node<std::pair<int const,
   std::pair<std::__cxx11::string, std::__cxx11::string > > > > const&) */

allocator *
std::
allocator<std::_Rb_tree_node<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>
::allocator(allocator *param_1)

{
  __gnu_cxx::
  new_allocator<std::_Rb_tree_node<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>
  ::new_allocator((new_allocator *)param_1);
  return param_1;
}
