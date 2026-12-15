// 功能：通过过程链接表转发对 printf 的调用。
// 名称：printf
// 地址：0x60f74
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
  int iVar1;

  iVar1 = printf(__format);
  return iVar1;
}
