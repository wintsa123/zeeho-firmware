// 功能：vector：按下标访问元素。
// 名称：operator[]
// 地址：0x23bd5c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<std::pair<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >, int>,
   std::allocator<std::pair<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >, int> >
   >::operator[](unsigned int) */

int __thiscall
std::
vector<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>,std::allocator<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>>>
::operator[](vector<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>,std::allocator<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>>>
             *this,uint param_1)

{
  return param_1 * 8 + *(int *)this;
}
