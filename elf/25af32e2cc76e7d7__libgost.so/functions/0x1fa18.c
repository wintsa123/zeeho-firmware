// 功能：实现 gost_do_sign：转换、编码或序列化数据；调用 hashsum2bn、BN_CTX_new、ERR_GOST_error、BN_free、BN_CTX_start，使用字符串 "gost_sign.c"，并访问全局量 LAB_0001fb2c，根据条件分支处理。
// 名称：gost_do_sign
// 地址：0x1fa18
// 组件：libgost.so
// 反编译器：Ghidra 12.2

DSA_SIG * gost_do_sign(undefined4 param_1,undefined4 param_2,int param_3)

{
  BIGNUM *a;
  BN_CTX *ctx;
  DSA_SIG *a_00;
  BIGNUM *rem;
  BIGNUM *rnd;
  BIGNUM *r;
  BIGNUM *pBVar1;

  a = (BIGNUM *)hashsum2bn();
  ctx = BN_CTX_new();
  if (ctx == (BN_CTX *)0x0) {
    ERR_GOST_error(0x70,0x41,"gost_sign.c",0x3d);
    BN_free(a);
    return (DSA_SIG *)0x0;
  }
  BN_CTX_start(ctx);
  a_00 = DSA_SIG_new();
  if (a_00 == (DSA_SIG *)0x0) {
    ERR_GOST_error(0x70,0x76,"gost_sign.c",0x43);
  }
  else {
    rem = BN_CTX_get(ctx);
    rnd = BN_CTX_get(ctx);
    r = BN_CTX_get(ctx);
    if ((rnd == (BIGNUM *)0x0 || rem == (BIGNUM *)0x0) || (r == (BIGNUM *)0x0)) {
      ERR_GOST_error(0x70,0x41,"gost_sign.c",0x4a);
LAB_0001fb2c:
      BN_free(a);
      BN_CTX_end(ctx);
      BN_CTX_free(ctx);
      DSA_SIG_free(a_00);
      return (DSA_SIG *)0x0;
    }
    BN_div((BIGNUM *)0x0,rem,a,*(BIGNUM **)(param_3 + 0x10),ctx);
    if (rem->top == 0) {
      BN_set_word(a,1);
    }
    do {
      do {
        BN_rand_range(rnd,*(BIGNUM **)(param_3 + 0x10));
        BN_mod_exp(rem,*(BIGNUM **)(param_3 + 0x14),rnd,*(BIGNUM **)(param_3 + 0xc),ctx);
        pBVar1 = a_00->r;
        if (pBVar1 == (BIGNUM *)0x0) {
          pBVar1 = BN_new();
          a_00->r = pBVar1;
          if (pBVar1 == (BIGNUM *)0x0) {
            ERR_GOST_error(0x70,0x41,"gost_sign.c",0x5c);
            goto LAB_0001fb2c;
          }
        }
        BN_div((BIGNUM *)0x0,pBVar1,rem,*(BIGNUM **)(param_3 + 0x10),ctx);
      } while (a_00->r->top == 0);
      BN_mod_mul(rem,*(BIGNUM **)(param_3 + 0x1c),a_00->r,*(BIGNUM **)(param_3 + 0x10),ctx);
      BN_mod_mul(r,rnd,a,*(BIGNUM **)(param_3 + 0x10),ctx);
      pBVar1 = a_00->s;
      if (pBVar1 == (BIGNUM *)0x0) {
        pBVar1 = BN_new();
        a_00->s = pBVar1;
        if (pBVar1 == (BIGNUM *)0x0) {
          ERR_GOST_error(0x70,0x41,"gost_sign.c",0x69);
          goto LAB_0001fb2c;
        }
      }
      BN_mod_add(pBVar1,rem,r,*(BIGNUM **)(param_3 + 0x10),ctx);
    } while (a_00->s->top == 0);
  }
  BN_free(a);
  BN_CTX_end(ctx);
  BN_CTX_free(ctx);
  return a_00;
}
