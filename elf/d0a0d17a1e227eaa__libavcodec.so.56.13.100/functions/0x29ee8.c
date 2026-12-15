// 功能：通过过程链接表转发对 log10 的调用。
// 名称：log10
// 地址：0x29ee8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double log10(double __x)

{
  double dVar1;

  dVar1 = log10(__x);
  return dVar1;
}
