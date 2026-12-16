// 功能：通过过程链接表转发对 ldexp 的调用。
// 名称：ldexp
// 地址：0x1e8a0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double ldexp(double __x,int __exponent)

{
  double dVar1;

  dVar1 = ldexp(__x,__exponent);
  return dVar1;
}
