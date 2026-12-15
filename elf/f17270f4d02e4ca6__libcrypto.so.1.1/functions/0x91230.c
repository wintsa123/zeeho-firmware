// 功能：实现 BN_mod_sub：处理相关业务逻辑；调用 BN_sub、BN_nnmod，根据条件分支处理，返回处理结果。
// 名称：BN_mod_sub
// 地址：0x91230
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BN_mod_sub(BIGNUM *r,BIGNUM *a,BIGNUM *b,BIGNUM *m,BN_CTX *ctx)

{
  int iVar1;

  iVar1 = BN_sub(r,a,b);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = BN_nnmod(r,r,m,ctx);
  return iVar1;
}
