// 功能：通过过程链接表转发对 jn 的调用。
// 名称：jn
// 地址：0x21298
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double jn(int param_1,double param_2)

{
  double dVar1;

  dVar1 = jn(param_1,param_2);
  return dVar1;
}
