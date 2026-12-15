// 功能：new_allocator：返回可容纳的最大元素数。
// 名称：max_size
// 地址：0xd5424
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<std::__detail::_Hash_node<std::__cxx11::string, true> >::max_size()
   const */

undefined4
__gnu_cxx::new_allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>::max_size(void)

{
  return 0x3ffffff;
}
