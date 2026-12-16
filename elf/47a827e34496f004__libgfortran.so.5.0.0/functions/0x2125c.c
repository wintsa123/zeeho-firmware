// 功能：通过过程链接表转发对 ynf 的调用。
// 名称：ynf
// 地址：0x2125c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float ynf(int param_1,float param_2)

{
  float fVar1;

  fVar1 = ynf(param_1,param_2);
  return fVar1;
}
