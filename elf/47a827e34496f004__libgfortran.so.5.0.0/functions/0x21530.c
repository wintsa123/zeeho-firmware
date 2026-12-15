// 功能：通过过程链接表转发对 atanf 的调用。
// 名称：atanf
// 地址：0x21530
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float atanf(float __x)

{
  float fVar1;

  fVar1 = atanf(__x);
  return fVar1;
}
