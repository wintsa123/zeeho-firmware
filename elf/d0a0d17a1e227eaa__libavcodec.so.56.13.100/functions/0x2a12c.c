// 功能：通过过程链接表转发对 sinf 的调用。
// 名称：sinf
// 地址：0x2a12c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float sinf(float __x)

{
  float fVar1;

  fVar1 = sinf(__x);
  return fVar1;
}
