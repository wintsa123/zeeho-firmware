// 功能：通过过程链接表转发对 drand48 的调用。
// 名称：drand48
// 地址：0x17f98
// 组件：hostapd
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double drand48(void)

{
  double dVar1;

  dVar1 = drand48();
  return dVar1;
}
