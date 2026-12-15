// 功能：取得对象地址。
// 名称：__addressof<std::pair<char,char>>
// 地址：0x2486f6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::pair<char, char>* std::__addressof<std::pair<char, char> >(std::pair<char, char>&) */

pair * std::__addressof<std::pair<char,char>>(pair *param_1)

{
  return param_1;
}
