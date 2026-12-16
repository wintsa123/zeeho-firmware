// 功能：通过过程链接表转发对 ceil 的调用。
// 名称：ceil
// 地址：0x11590
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double ceil(double __x)

{
  double dVar1;

  dVar1 = ceil(__x);
  return dVar1;
}
