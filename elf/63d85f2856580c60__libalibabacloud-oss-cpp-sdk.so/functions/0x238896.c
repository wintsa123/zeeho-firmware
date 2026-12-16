// 功能：实现 __uninit_default_n<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>*…：清理、释放相关资源或注销对象；调用 __gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >, int>*, unsigned int>、__gnu_cxx::__normal_iterator<char_const*,std::__cx…
// 名称：__uninit_default_n<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>*,unsigned_int>
// 地址：0x238896
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::pair<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >, int>*
   std::__uninitialized_default_n_1<false>::__uninit_default_n<std::pair<__gnu_cxx::__normal_iterator<char
   const*, std::__cxx11::string >, int>*, unsigned int>(std::pair<__gnu_cxx::__normal_iterator<char
   const*, std::__cxx11::string >, int>*, unsigned int) */

pair * std::__uninitialized_default_n_1<false>::
       __uninit_default_n<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>*,unsigned_int>
                 (pair *param_1,uint param_2)

{
  pair *ppVar1;
  uint local_18;
  pair *local_c;

  local_c = param_1;
  for (local_18 = param_2; local_18 != 0; local_18 = local_18 - 1) {
    ppVar1 = __addressof<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>>
                       (local_c);
    _Construct<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>>
              (ppVar1);
    local_c = local_c + 8;
  }
  return local_c;
}
