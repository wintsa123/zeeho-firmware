// 功能：通过过程链接表转发对 cbrtf 的调用。
// 名称：cbrtf
// 地址：0x29b08
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float cbrtf(float __x)

{
  float fVar1;

  fVar1 = cbrtf(__x);
  return fVar1;
}
