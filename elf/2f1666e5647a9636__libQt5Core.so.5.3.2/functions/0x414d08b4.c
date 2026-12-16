// 功能：通过过程链接表转发对 symlink 的调用。
// 名称：symlink
// 地址：0x414d08b4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int symlink(char *__from,char *__to)

{
  int iVar1;

  iVar1 = symlink(__from,__to);
  return iVar1;
}
