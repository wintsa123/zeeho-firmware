// 功能：实现 __advance<__gnu_cxx::__normal_iterator<char_const*,std::vector<char,std::allocator<char>>>,int>：处理相关业务逻辑；调用 std::vector<char, std::allocator<char> > >, int>、__gnu_cxx::__normal_iterator<char_const*,std::vector<char,std::allocator<char>>>,int>。
// 名称：__advance<__gnu_cxx::__normal_iterator<char_const*,std::vector<char,std::allocator<char>>>,int>
// 地址：0x247b64
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__advance<__gnu_cxx::__normal_iterator<char const*, std::vector<char,
   std::allocator<char> > >, int>(__gnu_cxx::__normal_iterator<char const*, std::vector<char,
   std::allocator<char> > >&, int, std::random_access_iterator_tag) */

void std::
     __advance<__gnu_cxx::__normal_iterator<char_const*,std::vector<char,std::allocator<char>>>,int>
               (__normal_iterator<char_const*,std::vector<char,std::allocator<char>>> *param_1,
               int param_2)

{
  __gnu_cxx::__normal_iterator<char_const*,std::vector<char,std::allocator<char>>>::operator+=
            (param_1,param_2);
  return;
}
