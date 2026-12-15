// 功能：通过过程链接表转发对 std::swap 的调用。
// 名称：swap<char,std::char_traits<char>,std::allocator<char>>
// 地址：0x2f62a4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::swap<char,std::char_traits<char>,std::allocator<char>>(string *param_1,string *param_2)

{
  swap<char,std::char_traits<char>,std::allocator<char>>(param_1,param_2);
  return;
}
