// 功能：通过过程链接表转发对 BN_mask_bits 的调用。
// 名称：BN_mask_bits
// 地址：0xe4128
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_mask_bits(BIGNUM *a,int n)

{
  int iVar1;

  iVar1 = BN_mask_bits(a,n);
  return iVar1;
}
