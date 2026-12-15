// 功能：返回表达式 0x1f - LZCOUNT(param_1) 的值。
// 名称：__lg
// 地址：0x2171e4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__lg(int) */

int std::__lg(int param_1)

{
  return 0x1f - LZCOUNT(param_1);
}
