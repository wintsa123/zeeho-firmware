// 功能：通过过程链接表转发对 ceilf 的调用。
// 名称：ceilf
// 地址：0xa38b4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float ceilf(float __x)

{
  float fVar1;

  fVar1 = ceilf(__x);
  return fVar1;
}
