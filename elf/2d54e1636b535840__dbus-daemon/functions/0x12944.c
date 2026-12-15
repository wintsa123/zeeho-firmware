// 功能：通过过程链接表转发对 getresuid 的调用。
// 名称：getresuid
// 地址：0x12944
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getresuid(__uid_t *__ruid,__uid_t *__euid,__uid_t *__suid)

{
  int iVar1;

  iVar1 = getresuid(__ruid,__euid,__suid);
  return iVar1;
}
