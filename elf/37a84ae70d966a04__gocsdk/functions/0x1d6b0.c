// 功能：通过过程链接表转发对 fminf 的调用。
// 名称：fminf
// 地址：0x1d6b0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float fminf(float __x,float __y)

{
  float fVar1;

  fVar1 = fminf(__x,__y);
  return fVar1;
}
