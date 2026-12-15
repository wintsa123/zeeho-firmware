// 功能：调用 random 并返回其结果。
// 名称：os_random
// 地址：0x1ab48
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long os_random(void)

{
  long lVar1;

  lVar1 = random();
  return lVar1;
}
