// 功能：通过过程链接表转发对 frexp 的调用。
// 名称：frexp
// 地址：0x29e88
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double frexp(double __x,int *__exponent)

{
  double dVar1;

  dVar1 = frexp(__x,__exponent);
  return dVar1;
}
