// 功能：allocator_traits：分配元素存储空间。
// 名称：allocate
// 地址：0x238878
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<std::pair<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string >, int> >
   >::allocate(std::allocator<std::pair<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string >, int> >&, unsigned int) */

undefined4
std::
allocator_traits<std::allocator<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>>>
::allocate(allocator *param_1,uint param_2)

{
  undefined4 uVar1;

  uVar1 = __gnu_cxx::
          new_allocator<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>>
          ::allocate((uint)param_1,(void *)param_2);
  return uVar1;
}
