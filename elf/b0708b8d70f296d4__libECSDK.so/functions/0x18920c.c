// 功能：返回表达式 (param_1 & 0xffU) >> 7 的值。
// 名称：x_EndianSwapRequired
// 地址：0x18920c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::x_EndianSwapRequired(int) */

uint ECSDK_MARKUP::x_EndianSwapRequired(int param_1)

{
  return (param_1 & 0xffU) >> 7;
}
