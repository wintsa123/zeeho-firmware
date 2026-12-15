// 功能：通过过程链接表转发对 csqrt 的调用。
// 名称：csqrt
// 地址：0x211d0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double csqrt(double __z)

{
  double dVar1;

  dVar1 = csqrt(__z);
  return dVar1;
}
