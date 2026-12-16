// 功能：通过过程链接表转发对 sin 的调用。
// 名称：sin
// 地址：0x1f170
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double sin(double __x)

{
  double dVar1;

  dVar1 = sin(__x);
  return dVar1;
}
