// 功能：通过过程链接表转发对 BN_kronecker 的调用。
// 名称：BN_kronecker
// 地址：0xe0714
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_kronecker(BIGNUM *a,BIGNUM *b,BN_CTX *ctx)

{
  int iVar1;

  iVar1 = BN_kronecker(a,b,ctx);
  return iVar1;
}
