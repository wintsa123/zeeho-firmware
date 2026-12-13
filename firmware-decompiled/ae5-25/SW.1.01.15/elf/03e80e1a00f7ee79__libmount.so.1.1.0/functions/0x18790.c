// 功能：通过过程链接表转发对 sysinfo 的调用。
// 名称：sysinfo
// 地址：0x18790
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sysinfo(sysinfo *__info)

{
  int iVar1;

  iVar1 = sysinfo(__info);
  return iVar1;
}
