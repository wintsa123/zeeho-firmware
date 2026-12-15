// 功能：实现 __uninitialized_default_n<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string…：处理相关业务逻辑；调用 __gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >, int>*, unsigned int>、__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::s…
// 名称：__uninitialized_default_n<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>*,unsigned_int>
// 地址：0x235784
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::pair<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >, int>*
   std::__uninitialized_default_n<std::pair<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string >, int>*, unsigned int>(std::pair<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string >, int>*, unsigned int) */

pair * std::
       __uninitialized_default_n<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>*,unsigned_int>
                 (pair *param_1,uint param_2)

{
  pair *ppVar1;

  ppVar1 = __uninitialized_default_n_1<false>::
           __uninit_default_n<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>*,unsigned_int>
                     (param_1,param_2);
  return ppVar1;
}
