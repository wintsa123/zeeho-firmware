// 功能：通过过程链接表转发对 yn 的调用。
// 名称：yn
// 地址：0x22098
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double yn(int param_1,double param_2)

{
  double dVar1;

  dVar1 = yn(param_1,param_2);
  return dVar1;
}
