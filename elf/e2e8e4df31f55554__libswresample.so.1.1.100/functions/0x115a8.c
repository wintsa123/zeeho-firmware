// 功能：通过过程链接表转发对 lrint 的调用。
// 名称：lrint
// 地址：0x115a8
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long lrint(double __x)

{
  long lVar1;

  lVar1 = lrint(__x);
  return lVar1;
}
