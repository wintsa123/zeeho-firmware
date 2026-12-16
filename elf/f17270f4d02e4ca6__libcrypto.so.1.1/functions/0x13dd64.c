// 功能：实现 RSA_X931_derive_ex：处理相关业务逻辑；调用 BN_CTX_new、BN_CTX_start、BN_CTX_get、BN_dup、BN_new，操作全局量 LAB_0013de04、LAB_0013ddf2，根据条件分支处理，返回处理结果。
// 名称：RSA_X931_derive_ex
// 地址：0x13dd64
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int RSA_X931_derive_ex(RSA *rsa,BIGNUM *p1,BIGNUM *p2,BIGNUM *q1,BIGNUM *q2,BIGNUM *Xp1,BIGNUM *Xp2,
                      BIGNUM *Xp,BIGNUM *Xq1,BIGNUM *Xq2,BIGNUM *Xq,BIGNUM *e,BN_GENCB *cb)

{
  BN_CTX *ctx;
  BIGNUM *pBVar1;
  BIGNUM *r;
  BIGNUM *r_00;
  BIGNUM *r_01;
  BIGNUM *pBVar2;
  int iVar3;
  int iVar4;
  BIGNUM *pBVar5;
  BN_CTX *ctx_00;

  if ((rsa == (RSA *)0x0) || (ctx = BN_CTX_new(), ctx == (BN_CTX *)0x0)) {
    iVar3 = 0;
    ctx_00 = (BN_CTX *)0x0;
    ctx = (BN_CTX *)0x0;
    goto LAB_0013de04;
  }
  BN_CTX_start(ctx);
  pBVar1 = BN_CTX_get(ctx);
  r = BN_CTX_get(ctx);
  r_00 = BN_CTX_get(ctx);
  r_01 = BN_CTX_get(ctx);
  if (r_01 == (BIGNUM *)0x0) {
LAB_0013ddf2:
    iVar3 = 0;
    ctx_00 = (BN_CTX *)0x0;
  }
  else {
    pBVar2 = rsa->e;
    if (rsa->e == (BIGNUM *)0x0) {
      pBVar2 = BN_dup(e);
      rsa->e = pBVar2;
      if (pBVar2 == (BIGNUM *)0x0) goto LAB_0013ddf2;
      pBVar2 = e;
    }
    if (Xp == (BIGNUM *)0x0) {
LAB_0013de86:
      if (Xq == (BIGNUM *)0x0) {
LAB_0013de42:
        if (rsa->p == (BIGNUM *)0x0) goto LAB_0013de4c;
LAB_0013de46:
        pBVar2 = rsa->q;
      }
      else {
        if (rsa->q == (BIGNUM *)0x0) {
LAB_0013de18:
          pBVar5 = BN_new();
          rsa->q = pBVar5;
          if ((pBVar5 == (BIGNUM *)0x0) ||
             (iVar3 = BN_X931_derive_prime_ex(pBVar5,q1,q2,Xq,Xq1,Xq2,pBVar2,ctx,cb), iVar3 == 0))
          goto LAB_0013ddf2;
          goto LAB_0013de42;
        }
        pBVar2 = rsa->p;
      }
      if (pBVar2 == (BIGNUM *)0x0) {
LAB_0013de4c:
        BN_CTX_end(ctx);
        BN_CTX_free(ctx);
        return 2;
      }
    }
    else {
      if (rsa->p == (BIGNUM *)0x0) {
        pBVar5 = BN_new();
        rsa->p = pBVar5;
        if ((pBVar5 == (BIGNUM *)0x0) ||
           (iVar3 = BN_X931_derive_prime_ex(pBVar5,p1,p2,Xp,Xp1,Xp2,pBVar2,ctx,cb), iVar3 == 0))
        goto LAB_0013ddf2;
        goto LAB_0013de86;
      }
      if (Xq == (BIGNUM *)0x0) goto LAB_0013de46;
      if (rsa->q == (BIGNUM *)0x0) goto LAB_0013de18;
    }
    pBVar2 = BN_new();
    rsa->n = pBVar2;
    if ((pBVar2 == (BIGNUM *)0x0) || (iVar3 = BN_mul(pBVar2,rsa->p,rsa->q,ctx), iVar3 == 0))
    goto LAB_0013ddf2;
    pBVar5 = rsa->p;
    pBVar2 = BN_value_one();
    iVar3 = BN_sub(r,pBVar5,pBVar2);
    if (iVar3 == 0) goto LAB_0013ddf2;
    pBVar5 = rsa->q;
    pBVar2 = BN_value_one();
    iVar3 = BN_sub(r_00,pBVar5,pBVar2);
    if ((((iVar3 == 0) || (iVar3 = BN_mul(pBVar1,r,r_00,ctx), iVar3 == 0)) ||
        (iVar3 = BN_gcd(r_01,r,r_00,ctx), iVar3 == 0)) ||
       ((iVar3 = BN_div(pBVar1,(BIGNUM *)0x0,pBVar1,r_01,ctx), iVar3 == 0 ||
        (ctx_00 = BN_CTX_new(), ctx_00 == (BN_CTX *)0x0)))) goto LAB_0013ddf2;
    pBVar1 = BN_mod_inverse((BIGNUM *)0x0,rsa->e,pBVar1,ctx_00);
    rsa->d = pBVar1;
    iVar3 = 0;
    if (pBVar1 != (BIGNUM *)0x0) {
      pBVar1 = BN_new();
      iVar3 = 0;
      rsa->dmp1 = pBVar1;
      if (pBVar1 != (BIGNUM *)0x0) {
        iVar4 = BN_div((BIGNUM *)0x0,pBVar1,rsa->d,r,ctx);
        iVar3 = 0;
        if (iVar4 != 0) {
          pBVar1 = BN_new();
          rsa->dmq1 = pBVar1;
          if (pBVar1 == (BIGNUM *)0x0) {
            iVar3 = 0;
          }
          else {
            iVar4 = BN_div((BIGNUM *)0x0,pBVar1,rsa->d,r_00,ctx);
            iVar3 = 0;
            if (iVar4 != 0) {
              iVar3 = 1;
              pBVar1 = BN_mod_inverse((BIGNUM *)0x0,rsa->q,rsa->p,ctx_00);
              rsa->iqmp = pBVar1;
            }
          }
        }
      }
    }
  }
  BN_CTX_end(ctx);
LAB_0013de04:
  BN_CTX_free(ctx);
  BN_CTX_free(ctx_00);
  return iVar3;
}
