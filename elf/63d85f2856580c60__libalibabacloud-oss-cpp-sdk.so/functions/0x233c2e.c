// 功能：构造 allocator 对象。
// 名称：allocator
// 地址：0x233c2e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::pair<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >, int>
   >::allocator(std::allocator<std::pair<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string >, int> > const&) */

allocator *
std::allocator<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>>::
allocator(allocator *param_1)

{
  __gnu_cxx::
  new_allocator<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>>::
  new_allocator((new_allocator *)param_1);
  return param_1;
}
