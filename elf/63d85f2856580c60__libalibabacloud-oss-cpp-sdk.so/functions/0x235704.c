// 功能：allocator_traits：返回可容纳的最大元素数。
// 名称：max_size
// 地址：0x235704
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<std::pair<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string >, int> >
   >::max_size(std::allocator<std::pair<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string >, int> > const&) */

undefined4
std::
allocator_traits<std::allocator<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>>>
::max_size(allocator *param_1)

{
  undefined4 uVar1;

  uVar1 = __gnu_cxx::
          new_allocator<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>>
          ::max_size();
  return uVar1;
}
