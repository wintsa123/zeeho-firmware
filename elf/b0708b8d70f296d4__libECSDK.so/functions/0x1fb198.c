// 功能：实现 BN_exp：处理相关业务逻辑；调用 ERR_put_error、BN_CTX_start、BN_CTX_get、BN_copy、BN_num_bits，使用字符串 "bn_exp.c"，并访问全局量 LAB_001fb1f4，根据条件分支处理。
// 名称：BN_exp
// 地址：0x1fb198
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_exp(BIGNUM *r,BIGNUM *a,BIGNUM *p,BN_CTX *ctx)

{
  BIGNUM *a_00;
  BIGNUM *pBVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  BIGNUM *pBVar5;
  uint uVar6;

  if ((p->flags << 0x1d < 0) || ((a->flags & 4U) != 0)) {
    ERR_put_error(3,0x7b,0x42,"bn_exp.c",0x97);
    return 0;
  }
  BN_CTX_start(ctx);
  if (p == r || a == r) {
    pBVar5 = BN_CTX_get(ctx);
  }
  else {
    pBVar5 = r;
  }
  a_00 = BN_CTX_get(ctx);
  uVar6 = 0;
  if ((a_00 != (BIGNUM *)0x0 && pBVar5 != (BIGNUM *)0x0) &&
     (pBVar1 = BN_copy(a_00,a), pBVar1 != (BIGNUM *)0x0)) {
    iVar2 = BN_num_bits(p);
    if ((p->top < 1) || (-1 < (int)(*p->d << 0x1f))) {
      pBVar1 = (BIGNUM *)BN_set_word(pBVar5,1);
    }
    else {
      pBVar1 = BN_copy(pBVar5,a);
    }
    if (pBVar1 != (BIGNUM *)0x0) {
      if (1 < iVar2) {
        iVar4 = 1;
        do {
          iVar3 = BN_sqr(a_00,a_00,ctx);
          if (iVar3 == 0) goto LAB_001fb1f4;
          iVar3 = iVar4 + 1;
          iVar4 = BN_is_bit_set(p,iVar4);
          if ((iVar4 != 0) && (iVar4 = BN_mul(pBVar5,pBVar5,a_00,ctx), iVar4 == 0))
          goto LAB_001fb1f4;
          iVar4 = iVar3;
        } while (iVar2 != iVar3);
      }
      if (pBVar5 == r) {
        uVar6 = 1;
      }
      else {
        pBVar5 = BN_copy(r,pBVar5);
        uVar6 = (uint)(pBVar5 != (BIGNUM *)0x0);
      }
    }
  }
LAB_001fb1f4:
  BN_CTX_end(ctx);
  return uVar6;
}
