// 功能：取得对象地址。
// 名称：__addressof<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>>
// 地址：0x23baea
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::pair<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >, int>*
   std::__addressof<std::pair<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >, int>
   >(std::pair<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >, int>&) */

pair * std::
       __addressof<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>>
                 (pair *param_1)

{
  return param_1;
}
