// 功能：实现 BN_exp：处理相关业务逻辑；调用 BN_get_flags、ERR_put_error、BN_CTX_start、BN_CTX_get、BN_copy，使用字符串 "crypto/bn/bn_exp.c"，并访问全局量 LAB_0008c7e8，根据条件分支处理。
// 名称：BN_exp
// 地址：0x8c784
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BN_exp(BIGNUM *r,BIGNUM *a,BIGNUM *p,BN_CTX *ctx)

{
  int iVar1;
  BIGNUM *a_00;
  BIGNUM *pBVar2;
  int iVar3;
  int iVar4;
  BIGNUM *pBVar5;
  uint uVar6;
  int iVar7;

  iVar1 = BN_get_flags(p,4);
  if ((iVar1 != 0) || (iVar1 = BN_get_flags(a,4), iVar1 != 0)) {
    ERR_put_error(3,0x7b,0x42,"crypto/bn/bn_exp.c",0x31);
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
     (pBVar2 = BN_copy(a_00,a), pBVar2 != (BIGNUM *)0x0)) {
    iVar1 = BN_num_bits(p);
    iVar3 = BN_is_odd(p);
    if (iVar3 == 0) {
      pBVar2 = (BIGNUM *)BN_set_word(pBVar5,1);
    }
    else {
      pBVar2 = BN_copy(pBVar5,a);
    }
    if (pBVar2 != (BIGNUM *)0x0) {
      if (1 < iVar1) {
        iVar3 = 1;
        do {
          iVar4 = BN_sqr(a_00,a_00,ctx);
          iVar7 = iVar3 + 1;
          if ((iVar4 == 0) ||
             ((iVar3 = BN_is_bit_set(p,iVar3), iVar3 != 0 &&
              (iVar3 = BN_mul(pBVar5,pBVar5,a_00,ctx), iVar3 == 0)))) goto LAB_0008c7e8;
          iVar3 = iVar7;
        } while (iVar1 != iVar7);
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
LAB_0008c7e8:
  BN_CTX_end(ctx);
  return uVar6;
}
