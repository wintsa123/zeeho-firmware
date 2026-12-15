// 功能：通过过程链接表转发对 faccessat 的调用。
// 名称：faccessat
// 地址：0x1551c
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int faccessat(int __fd,char *__file,int __type,int __flag)

{
  int iVar1;

  iVar1 = faccessat(__fd,__file,__type,__flag);
  return iVar1;
}
