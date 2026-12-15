// 功能：实现 DSA_generate_key：处理相关业务逻辑；调用 BN_CTX_new、BN_secure_new、BN_priv_rand_range、BN_is_zero、BN_new，操作全局量 LAB_000af536、LAB_000af558，根据条件分支处理，包含循环遍历。
// 名称：DSA_generate_key
// 地址：0xaf4f4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int DSA_generate_key(DSA *a)

{
  int iVar1;
  BN_CTX *ctx;
  BIGNUM *p;
  code *UNRECOVERED_JUMPTABLE;
  BIGNUM *r;
  BIGNUM *a_00;

  UNRECOVERED_JUMPTABLE = (code *)(a->method_mont_p->Ni).d;
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000af4fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (*UNRECOVERED_JUMPTABLE)();
    return iVar1;
  }
  ctx = BN_CTX_new();
  if ((ctx == (BN_CTX *)0x0) ||
     ((a_00 = a->pub_key, a_00 == (BIGNUM *)0x0 &&
      (a_00 = (BIGNUM *)BN_secure_new(), a_00 == (BIGNUM *)0x0)))) {
    a_00 = (BIGNUM *)0x0;
    r = (BIGNUM *)0x0;
  }
  else {
    do {
      iVar1 = BN_priv_rand_range(a_00,a->p);
      if (iVar1 == 0) {
        r = (BIGNUM *)0x0;
        goto LAB_000af536;
      }
      iVar1 = BN_is_zero(a_00);
    } while (iVar1 != 0);
    r = a->g;
    if (((r != (BIGNUM *)0x0) || (r = BN_new(), r != (BIGNUM *)0x0)) &&
       (p = BN_new(), p != (BIGNUM *)0x0)) {
      BN_with_flags(p,a_00,4);
      iVar1 = BN_mod_exp(r,a->q,p,(BIGNUM *)a->write_params,ctx);
      if (iVar1 != 0) {
        iVar1 = 1;
        BN_free(p);
        a->g = r;
        a->pub_key = a_00;
        goto LAB_000af558;
      }
      BN_free(p);
    }
  }
LAB_000af536:
  if (a->g != r) {
    BN_free(r);
  }
  if (a_00 == a->pub_key) {
    iVar1 = 0;
  }
  else {
    iVar1 = 0;
    BN_free(a_00);
  }
LAB_000af558:
  BN_CTX_free(ctx);
  return iVar1;
}
