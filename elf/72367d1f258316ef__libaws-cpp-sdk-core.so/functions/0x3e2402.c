// 功能：new_allocator：返回可容纳的最大元素数。
// 名称：max_size
// 地址：0x3e2402
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<int const, std::pair<std::__cxx11::string,
   std::__cxx11::string > > > >::max_size() const */

undefined4
__gnu_cxx::
new_allocator<std::_Rb_tree_node<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>
::max_size(void)

{
  return 0x1e1e1e1;
}
