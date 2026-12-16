// 功能：通过过程链接表转发对 sigemptyset 的调用。
// 名称：sigemptyset
// 地址：0x10cc8
// 组件：dbus-launch
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigemptyset(sigset_t *__set)

{
  int iVar1;

  iVar1 = sigemptyset(__set);
  return iVar1;
}
