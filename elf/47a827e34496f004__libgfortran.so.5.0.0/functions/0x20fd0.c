// 功能：通过过程链接表转发对 lround 的调用。
// 名称：lround
// 地址：0x20fd0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long lround(double __x)

{
  long lVar1;

  lVar1 = lround(__x);
  return lVar1;
}
