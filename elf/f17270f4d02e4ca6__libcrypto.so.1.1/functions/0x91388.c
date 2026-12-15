// 功能：实现 BN_mod_mul：处理相关业务逻辑；调用 BN_CTX_start、BN_CTX_get、BN_sqr、BN_mul、BN_nnmod，根据条件分支处理，返回处理结果。
// 名称：BN_mod_mul
// 地址：0x91388
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BN_mod_mul(BIGNUM *r,BIGNUM *a,BIGNUM *b,BIGNUM *m,BN_CTX *ctx)

{
  BIGNUM *r_00;
  int iVar1;

  BN_CTX_start(ctx);
  r_00 = BN_CTX_get(ctx);
  if (r_00 != (BIGNUM *)0x0) {
    if (a == b) {
      iVar1 = BN_sqr(r_00,a,ctx);
    }
    else {
      iVar1 = BN_mul(r_00,a,b,ctx);
    }
    if (iVar1 != 0) {
      iVar1 = BN_nnmod(r,r_00,m,ctx);
      BN_CTX_end(ctx);
      return (uint)(iVar1 != 0);
    }
  }
  BN_CTX_end(ctx);
  return 0;
}
