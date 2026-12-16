// 功能：实现 BN_mod_exp_recp：处理相关业务逻辑；调用 BN_get_flags、ERR_put_error、BN_num_bits、BN_abs_is_word、BN_set_word，使用字符串 "crypto/bn/bn_exp.c"，并访问全局量 LAB_0008c9cc，根据条件分支处理。
// 名称：BN_mod_exp_recp
// 地址：0x8c890
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BN_mod_exp_recp(BIGNUM *r,BIGNUM *a,BIGNUM *p,BIGNUM *m,BN_CTX *ctx)

{
  int iVar1;
  BIGNUM *a_00;
  BIGNUM *pBVar2;
  int iVar3;
  int iVar4;
  BIGNUM *pBVar5;
  int iVar6;
  BIGNUM **ppBVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  int local_ec;
  int local_e8;
  BN_RECP_CTX BStack_dc;
  BIGNUM *local_a8 [33];

  iVar1 = BN_get_flags(p,4);
  if (((iVar1 != 0) || (iVar1 = BN_get_flags(a,4), iVar1 != 0)) ||
     (iVar1 = BN_get_flags(m,4), iVar1 != 0)) {
    ERR_put_error(3,0x7d,0x42,"crypto/bn/bn_exp.c",0xaf);
    return 0;
  }
  iVar1 = BN_num_bits(p);
  if (iVar1 == 0) {
    iVar1 = BN_abs_is_word(m,1);
    if (iVar1 == 0) {
      iVar1 = BN_set_word(r,1);
      return iVar1;
    }
    BN_set_word(r,0);
    return 1;
  }
  BN_CTX_start(ctx);
  a_00 = BN_CTX_get(ctx);
  pBVar2 = BN_CTX_get(ctx);
  iVar8 = 0;
  local_a8[0] = pBVar2;
  if (pBVar2 == (BIGNUM *)0x0) goto LAB_0008c9cc;
  FUN_0009553c(&BStack_dc);
  if (m->neg == 0) {
    iVar3 = BN_RECP_CTX_set(&BStack_dc,m,ctx);
  }
  else {
    pBVar5 = BN_copy(a_00,m);
    if (pBVar5 == (BIGNUM *)0x0) goto LAB_0008c9cc;
    a_00->neg = 0;
    iVar3 = BN_RECP_CTX_set(&BStack_dc,a_00,ctx);
  }
  if ((iVar3 < 1) || (iVar3 = BN_nnmod(pBVar2,a,m,ctx), iVar3 == 0)) goto LAB_0008c9cc;
  iVar3 = BN_is_zero(pBVar2);
  if (iVar3 != 0) {
    BN_set_word(r,0);
    iVar8 = 1;
    goto LAB_0008c9cc;
  }
  if (iVar1 < 0x2a0) {
    if (0xef < iVar1) {
      local_ec = 0x10;
      local_e8 = 5;
      goto LAB_0008c95e;
    }
    if (0x4f < iVar1) {
      local_ec = 8;
      local_e8 = 4;
      goto LAB_0008c95e;
    }
    if (0x17 < iVar1) {
      local_ec = 4;
      local_e8 = 3;
      goto LAB_0008c95e;
    }
    local_e8 = 1;
  }
  else {
    local_ec = 0x20;
    local_e8 = 6;
LAB_0008c95e:
    iVar3 = BN_mod_mul_reciprocal(a_00,pBVar2,pBVar2,&BStack_dc,ctx);
    if (iVar3 == 0) goto LAB_0008c9cc;
    iVar3 = 1;
    ppBVar7 = local_a8;
    do {
      iVar3 = iVar3 + 1;
      pBVar2 = BN_CTX_get(ctx);
      ppBVar7[1] = pBVar2;
      if (pBVar2 == (BIGNUM *)0x0) goto LAB_0008c9cc;
      iVar4 = BN_mod_mul_reciprocal(pBVar2,*ppBVar7,a_00,&BStack_dc,ctx);
      if (iVar4 == 0) goto LAB_0008c9cc;
      ppBVar7 = ppBVar7 + 1;
    } while (iVar3 < local_ec);
  }
  iVar3 = BN_set_word(r,1);
  if (iVar3 != 0) {
    bVar10 = true;
    iVar1 = iVar1 + -1;
    while( true ) {
      while (iVar3 = BN_is_bit_set(p,iVar1), iVar3 != 0) {
        if (local_e8 == 1) {
          iVar3 = 0;
          uVar9 = 1;
        }
        else if (iVar1 < 1) {
          iVar3 = 0;
          uVar9 = 1;
        }
        else {
          iVar4 = 1;
          iVar3 = 0;
          uVar9 = 1;
          do {
            iVar6 = BN_is_bit_set(p,iVar1 - iVar4);
            if (iVar6 != 0) {
              uVar9 = uVar9 << (iVar4 - iVar3 & 0xffU) | 1;
              iVar3 = iVar4;
            }
            iVar4 = iVar4 + 1;
          } while ((iVar4 != local_e8) && (iVar4 != iVar1 + 1));
        }
        if (!bVar10) {
          iVar4 = 0;
          do {
            iVar4 = iVar4 + 1;
            iVar6 = BN_mod_mul_reciprocal(r,r,r,&BStack_dc,ctx);
            if (iVar6 == 0) goto LAB_0008c9cc;
          } while (iVar4 != iVar3 + 1);
        }
        iVar4 = BN_mod_mul_reciprocal(r,r,local_a8[(int)uVar9 >> 1],&BStack_dc,ctx);
        if (iVar4 == 0) goto LAB_0008c9cc;
        iVar1 = iVar1 - (iVar3 + 1);
        if (iVar1 < 0) goto LAB_0008c9ca;
        bVar10 = false;
      }
      if ((!bVar10) && (iVar3 = BN_mod_mul_reciprocal(r,r,r,&BStack_dc,ctx), iVar3 == 0))
      goto LAB_0008c9cc;
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
    }
LAB_0008c9ca:
    iVar8 = 1;
  }
LAB_0008c9cc:
  BN_CTX_end(ctx);
  BN_RECP_CTX_free(&BStack_dc);
  return iVar8;
}
