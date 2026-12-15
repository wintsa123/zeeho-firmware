// 功能：实现 BN_is_prime_fasttest_ex：检查条件或比较数据并返回判断结果；调用 BN_is_word、BN_is_odd、BN_value_one、BN_cmp、BN_mod_word，操作全局量 LAB_00093d72、LAB_00093ed2，根据条件分支处理，包含循环遍历。
// 名称：BN_is_prime_fasttest_ex
// 地址：0x93d18
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BN_is_prime_fasttest_ex(BIGNUM *p,int nchecks,BN_CTX *ctx,int do_trial_division,BN_GENCB *cb)

{
  ushort uVar1;
  int iVar2;
  BIGNUM *pBVar3;
  BIGNUM *a;
  BIGNUM *pBVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  BN_CTX *ctx_00;
  ushort *puVar10;
  ushort *puVar9;
  BN_MONT_CTX *local_40;
  BIGNUM *local_3c;
  BIGNUM *local_38;

  iVar2 = BN_is_word(p,2);
  if ((iVar2 != 0) || (iVar2 = BN_is_word(p,3), iVar2 != 0)) {
    return 1;
  }
  iVar2 = BN_is_odd(p);
  if (iVar2 == 0) {
    return 0;
  }
  pBVar3 = BN_value_one();
  iVar2 = BN_cmp(p,pBVar3);
  if (iVar2 < 1) {
    return 0;
  }
  if (nchecks != 0) {
joined_r0x00094028:
    if (do_trial_division == 0) goto LAB_00093d72;
LAB_00093ed2:
    puVar9 = &DAT_00179802;
    do {
      puVar10 = puVar9 + 1;
      uVar1 = *puVar9;
      uVar8 = BN_mod_word(p,(uint)uVar1);
      if (uVar8 == 0xffffffff) goto LAB_00093efc;
      if (uVar8 == 0) {
        iVar2 = BN_is_word(p,(uint)uVar1);
        return iVar2;
      }
      puVar9 = puVar10;
    } while (puVar10 != (ushort *)0x17a800);
    iVar2 = BN_GENCB_call(cb,1,-1);
    if (iVar2 != 0) goto LAB_00093d72;
LAB_00093efc:
    iVar2 = -1;
    local_40 = (BN_MONT_CTX *)0x0;
    goto LAB_00093f04;
  }
  iVar2 = BN_num_bits(p);
  if (0xea2 < iVar2) {
    nchecks = 3;
    goto joined_r0x00094028;
  }
  iVar2 = BN_num_bits(p);
  if (0x540 < iVar2) {
    nchecks = 4;
    goto joined_r0x00094028;
  }
  iVar2 = BN_num_bits(p);
  if (0x1db < iVar2) {
    nchecks = 5;
    goto joined_r0x00094028;
  }
  iVar2 = BN_num_bits(p);
  if (399 < iVar2) {
    nchecks = 6;
    goto joined_r0x00094028;
  }
  iVar2 = BN_num_bits(p);
  if (iVar2 < 0x15b) {
    iVar2 = BN_num_bits(p);
    if (0x133 < iVar2) {
      nchecks = 8;
      goto joined_r0x00094028;
    }
    iVar2 = BN_num_bits(p);
    if (iVar2 < 0x37) {
      nchecks = 0x22;
    }
    else {
      nchecks = 0x1b;
    }
  }
  else {
    nchecks = 7;
  }
  if (do_trial_division != 0) goto LAB_00093ed2;
LAB_00093d72:
  if (ctx == (BN_CTX *)0x0) {
    ctx_00 = BN_CTX_new();
    if (ctx_00 == (BN_CTX *)0x0) goto LAB_00093efc;
    BN_CTX_start(ctx_00);
    pBVar3 = BN_CTX_get(ctx_00);
    local_3c = BN_CTX_get(ctx_00);
    local_38 = BN_CTX_get(ctx_00);
    a = BN_CTX_get(ctx_00);
    if (a != (BIGNUM *)0x0) goto LAB_00093daa;
    iVar2 = -1;
    BN_CTX_end(ctx_00);
    local_40 = (BN_MONT_CTX *)0x0;
  }
  else {
    BN_CTX_start(ctx);
    pBVar3 = BN_CTX_get(ctx);
    local_3c = BN_CTX_get(ctx);
    local_38 = BN_CTX_get(ctx);
    a = BN_CTX_get(ctx);
    ctx_00 = ctx;
    if (a == (BIGNUM *)0x0) {
      iVar2 = -1;
      BN_CTX_end(ctx);
      local_40 = (BN_MONT_CTX *)0x0;
      goto LAB_00093f04;
    }
LAB_00093daa:
    pBVar4 = BN_copy(pBVar3,p);
    if ((((pBVar4 == (BIGNUM *)0x0) || (iVar2 = BN_sub_word(pBVar3,1), iVar2 == 0)) ||
        (pBVar4 = BN_copy(local_3c,p), pBVar4 == (BIGNUM *)0x0)) ||
       (iVar2 = BN_sub_word(local_3c,3), iVar2 == 0)) {
LAB_00093f6c:
      iVar2 = -1;
      local_40 = (BN_MONT_CTX *)0x0;
    }
    else {
      iVar2 = 1;
      while (iVar5 = BN_is_bit_set(pBVar3,iVar2), iVar5 == 0) {
        iVar2 = iVar2 + 1;
      }
      iVar5 = BN_rshift(local_38,pBVar3,iVar2);
      if ((iVar5 == 0) || (local_40 = BN_MONT_CTX_new(), local_40 == (BN_MONT_CTX *)0x0))
      goto LAB_00093f6c;
      iVar5 = BN_MONT_CTX_set(local_40,p,ctx_00);
      if (iVar5 == 0) {
LAB_00093ffc:
        iVar2 = -1;
      }
      else if (nchecks < 1) {
        iVar2 = 1;
      }
      else {
        iVar5 = 0;
        do {
          iVar6 = BN_priv_rand_range(a,local_3c);
          if (((iVar6 == 0) || (iVar6 = BN_add_word(a,2), iVar6 == 0)) ||
             (iVar6 = BN_mod_exp_mont(a,a,local_38,p,ctx_00,local_40), iVar6 == 0))
          goto LAB_00093ffc;
          iVar6 = BN_is_one(a);
          if ((iVar6 == 0) && (iVar6 = BN_cmp(a,pBVar3), iVar6 != 0)) {
            iVar6 = iVar2;
            do {
              iVar6 = iVar6 + -1;
              if (iVar6 == 0) {
LAB_00093ebc:
                iVar2 = 0;
                goto LAB_00093ec2;
              }
              iVar7 = BN_mod_mul(a,a,a,p,ctx_00);
              if (iVar7 == 0) goto LAB_00093ffc;
              iVar7 = BN_is_one(a);
              if (iVar7 != 0) goto LAB_00093ebc;
              iVar7 = BN_cmp(a,pBVar3);
            } while (iVar7 != 0);
          }
          iVar6 = BN_GENCB_call(cb,1,iVar5);
          if (iVar6 == 0) goto LAB_00093ffc;
          iVar5 = iVar5 + 1;
        } while (iVar5 != nchecks);
        iVar2 = 1;
      }
    }
LAB_00093ec2:
    BN_CTX_end(ctx_00);
    if (ctx != (BN_CTX *)0x0) goto LAB_00093f04;
  }
  BN_CTX_free(ctx_00);
LAB_00093f04:
  BN_MONT_CTX_free(local_40);
  return iVar2;
}
