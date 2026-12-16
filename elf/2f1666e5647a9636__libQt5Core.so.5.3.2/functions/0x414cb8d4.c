// 功能：通过过程链接表转发对 chdir 的调用。
// 名称：chdir
// 地址：0x414cb8d4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int chdir(char *__path)

{
  int iVar1;

  iVar1 = chdir(__path);
  return iVar1;
}
