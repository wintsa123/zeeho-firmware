// 功能：将调用转发给外部函数 BN_new。
// 名称：BN_new
// 地址：0xb1390
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BIGNUM * BN_new(void)

{
  BIGNUM *pBVar1;

  pBVar1 = BN_new();
  return pBVar1;
}
