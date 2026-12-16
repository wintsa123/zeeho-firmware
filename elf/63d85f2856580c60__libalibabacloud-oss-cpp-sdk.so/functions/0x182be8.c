// 功能：new_allocator：返回可容纳的最大元素数。
// 名称：max_size
// 地址：0x182be8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > >::max_size() const */

undefined4
__gnu_cxx::
new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>::
max_size(void)

{
  return 0x1ffffff;
}
