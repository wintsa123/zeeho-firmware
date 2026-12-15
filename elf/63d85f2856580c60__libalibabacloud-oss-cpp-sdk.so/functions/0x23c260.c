// 功能：实现 __uninit_copy<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::stri…：清理、释放相关资源或注销对象；调用 __gnu_cxx::__normal_iterator<char const*, std::__cxx11::string > >*>、__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>*>、__…
// 名称：__uninit_copy<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>*,std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>*>
// 地址：0x23c260
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string > >*
   std::__uninitialized_copy<false>::__uninit_copy<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char
   const*, std::__cxx11::string > >*, std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char
   const*, std::__cxx11::string > >*>(std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char
   const*, std::__cxx11::string > >*, std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char
   const*, std::__cxx11::string > >*, std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char
   const*, std::__cxx11::string > >*) */

sub_match *
std::__uninitialized_copy<false>::
__uninit_copy<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>*,std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>*>
          (sub_match *param_1,sub_match *param_2,sub_match *param_3)

{
  sub_match *psVar1;
  sub_match *local_14;
  sub_match *local_c;

  local_c = param_3;
  for (local_14 = param_1; local_14 != param_2; local_14 = local_14 + 0xc) {
    psVar1 = __addressof<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>
                       (local_c);
    _Construct<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>,std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>&>
              (psVar1,local_14);
    local_c = local_c + 0xc;
  }
  return local_c;
}
