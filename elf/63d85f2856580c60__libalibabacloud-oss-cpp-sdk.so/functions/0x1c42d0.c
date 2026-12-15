// 功能：返回表达式 ABS(param_1) <= 1.79769313486232e+308 的值。
// 名称：isfinite
// 地址：0x1c42d0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::isfinite(double) */

bool std::isfinite(double param_1)

{
  return ABS(param_1) <= 1.79769313486232e+308;
}
