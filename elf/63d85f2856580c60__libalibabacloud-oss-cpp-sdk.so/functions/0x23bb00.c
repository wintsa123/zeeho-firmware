// 功能：调用 operator_new 分配对象存储空间。
// 名称：_Construct<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>>
// 地址：0x23bb00
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<std::pair<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   int>>(std::pair<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >, int>*) */

void std::_Construct<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>>
               (pair *param_1)

{
  pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int> *this;

  this = operator_new(8,param_1);
  pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>::
  pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int,true>(this);
  return;
}
