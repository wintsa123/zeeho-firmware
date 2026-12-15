// 功能：实现 BN_div_recp：处理相关业务逻辑；调用 BN_CTX_start、BN_CTX_get、BN_ucmp、BN_set_word、BN_copy，使用字符串 "crypto/bn/bn_recp.c"，并访问全局量 LAB_000956cc，根据条件分支处理。
// 名称：BN_div_recp
// 地址：0x95650
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BN_div_recp(BIGNUM *dv,BIGNUM *rem,BIGNUM *m,BN_RECP_CTX *recp,BN_CTX *ctx)

{
  BIGNUM *pBVar1;
  BIGNUM *r;
  int iVar2;
  int iVar3;

  BN_CTX_start(ctx);
  if (dv == (BIGNUM *)0x0) {
    dv = BN_CTX_get(ctx);
  }
  if (rem == (BIGNUM *)0x0) {
    rem = BN_CTX_get(ctx);
  }
  pBVar1 = BN_CTX_get(ctx);
  r = BN_CTX_get(ctx);
  if (r != (BIGNUM *)0x0) {
    iVar2 = BN_ucmp(m,&recp->N);
    if (iVar2 < 0) {
      BN_set_word(dv,0);
      pBVar1 = BN_copy(rem,m);
      iVar2 = 0;
      if (pBVar1 != (BIGNUM *)0x0) {
        BN_CTX_end(ctx);
        return 1;
      }
      goto LAB_000956cc;
    }
    iVar3 = BN_num_bits(m);
    iVar2 = recp->num_bits * 2;
    if (iVar2 < iVar3) {
      iVar2 = iVar3;
    }
    iVar3 = iVar2;
    if (recp->shift != iVar2) {
      iVar3 = BN_reciprocal(&recp->Nr,&recp->N,iVar2,ctx);
      recp->shift = iVar3;
    }
    if ((((iVar3 != -1) && (iVar3 = BN_rshift(pBVar1,m,recp->num_bits), iVar3 != 0)) &&
        (iVar3 = BN_mul(r,pBVar1,&recp->Nr,ctx), iVar3 != 0)) &&
       (iVar2 = BN_rshift(dv,r,iVar2 - recp->num_bits), iVar2 != 0)) {
      dv->neg = 0;
      iVar2 = BN_mul(r,&recp->N,dv,ctx);
      if ((iVar2 != 0) && (iVar2 = BN_usub(rem,m,r), iVar2 != 0)) {
        iVar2 = 4;
        rem->neg = 0;
        do {
          iVar3 = BN_ucmp(rem,&recp->N);
          if (iVar3 < 0) {
            iVar2 = BN_is_zero();
            if (iVar2 == 0) {
              iVar2 = m->neg;
            }
            else {
              iVar2 = 0;
            }
            rem->neg = iVar2;
            iVar2 = 1;
            dv->neg = m->neg ^ (recp->N).neg;
            goto LAB_000956cc;
          }
          iVar2 = iVar2 + -1;
          if (iVar2 == 0) {
            ERR_put_error(3,0x82,0x65,"crypto/bn/bn_recp.c",0x95);
            iVar2 = 0;
            goto LAB_000956cc;
          }
          iVar3 = BN_usub(rem,rem,&recp->N);
        } while ((iVar3 != 0) && (iVar3 = BN_add_word(dv,1), iVar3 != 0));
      }
    }
  }
  iVar2 = 0;
LAB_000956cc:
  BN_CTX_end(ctx);
  return iVar2;
}
