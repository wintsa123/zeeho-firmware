// 功能：new_allocator：返回可容纳的最大元素数。
// 名称：max_size
// 地址：0x238860
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<std::pair<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string
   >, int> >::max_size() const */

undefined4
__gnu_cxx::
new_allocator<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>>::
max_size(void)

{
  return 0xfffffff;
}
