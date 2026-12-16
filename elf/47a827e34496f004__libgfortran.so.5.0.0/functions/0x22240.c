// 功能：通过过程链接表转发对 cexp 的调用。
// 名称：cexp
// 地址：0x22240
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double cexp(double __z)

{
  double dVar1;

  dVar1 = cexp(__z);
  return dVar1;
}
