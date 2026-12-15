// 功能：调用 setenv 并返回其结果。
// 名称：os_setenv
// 地址：0x1ac0e
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int os_setenv(char *__name,char *__value,int __replace)

{
  int iVar1;

  iVar1 = setenv(__name,__value,__replace);
  return iVar1;
}
