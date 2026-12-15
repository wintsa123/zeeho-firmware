// 功能：构造 allocator 对象。
// 名称：allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
// 地址：0x230114
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string const, std::__cxx11::string > >
   >::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string >
   >(std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > > const&) */

allocator *
std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>::
allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>(allocator *param_1)

{
  __gnu_cxx::
  new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>::
  new_allocator((new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 *)param_1);
  return param_1;
}
