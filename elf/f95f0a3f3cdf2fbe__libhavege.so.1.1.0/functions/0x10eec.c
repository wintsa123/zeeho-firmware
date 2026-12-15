// 功能：通过过程链接表转发对 chroot 的调用。
// 名称：chroot
// 地址：0x10eec
// 组件：libhavege.so.1.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int chroot(char *__path)

{
  int iVar1;

  iVar1 = chroot(__path);
  return iVar1;
}
