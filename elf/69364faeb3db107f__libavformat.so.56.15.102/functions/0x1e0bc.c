// 功能：通过过程链接表转发对 inet_aton 的调用。
// 名称：inet_aton
// 地址：0x1e0bc
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int inet_aton(char *__cp,in_addr *__inp)

{
  int iVar1;

  iVar1 = inet_aton(__cp,__inp);
  return iVar1;
}
