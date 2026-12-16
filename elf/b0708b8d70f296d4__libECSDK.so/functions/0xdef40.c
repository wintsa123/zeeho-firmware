// 功能：通过过程链接表转发对 BN_BLINDING_new 的调用。
// 名称：BN_BLINDING_new
// 地址：0xdef40
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

BN_BLINDING * BN_BLINDING_new(BIGNUM *A,BIGNUM *Ai,BIGNUM *mod)

{
  BN_BLINDING *pBVar1;

  pBVar1 = BN_BLINDING_new(A,Ai,mod);
  return pBVar1;
}
