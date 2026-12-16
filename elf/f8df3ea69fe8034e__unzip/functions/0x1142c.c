// 功能：通过过程链接表转发对 chown 的调用。
// 名称：chown
// 地址：0x1142c
// 组件：unzip
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int chown(char *__file,__uid_t __owner,__gid_t __group)

{
  int iVar1;

  iVar1 = chown(__file,__owner,__group);
  return iVar1;
}
