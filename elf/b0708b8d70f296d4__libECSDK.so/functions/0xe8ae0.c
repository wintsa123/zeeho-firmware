// 功能：通过过程链接表转发对 fseeko 的调用。
// 名称：fseeko
// 地址：0xe8ae0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fseeko(FILE *__stream,__off_t __off,int __whence)

{
  int iVar1;

  iVar1 = fseeko(__stream,__off,__whence);
  return iVar1;
}
