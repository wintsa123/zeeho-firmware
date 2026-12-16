// 功能：通过过程链接表转发对 log2f 的调用。
// 名称：log2f
// 地址：0x29c00
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float log2f(float __x)

{
  float fVar1;

  fVar1 = log2f(__x);
  return fVar1;
}
