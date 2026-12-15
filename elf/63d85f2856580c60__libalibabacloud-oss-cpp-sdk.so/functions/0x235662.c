// 功能：实现 __uninitialized_default_n<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::_…：处理相关业务逻辑；调用 __gnu_cxx::__normal_iterator<char const*, std::__cxx11::string > >*, unsigned int>、__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::strin…
// 名称：__uninitialized_default_n<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>*,unsigned_int>
// 地址：0x235662
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string > >*
   std::__uninitialized_default_n<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string > >*, unsigned
   int>(std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string > >*,
   unsigned int) */

sub_match *
std::
__uninitialized_default_n<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>*,unsigned_int>
          (sub_match *param_1,uint param_2)

{
  sub_match *psVar1;

  psVar1 = __uninitialized_default_n_1<false>::
           __uninit_default_n<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>*,unsigned_int>
                     (param_1,param_2);
  return psVar1;
}
