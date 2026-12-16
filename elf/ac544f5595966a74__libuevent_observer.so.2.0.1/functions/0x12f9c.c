// 功能：通过过程链接表转发对 atoi 的调用。
// 名称：atoi
// 地址：0x12f9c
// 组件：libuevent_observer.so.2.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int atoi(char *__nptr)

{
  int iVar1;

  iVar1 = atoi(__nptr);
  return iVar1;
}
