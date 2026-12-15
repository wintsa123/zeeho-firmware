// 功能：通过过程链接表转发对 getopt 的调用。
// 名称：getopt
// 地址：0x11160
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getopt(int ___argc,char **___argv,char *__shortopts)

{
  int iVar1;

  iVar1 = getopt(___argc,___argv,__shortopts);
  return iVar1;
}
