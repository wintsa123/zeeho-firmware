// 功能：实现 BN_BLINDING_create_param：初始化、分配或创建对象并建立所需关联；调用 BN_BLINDING_new、BN_new、BN_free、BN_dup、BN_rand_range，使用字符串 "bn_blind.c"，并访问全局量 LAB_001c478e，根据条件分支处理。
// 名称：BN_BLINDING_create_param
// 地址：0x1c4720
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

BN_BLINDING *
BN_BLINDING_create_param
          (BN_BLINDING *b,BIGNUM *e,BIGNUM *m,BN_CTX *ctx,bn_mod_exp *bn_mod_exp,BN_MONT_CTX *m_ctx)

{
  BIGNUM *pBVar1;
  ulong uVar2;
  int iVar3;
  BN_BLINDING *b_00;
  int iVar4;
  BN_CTX *pBVar5;

  b_00 = b;
  if ((b == (BN_BLINDING *)0x0) &&
     (b_00 = BN_BLINDING_new((BIGNUM *)0x0,(BIGNUM *)0x0,m), b_00 == (BN_BLINDING *)0x0)) {
    return (BN_BLINDING *)0x0;
  }
  if (*(int *)b_00 == 0) {
    pBVar1 = BN_new();
    *(BIGNUM **)b_00 = pBVar1;
    if (pBVar1 == (BIGNUM *)0x0) goto LAB_001c478e;
  }
  if (*(int *)(b_00 + 4) == 0) {
    pBVar1 = BN_new();
    *(BIGNUM **)(b_00 + 4) = pBVar1;
    if (pBVar1 == (BIGNUM *)0x0) goto LAB_001c478e;
  }
  pBVar1 = *(BIGNUM **)(b_00 + 8);
  if (e != (BIGNUM *)0x0) {
    if (pBVar1 != (BIGNUM *)0x0) {
      BN_free(pBVar1);
    }
    pBVar1 = BN_dup(e);
    *(BIGNUM **)(b_00 + 8) = pBVar1;
  }
  if (pBVar1 != (BIGNUM *)0x0) {
    if (bn_mod_exp != (bn_mod_exp *)0x0) {
      *(bn_mod_exp **)(b_00 + 0x28) = bn_mod_exp;
    }
    if (m_ctx != (BN_MONT_CTX *)0x0) {
      *(BN_MONT_CTX **)(b_00 + 0x24) = m_ctx;
    }
    iVar4 = 0x21;
    while (iVar3 = BN_rand_range(*(BIGNUM **)b_00,*(BIGNUM **)(b_00 + 0xc)), iVar3 != 0) {
      pBVar1 = BN_mod_inverse(*(BIGNUM **)(b_00 + 4),*(BIGNUM **)b_00,*(BIGNUM **)(b_00 + 0xc),ctx);
      if (pBVar1 != (BIGNUM *)0x0) {
        pBVar1 = *(BIGNUM **)b_00;
        pBVar5 = ctx;
        if ((*(code **)(b_00 + 0x28) == (code *)0x0) || (*(int *)(b_00 + 0x24) == 0)) {
          iVar4 = BN_mod_exp(pBVar1,pBVar1,*(BIGNUM **)(b_00 + 8),*(BIGNUM **)(b_00 + 0xc),ctx);
        }
        else {
          iVar4 = (**(code **)(b_00 + 0x28))(pBVar1);
        }
        if (iVar4 != 0) {
          if (*(int *)(b_00 + 0x24) == 0) {
            return b_00;
          }
          iVar4 = bn_to_mont_fixed_top
                            (*(undefined4 *)(b_00 + 4),*(undefined4 *)(b_00 + 4),
                             *(int *)(b_00 + 0x24),ctx,pBVar5);
          if ((iVar4 != 0) &&
             (iVar4 = bn_to_mont_fixed_top
                                (*(undefined4 *)b_00,*(undefined4 *)b_00,
                                 *(undefined4 *)(b_00 + 0x24),ctx,pBVar5), iVar4 != 0)) {
            return b_00;
          }
        }
        break;
      }
      uVar2 = ERR_peek_last_error();
      if ((uVar2 & 0xfff) != 0x6c) break;
      iVar4 = iVar4 + -1;
      if (iVar4 == 0) {
        ERR_put_error(3,0x80,0x71,"bn_blind.c",0x17a);
        break;
      }
      ERR_clear_error();
    }
  }
LAB_001c478e:
  if (b == (BN_BLINDING *)0x0) {
    BN_BLINDING_free(b_00);
    b_00 = b;
  }
  return b_00;
}
