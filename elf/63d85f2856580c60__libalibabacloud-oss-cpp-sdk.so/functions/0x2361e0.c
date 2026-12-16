// 功能：vector：返回当前容量。
// 名称：capacity
// 地址：0x2361e0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string > >,
   std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string > > > >::capacity() const */

int __thiscall
std::
vector<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>>
::capacity(vector<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>>
           *this)

{
  return (*(int *)(this + 8) - *(int *)this >> 2) * -0x55555555;
}
