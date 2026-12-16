// 功能：交换两个值。
// 名称：swap<char,std::char_traits<char>,std::allocator<char>>
// 地址：0x347ede
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::swap<char, std::char_traits<char>, std::allocator<char> >(std::__cxx11::string&,
   std::__cxx11::string&) */

void std::swap<char,std::char_traits<char>,std::allocator<char>>(string *param_1,string *param_2)

{
  std::__cxx11::string::swap(param_1);
  return;
}
