// 功能：通过过程链接表转发对 rint 的调用。
// 名称：rint
// 地址：0x11584
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double rint(double __x)

{
  double dVar1;

  dVar1 = rint(__x);
  return dVar1;
}
