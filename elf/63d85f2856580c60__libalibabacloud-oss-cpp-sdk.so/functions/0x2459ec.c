// 功能：实现 __uninitialized_copy_a<__gnu_cxx::__normal_iterator<char_const*,std::vector<char,std::allocator<c…：复制、移动或整理数据；调用 std::vector<char, std::allocator<char> > >, char*, char>、std::vector<char,std::allocator<char>>>,char*,char>、__gnu_cxx::__normal_iterator<cha…
// 名称：__uninitialized_copy_a<__gnu_cxx::__normal_iterator<char_const*,std::vector<char,std::allocator<char>>>,char*,char>
// 地址：0x2459ec
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x00245a00 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* char* std::__uninitialized_copy_a<__gnu_cxx::__normal_iterator<char const*, std::vector<char,
   std::allocator<char> > >, char*, char>(__gnu_cxx::__normal_iterator<char const*,
   std::vector<char, std::allocator<char> > >, __gnu_cxx::__normal_iterator<char const*,
   std::vector<char, std::allocator<char> > >, char*, std::allocator<char>&) */

char * std::
       __uninitialized_copy_a<__gnu_cxx::__normal_iterator<char_const*,std::vector<char,std::allocator<char>>>,char*,char>
                 (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;

  pcVar1 = uninitialized_copy<__gnu_cxx::__normal_iterator<char_const*,std::vector<char,std::allocator<char>>>,char*>
                     (param_1,param_2,param_3);
  return pcVar1;
}
