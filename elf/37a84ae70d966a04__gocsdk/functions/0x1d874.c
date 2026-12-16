// 功能：通过过程链接表转发对 expf 的调用。
// 名称：expf
// 地址：0x1d874
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float expf(float __x)

{
  float fVar1;

  fVar1 = expf(__x);
  return fVar1;
}
