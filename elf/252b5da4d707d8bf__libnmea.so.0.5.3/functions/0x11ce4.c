// 功能：通过过程链接表转发对 acos 的调用。
// 名称：acos
// 地址：0x11ce4
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double acos(double __x)

{
  double dVar1;

  dVar1 = acos(__x);
  return dVar1;
}
