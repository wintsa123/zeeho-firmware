// 功能：将调用转发给外部函数 unsetenv。
// 名称：unsetenv
// 地址：0x16f7e
// 组件：wpa_cli
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int unsetenv(char *__name)

{
  int iVar1;

  iVar1 = unsetenv(__name);
  return iVar1;
}
