// 功能：通过过程链接表转发对 setgroups 的调用。
// 名称：setgroups
// 地址：0x12628
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setgroups(size_t __n,__gid_t *__groups)

{
  int iVar1;

  iVar1 = setgroups(__n,__groups);
  return iVar1;
}
