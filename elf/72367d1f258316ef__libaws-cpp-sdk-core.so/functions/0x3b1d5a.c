// 功能：选取较小的值。
// 名称：min<long>
// 地址：0x3b1d5a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* long const& std::min<long>(long const&, long const&) */

long * std::min<long>(long *param_1,long *param_2)

{
  if (*param_1 <= *param_2) {
    param_2 = param_1;
  }
  return param_2;
}
