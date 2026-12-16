// 功能：取得对象地址。
// 名称：__addressof<char_const>
// 地址：0x230938
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* char const* std::__addressof<char const>(char const&) */

char * std::__addressof<char_const>(char *param_1)

{
  return param_1;
}
