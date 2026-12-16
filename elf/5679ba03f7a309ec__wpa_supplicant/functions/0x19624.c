// 功能：通过过程链接表转发对 BN_rshift1 的调用。
// 名称：BN_rshift1
// 地址：0x19624
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BN_rshift1(BIGNUM *r,BIGNUM *a)

{
  int iVar1;

  iVar1 = BN_rshift1(r,a);
  return iVar1;
}
