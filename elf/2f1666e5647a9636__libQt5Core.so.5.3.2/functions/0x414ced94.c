// 功能：通过过程链接表转发对 unsetenv 的调用。
// 名称：unsetenv
// 地址：0x414ced94
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int unsetenv(char *__name)

{
  int iVar1;

  iVar1 = unsetenv(__name);
  return iVar1;
}
