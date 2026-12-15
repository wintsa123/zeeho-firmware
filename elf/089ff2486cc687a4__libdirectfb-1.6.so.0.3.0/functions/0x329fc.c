// 功能：通过过程链接表转发对 rmdir 的调用。
// 名称：rmdir
// 地址：0x329fc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int rmdir(char *__path)

{
  int iVar1;

  iVar1 = rmdir(__path);
  return iVar1;
}
