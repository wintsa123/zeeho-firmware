// 功能：通过过程链接表转发对 BN_BLINDING_convert_ex 的调用。
// 名称：BN_BLINDING_convert_ex
// 地址：0xe2a24
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_BLINDING_convert_ex(BIGNUM *n,BIGNUM *r,BN_BLINDING *b,BN_CTX *param_4)

{
  int iVar1;

  iVar1 = BN_BLINDING_convert_ex(n,r,b,param_4);
  return iVar1;
}
