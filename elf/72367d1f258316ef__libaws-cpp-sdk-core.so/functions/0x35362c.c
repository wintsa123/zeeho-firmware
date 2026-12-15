// 功能：取得对象地址。
// 名称：__addressof<char>
// 地址：0x35362c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* char* std::__addressof<char>(char&) */

char * std::__addressof<char>(char *param_1)

{
  return param_1;
}
