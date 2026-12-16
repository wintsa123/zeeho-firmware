// 功能：实现 gost_do_verify：检查条件或比较数据并返回判断结果；调用 BN_CTX_new、ERR_GOST_error、BN_CTX_start、BN_cmp、hashsum2bn，使用字符串 "gost_sign.c"，根据条件分支处理，读写参数对象字段。
// 名称：gost_do_verify
// 地址：0x1fc8c
// 组件：libgost.so
// 反编译器：Ghidra 12.2

undefined4 gost_do_verify(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  BN_CTX *ctx;
  int iVar1;
  BIGNUM *m;
  BIGNUM *rem;
  BIGNUM *r;
  BIGNUM *a;
  BIGNUM *r_00;
  BIGNUM *r_01;
  BIGNUM *r_02;
  BIGNUM *r_03;
  BIGNUM *rem_00;
  undefined4 uVar2;

  ctx = BN_CTX_new();
  if (ctx == (BN_CTX *)0x0) {
    ERR_GOST_error(0x71,0x41,"gost_sign.c",0xac);
    return 0;
  }
  BN_CTX_start(ctx);
  iVar1 = BN_cmp((BIGNUM *)param_3[1],*(BIGNUM **)(param_4 + 0x10));
  if ((iVar1 < 1) && (iVar1 = BN_cmp((BIGNUM *)*param_3,*(BIGNUM **)(param_4 + 0x10)), iVar1 < 1)) {
    m = (BIGNUM *)hashsum2bn(param_1);
    rem = BN_CTX_get(ctx);
    r = BN_CTX_get(ctx);
    a = BN_CTX_get(ctx);
    r_00 = BN_CTX_get(ctx);
    r_01 = BN_CTX_get(ctx);
    r_02 = BN_CTX_get(ctx);
    r_03 = BN_CTX_get(ctx);
    rem_00 = BN_CTX_get(ctx);
    if ((((r == (BIGNUM *)0x0 || rem == (BIGNUM *)0x0) ||
         (r_00 == (BIGNUM *)0x0 || a == (BIGNUM *)0x0)) ||
        (r_02 == (BIGNUM *)0x0 || r_01 == (BIGNUM *)0x0)) ||
       (rem_00 == (BIGNUM *)0x0 || r_03 == (BIGNUM *)0x0)) {
      uVar2 = 0;
      ERR_GOST_error(0x71,0x41,"gost_sign.c",0xc0);
    }
    else {
      BN_div((BIGNUM *)0x0,rem,m,*(BIGNUM **)(param_4 + 0x10),ctx);
      if (rem->top == 0) {
        BN_set_word(m,1);
      }
      BN_copy(a,*(BIGNUM **)(param_4 + 0x10));
      BN_sub_word(a,2);
      BN_mod_exp(r,m,a,*(BIGNUM **)(param_4 + 0x10),ctx);
      BN_mod_mul(r_00,(BIGNUM *)param_3[1],r,*(BIGNUM **)(param_4 + 0x10),ctx);
      BN_sub(rem,*(BIGNUM **)(param_4 + 0x10),(BIGNUM *)*param_3);
      BN_mod_mul(r_01,rem,r,*(BIGNUM **)(param_4 + 0xc),ctx);
      BN_mod_exp(rem,*(BIGNUM **)(param_4 + 0x14),r_00,*(BIGNUM **)(param_4 + 0xc),ctx);
      BN_mod_exp(r_02,*(BIGNUM **)(param_4 + 0x18),r_01,*(BIGNUM **)(param_4 + 0xc),ctx);
      BN_mod_mul(r_03,rem,r_02,*(BIGNUM **)(param_4 + 0xc),ctx);
      BN_div((BIGNUM *)0x0,rem_00,r_03,*(BIGNUM **)(param_4 + 0x10),ctx);
      iVar1 = BN_cmp(rem_00,(BIGNUM *)*param_3);
      if (iVar1 == 0) {
        uVar2 = 1;
      }
      else {
        uVar2 = 0;
        ERR_GOST_error(0x71,0x7e,"gost_sign.c",0xd5);
      }
    }
    if (m != (BIGNUM *)0x0) {
      BN_free(m);
    }
  }
  else {
    uVar2 = 0;
    ERR_GOST_error(0x71,0x7f,"gost_sign.c",0xb2);
  }
  BN_CTX_end(ctx);
  BN_CTX_free(ctx);
  return uVar2;
}
