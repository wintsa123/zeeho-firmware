// 功能：调用 inet_aton 并返回其结果。
// 名称：ff_inet_aton
// 地址：0x78e98
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ff_inet_aton(char *__cp,in_addr *__inp)

{
  int iVar1;

  iVar1 = inet_aton(__cp,__inp);
  return iVar1;
}
