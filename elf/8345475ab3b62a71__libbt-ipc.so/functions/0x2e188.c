// 功能：通过过程链接表转发对 tanhf 的调用。
// 名称：tanhf
// 地址：0x2e188
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float tanhf(float __x)

{
  float fVar1;

  fVar1 = tanhf(__x);
  return fVar1;
}
