// 功能：将调用转发给外部函数 random。
// 名称：random
// 地址：0x25144
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long random(void)

{
  long lVar1;

  lVar1 = random();
  return lVar1;
}
