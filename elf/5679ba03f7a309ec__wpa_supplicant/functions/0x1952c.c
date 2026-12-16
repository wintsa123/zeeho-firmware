// 功能：通过过程链接表转发对 BN_rand_range 的调用。
// 名称：BN_rand_range
// 地址：0x1952c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BN_rand_range(BIGNUM *rnd,BIGNUM *range)

{
  int iVar1;

  iVar1 = BN_rand_range(rnd,range);
  return iVar1;
}
