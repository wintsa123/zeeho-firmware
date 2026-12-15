// 功能：通过过程链接表转发对 std::__uninitialized_copy_a 的调用。
// 名称：__uninitialized_copy_a<__gnu_cxx::__normal_iterator<std::pair<char,char>const*,std::vector<std::pair<char,char>,std::allocator<std::pair<char,char>>>>,std::pair<char,char>*,std::pair<char,char>>
// 地址：0x15b5b4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

pair * std::
       __uninitialized_copy_a<__gnu_cxx::__normal_iterator<std::pair<char,char>const*,std::vector<std::pair<char,char>,std::allocator<std::pair<char,char>>>>,std::pair<char,char>*,std::pair<char,char>>
                 (void)

{
  pair *ppVar1;

  ppVar1 = __uninitialized_copy_a<__gnu_cxx::__normal_iterator<std::pair<char,char>const*,std::vector<std::pair<char,char>,std::allocator<std::pair<char,char>>>>,std::pair<char,char>*,std::pair<char,char>>
                     ();
  return ppVar1;
}
