// 功能：pair：执行赋值操作。
// 名称：operator=
// 地址：0x23bd7c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::pair<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   int>::TEMPNAMEPLACEHOLDERVALUE(std::pair<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string >, int> const&) */

pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int> * __thiscall
std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>::operator=
          (pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int> *this,
          pair *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  return this;
}
