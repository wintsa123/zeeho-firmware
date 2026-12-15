// 功能：实现 DH_generate_parameters_ex：处理相关业务逻辑；调用 BN_CTX_new、ERR_put_error、BN_CTX_start、BN_CTX_get、BN_new，使用字符串 "crypto/dh/dh_gen.c"，并访问全局量 LAB_000ac636，根据条件分支处理。
// 名称：DH_generate_parameters_ex
// 地址：0xac5d8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int DH_generate_parameters_ex(DH *dh,int prime_len,int generator,BN_GENCB *cb)

{
  int iVar1;
  BN_CTX *ctx;
  BIGNUM *a;
  BIGNUM *a_00;
  BIGNUM *pBVar2;
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)((dh->ex_data).dummy + 0x20);
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000ac5ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (*UNRECOVERED_JUMPTABLE)();
    return iVar1;
  }
  ctx = BN_CTX_new();
  if (ctx == (BN_CTX *)0x0) {
    ERR_put_error(5,0x6a,3,"crypto/dh/dh_gen.c",0x79);
    return 0;
  }
  BN_CTX_start(ctx);
  a = BN_CTX_get(ctx);
  a_00 = BN_CTX_get(ctx);
  if (a_00 != (BIGNUM *)0x0) {
    if (dh->p == (BIGNUM *)0x0) {
      pBVar2 = BN_new();
      dh->p = pBVar2;
      if (pBVar2 == (BIGNUM *)0x0) goto LAB_000ac636;
    }
    if (dh->g == (BIGNUM *)0x0) {
      pBVar2 = BN_new();
      dh->g = pBVar2;
      if (pBVar2 == (BIGNUM *)0x0) goto LAB_000ac636;
    }
    if (generator < 2) {
      ERR_put_error(5,0x6a,0x65,"crypto/dh/dh_gen.c",0x51);
    }
    else if (generator == 2) {
      iVar1 = BN_set_word(a,0x18);
      if (iVar1 != 0) {
        iVar1 = BN_set_word(a_00,0xb);
        goto joined_r0x000ac6fc;
      }
    }
    else if (generator == 5) {
      iVar1 = BN_set_word(a,10);
      if (iVar1 != 0) {
        iVar1 = BN_set_word(a_00,3);
        goto joined_r0x000ac6fc;
      }
    }
    else {
      iVar1 = BN_set_word(a,2);
      if (iVar1 != 0) {
        iVar1 = BN_set_word(a_00,1);
joined_r0x000ac6fc:
        if ((((iVar1 != 0) &&
             (iVar1 = BN_generate_prime_ex(dh->p,prime_len,1,a,a_00,cb), iVar1 != 0)) &&
            (iVar1 = BN_GENCB_call(cb,3,0), iVar1 != 0)) &&
           (iVar1 = BN_set_word(dh->g,generator), iVar1 != 0)) {
          iVar1 = 1;
          goto LAB_000ac64a;
        }
      }
    }
  }
LAB_000ac636:
  iVar1 = 0;
  ERR_put_error(5,0x6a,3,"crypto/dh/dh_gen.c",0x79);
LAB_000ac64a:
  BN_CTX_end(ctx);
  BN_CTX_free(ctx);
  return iVar1;
}
