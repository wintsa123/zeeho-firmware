// 功能：直接返回常量 1。
// 名称：_S_always_equal
// 地址：0x3b24d8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__alloc_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string const,
   Aws::Config::Profile> > >, std::_Rb_tree_node<std::pair<std::__cxx11::string const,
   Aws::Config::Profile> > >::_S_always_equal() */

undefined4
__gnu_cxx::
__alloc_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>,std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
::_S_always_equal(void)

{
  return 1;
}
