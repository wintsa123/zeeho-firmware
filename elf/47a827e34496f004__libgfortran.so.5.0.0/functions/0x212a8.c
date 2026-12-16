// 功能：通过过程链接表转发对 logf 的调用。
// 名称：logf
// 地址：0x212a8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float logf(float __x)

{
  float fVar1;

  fVar1 = logf(__x);
  return fVar1;
}
