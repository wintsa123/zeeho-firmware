// 功能：通过过程链接表转发对 BN_mod_sub 的调用。
// 名称：BN_mod_sub
// 地址：0xe9e00
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_mod_sub(BIGNUM *r,BIGNUM *a,BIGNUM *b,BIGNUM *m,BN_CTX *ctx)

{
  int iVar1;

  iVar1 = BN_mod_sub(r,a,b,m,ctx);
  return iVar1;
}
