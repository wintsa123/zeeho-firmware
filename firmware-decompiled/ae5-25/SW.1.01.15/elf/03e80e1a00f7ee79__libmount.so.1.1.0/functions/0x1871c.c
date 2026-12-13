// 功能：通过过程链接表转发对 umount2 的调用。
// 名称：umount2
// 地址：0x1871c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int umount2(char *__special_file,int __flags)

{
  int iVar1;

  iVar1 = umount2(__special_file,__flags);
  return iVar1;
}
