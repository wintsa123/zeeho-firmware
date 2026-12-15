// 功能：实现 RSA_setup_blinding：处理相关业务逻辑；调用 BN_CTX_new、BN_CTX_start、BN_CTX_get、ERR_put_error、BN_value_one，使用字符串 "rsa_crpt.c"，并访问全局量 LAB_001b5d32，根据条件分支处理。
// 名称：RSA_setup_blinding
// 地址：0x1b5d08
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

BN_BLINDING * RSA_setup_blinding(RSA *rsa,BN_CTX *ctx)

{
  BIGNUM *pBVar1;
  int iVar2;
  BN_BLINDING *pBVar3;
  CRYPTO_THREADID *id;
  BN_CTX *ctx_00;
  BIGNUM *r;
  BIGNUM *r_00;
  BIGNUM *r_01;
  BIGNUM *b;
  BIGNUM *pBVar4;
  BIGNUM *a;
  BIGNUM *pBVar5;
  BIGNUM local_3c;

  ctx_00 = ctx;
  if ((ctx == (BN_CTX *)0x0) && (ctx_00 = BN_CTX_new(), ctx_00 == (BN_CTX *)0x0)) {
    return (BN_BLINDING *)0x0;
  }
  BN_CTX_start(ctx_00);
  pBVar1 = BN_CTX_get(ctx_00);
  if (pBVar1 == (BIGNUM *)0x0) {
    ERR_put_error(4,0x88,0x41,"rsa_crpt.c",0xcc);
    pBVar1 = (BIGNUM *)0x0;
    pBVar3 = (BN_BLINDING *)0x0;
  }
  else {
    pBVar1 = rsa->e;
    pBVar4 = pBVar1;
    if (pBVar1 == (BIGNUM *)0x0) {
      a = rsa->d;
      pBVar5 = rsa->p;
      pBVar4 = rsa->q;
      if (pBVar4 != (BIGNUM *)0x0 && (a != (BIGNUM *)0x0 && pBVar5 != (BIGNUM *)0x0)) {
        BN_CTX_start(ctx_00);
        r = BN_CTX_get(ctx_00);
        r_00 = BN_CTX_get(ctx_00);
        r_01 = BN_CTX_get(ctx_00);
        if (r_01 != (BIGNUM *)0x0) {
          b = BN_value_one();
          iVar2 = BN_sub(r_00,pBVar5,b);
          if (iVar2 != 0) {
            pBVar5 = BN_value_one();
            iVar2 = BN_sub(r_01,pBVar4,pBVar5);
            if ((iVar2 != 0) && (iVar2 = BN_mul(r,r_00,r_01,ctx_00), iVar2 != 0)) {
              pBVar4 = BN_mod_inverse((BIGNUM *)0x0,a,r,ctx_00);
              BN_CTX_end(ctx_00);
              if (pBVar4 != (BIGNUM *)0x0) goto LAB_001b5d32;
              goto LAB_001b5e1a;
            }
          }
        }
        BN_CTX_end(ctx_00);
      }
LAB_001b5e1a:
      pBVar3 = (BN_BLINDING *)0x0;
      ERR_put_error(4,0x88,0x8c,"rsa_crpt.c",0xd3);
    }
    else {
LAB_001b5d32:
      iVar2 = RAND_status();
      if (((iVar2 == 0) && (pBVar1 = rsa->d, pBVar1 != (BIGNUM *)0x0)) &&
         (pBVar1->d != (ulong *)0x0)) {
        RAND_add(pBVar1->d,pBVar1->dmax << 2,0.0);
      }
      pBVar1 = rsa->n;
      if (-1 < rsa->flags << 0x17) {
        local_3c.d = pBVar1->d;
        local_3c.top = pBVar1->top;
        local_3c.dmax = pBVar1->dmax;
        local_3c.neg = pBVar1->neg;
        local_3c.flags = local_3c.flags & 1U | 6 | pBVar1->flags & 0xfffffffeU;
        pBVar1 = &local_3c;
      }
      pBVar3 = BN_BLINDING_create_param
                         ((BN_BLINDING *)0x0,pBVar4,pBVar1,ctx_00,
                          (bn_mod_exp *)rsa->meth->bn_mod_exp,rsa->_method_mod_n);
      pBVar1 = pBVar4;
      if (pBVar3 == (BN_BLINDING *)0x0) {
        ERR_put_error(4,0x88,3,"rsa_crpt.c",0xeb);
        BN_CTX_end(ctx_00);
        goto joined_r0x001b5e4c;
      }
      id = BN_BLINDING_thread_id(pBVar3);
      CRYPTO_THREADID_current(id);
    }
  }
  BN_CTX_end(ctx_00);
joined_r0x001b5e4c:
  if (ctx == (BN_CTX *)0x0) {
    BN_CTX_free(ctx_00);
    pBVar4 = rsa->e;
  }
  else {
    pBVar4 = rsa->e;
  }
  if (pBVar4 == (BIGNUM *)0x0) {
    BN_free(pBVar1);
    return pBVar3;
  }
  return pBVar3;
}
