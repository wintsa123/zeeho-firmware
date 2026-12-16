// 功能：通过过程链接表转发对 fesetenv 的调用。
// 名称：fesetenv
// 地址：0x414d2f8c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fesetenv(fenv_t *__envp)

{
  int iVar1;

  iVar1 = fesetenv(__envp);
  return iVar1;
}
