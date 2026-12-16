// 功能：通过过程链接表转发对 umount 的调用。
// 名称：umount
// 地址：0x1819c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int umount(char *__special_file)

{
  int iVar1;

  iVar1 = umount(__special_file);
  return iVar1;
}
