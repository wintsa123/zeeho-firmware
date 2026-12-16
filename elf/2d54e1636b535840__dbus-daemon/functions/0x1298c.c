// 功能：通过过程链接表转发对 readdir_r 的调用。
// 名称：readdir_r
// 地址：0x1298c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int readdir_r(DIR *__dirp,dirent *__entry,dirent **__result)

{
  int iVar1;

  iVar1 = readdir_r(__dirp,__entry,__result);
  return iVar1;
}
