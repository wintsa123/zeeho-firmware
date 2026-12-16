// 功能：实现 __uninit_default_n<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11:…：清理、释放相关资源或注销对象；调用 __gnu_cxx::__normal_iterator<char const*, std::__cxx11::string > >*, unsigned int>、__gnu_cxx::__normal_iterator<char_const*,std::__cxx11:…
// 名称：__uninit_default_n<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>*,unsigned_int>
// 地址：0x23876a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string > >*
   std::__uninitialized_default_n_1<false>::__uninit_default_n<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char
   const*, std::__cxx11::string > >*, unsigned
   int>(std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string > >*,
   unsigned int) */

sub_match *
std::__uninitialized_default_n_1<false>::
__uninit_default_n<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>*,unsigned_int>
          (sub_match *param_1,uint param_2)

{
  sub_match *psVar1;
  uint local_18;
  sub_match *local_c;

  local_c = param_1;
  for (local_18 = param_2; local_18 != 0; local_18 = local_18 - 1) {
    psVar1 = __addressof<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>
                       (local_c);
    _Construct<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>
              (psVar1);
    local_c = local_c + 0xc;
  }
  return local_c;
}
