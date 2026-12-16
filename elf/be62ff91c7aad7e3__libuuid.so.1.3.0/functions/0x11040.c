// 功能：通过过程链接表转发对 jrand48 的调用。
// 名称：jrand48
// 地址：0x11040
// 组件：libuuid.so.1.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long jrand48(ushort *__xsubi)

{
  long lVar1;

  lVar1 = jrand48(__xsubi);
  return lVar1;
}
