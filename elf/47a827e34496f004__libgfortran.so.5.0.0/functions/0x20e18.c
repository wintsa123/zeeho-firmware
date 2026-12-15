// 功能：通过过程链接表转发对 csinf 的调用。
// 名称：csinf
// 地址：0x20e18
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float csinf(float __z)

{
  float fVar1;

  fVar1 = csinf(__z);
  return fVar1;
}
