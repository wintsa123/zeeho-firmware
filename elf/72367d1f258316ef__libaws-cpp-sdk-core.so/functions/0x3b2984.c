// 功能：构造 allocator 对象。
// 名称：allocator
// 地址：0x3b2984
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string const, Aws::Config::Profile> >
   >::allocator(std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string const,
   Aws::Config::Profile> > > const&) */

allocator *
std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>::
allocator(allocator *param_1)

{
  __gnu_cxx::
  new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>::
  new_allocator((new_allocator *)param_1);
  return param_1;
}
