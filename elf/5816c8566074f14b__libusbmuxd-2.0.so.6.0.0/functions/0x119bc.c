// 功能：通过过程链接表转发对 inotify_init 的调用。
// 名称：inotify_init
// 地址：0x119bc
// 组件：libusbmuxd-2.0.so.6.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int inotify_init(void)

{
  int iVar1;

  iVar1 = inotify_init();
  return iVar1;
}
