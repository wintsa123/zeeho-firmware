// 功能：实现 BN_mod_exp_simple：处理相关业务逻辑；调用 BN_get_flags、ERR_put_error、BN_num_bits、BN_abs_is_word、BN_set_word，使用字符串 "crypto/bn/bn_exp.c"，并访问全局量 LAB_0008d8d6，根据条件分支处理。
// 名称：BN_mod_exp_simple
// 地址：0x8d854
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BN_mod_exp_simple(BIGNUM *r,BIGNUM *a,BIGNUM *p,BIGNUM *m,BN_CTX *ctx)

{
  bool bVar1;
  int iVar2;
  BIGNUM *r_00;
  BIGNUM *pBVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  BIGNUM **ppBVar7;
  uint uVar8;
  int iVar9;
  int local_b8;
  int local_b4;
  BIGNUM *local_a8 [33];

  iVar2 = BN_get_flags(p,4);
  if (((iVar2 != 0) || (iVar2 = BN_get_flags(a,4), iVar2 != 0)) ||
     (iVar2 = BN_get_flags(m,4), iVar2 != 0)) {
    ERR_put_error(3,0x7e,0x42,"crypto/bn/bn_exp.c",0x508);
    return 0;
  }
  iVar2 = BN_num_bits(p);
  if (iVar2 == 0) {
    iVar2 = BN_abs_is_word(m,1);
    if (iVar2 == 0) {
      iVar2 = BN_set_word(r,1);
      return iVar2;
    }
    BN_set_word(r,0);
    return 1;
  }
  BN_CTX_start(ctx);
  r_00 = BN_CTX_get(ctx);
  pBVar3 = BN_CTX_get(ctx);
  iVar9 = 0;
  local_a8[0] = pBVar3;
  if ((pBVar3 == (BIGNUM *)0x0) || (iVar4 = BN_nnmod(pBVar3,a,m,ctx), iVar4 == 0))
  goto LAB_0008d8d6;
  iVar4 = BN_is_zero(pBVar3);
  if (iVar4 != 0) {
    BN_set_word(r,0);
    iVar9 = 1;
    goto LAB_0008d8d6;
  }
  if (iVar2 < 0x2a0) {
    if (0xef < iVar2) {
      local_b8 = 0x10;
      local_b4 = 5;
      goto LAB_0008d924;
    }
    if (0x4f < iVar2) {
      local_b8 = 8;
      local_b4 = 4;
      goto LAB_0008d924;
    }
    if (0x17 < iVar2) {
      local_b8 = 4;
      local_b4 = 3;
      goto LAB_0008d924;
    }
    local_b4 = 1;
  }
  else {
    local_b8 = 0x20;
    local_b4 = 6;
LAB_0008d924:
    iVar4 = BN_mod_mul(r_00,pBVar3,pBVar3,m,ctx);
    if (iVar4 == 0) goto LAB_0008d8d6;
    iVar4 = 1;
    ppBVar7 = local_a8;
    do {
      iVar4 = iVar4 + 1;
      pBVar3 = BN_CTX_get(ctx);
      ppBVar7[1] = pBVar3;
      if (pBVar3 == (BIGNUM *)0x0) goto LAB_0008d8d6;
      iVar5 = BN_mod_mul(pBVar3,*ppBVar7,r_00,m,ctx);
      if (iVar5 == 0) goto LAB_0008d8d6;
      ppBVar7 = ppBVar7 + 1;
    } while (iVar4 < local_b8);
  }
  iVar4 = BN_set_word(r,1);
  if (iVar4 != 0) {
    iVar2 = iVar2 + -1;
    bVar1 = true;
    while( true ) {
      while (iVar4 = BN_is_bit_set(p,iVar2), iVar4 != 0) {
        if (local_b4 == 1) {
          iVar4 = 0;
          uVar8 = 1;
        }
        else if (iVar2 < 1) {
          iVar4 = 0;
          uVar8 = 1;
        }
        else {
          uVar8 = 1;
          iVar4 = 0;
          iVar5 = 1;
          do {
            iVar6 = BN_is_bit_set(p,iVar2 - iVar5);
            if (iVar6 != 0) {
              uVar8 = uVar8 << (iVar5 - iVar4 & 0xffU) | 1;
              iVar4 = iVar5;
            }
            iVar5 = iVar5 + 1;
          } while ((iVar5 != local_b4) && (iVar2 + 1 != iVar5));
        }
        if (!bVar1) {
          iVar5 = 0;
          do {
            iVar5 = iVar5 + 1;
            iVar6 = BN_mod_mul(r,r,r,m,ctx);
            if (iVar6 == 0) goto LAB_0008d8d6;
          } while (iVar5 != iVar4 + 1);
        }
        iVar5 = BN_mod_mul(r,r,local_a8[(int)uVar8 >> 1],m,ctx);
        if (iVar5 == 0) goto LAB_0008d8d6;
        iVar2 = iVar2 - (iVar4 + 1);
        if (iVar2 < 0) goto LAB_0008d9b0;
        bVar1 = false;
      }
      if ((!bVar1) && (iVar4 = BN_mod_mul(r,r,r,m,ctx), iVar4 == 0)) goto LAB_0008d8d6;
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
    }
LAB_0008d9b0:
    iVar9 = 1;
  }
LAB_0008d8d6:
  BN_CTX_end(ctx);
  return iVar9;
}
