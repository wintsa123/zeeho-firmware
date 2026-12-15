// 功能：通过过程链接表转发对 cosf 的调用。
// 名称：cosf
// 地址：0x1cca4
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float cosf(float __x)

{
  float fVar1;

  fVar1 = cosf(__x);
  return fVar1;
}
