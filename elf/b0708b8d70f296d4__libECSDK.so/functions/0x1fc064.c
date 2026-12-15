// 功能：实现 BN_mod_exp_simple：处理相关业务逻辑；调用 ERR_put_error、BN_num_bits、BN_set_word、BN_CTX_start、BN_CTX_get，使用字符串 "bn_exp.c"，并访问全局量 LAB_001fc100，根据条件分支处理。
// 名称：BN_mod_exp_simple
// 地址：0x1fc064
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_mod_exp_simple(BIGNUM *r,BIGNUM *a,BIGNUM *p,BIGNUM *m,BN_CTX *ctx)

{
  int iVar1;
  BIGNUM *r_00;
  BIGNUM *pBVar2;
  int iVar3;
  int iVar4;
  BIGNUM *a_00;
  bool bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  BIGNUM **ppBVar10;
  int local_b8;
  int local_b4;
  BIGNUM *local_a8 [33];

  if (((p->flags << 0x1d < 0) || (a->flags << 0x1d < 0)) || ((m->flags & 4U) != 0)) {
    ERR_put_error(3,0x7e,0x42,"bn_exp.c",0x55c);
    return 0;
  }
  iVar1 = BN_num_bits(p);
  if (iVar1 == 0) {
    if ((m->top == 1) && (*m->d == 1)) {
      BN_set_word(r,0);
      return 1;
    }
    iVar1 = BN_set_word(r,1);
    return iVar1;
  }
  BN_CTX_start(ctx);
  r_00 = BN_CTX_get(ctx);
  pBVar2 = BN_CTX_get(ctx);
  iVar6 = 0;
  local_a8[0] = pBVar2;
  if ((r_00 == (BIGNUM *)0x0 || pBVar2 == (BIGNUM *)0x0) ||
     (iVar3 = BN_nnmod(pBVar2,a,m,ctx), iVar3 == 0)) goto LAB_001fc100;
  if (pBVar2->top == 0) {
    BN_set_word(r,0);
    iVar6 = 1;
    goto LAB_001fc100;
  }
  if (iVar1 < 0x2a0) {
    if (0xef < iVar1) {
      local_b8 = 5;
      local_b4 = 0x10;
      goto LAB_001fc13e;
    }
    if (0x4f < iVar1) {
      local_b8 = 4;
      local_b4 = 8;
      goto LAB_001fc13e;
    }
    if (0x17 < iVar1) {
      local_b8 = 3;
      local_b4 = 4;
      goto LAB_001fc13e;
    }
    local_b8 = 1;
  }
  else {
    local_b8 = 6;
    local_b4 = 0x20;
LAB_001fc13e:
    iVar3 = BN_mod_mul(r_00,pBVar2,pBVar2,m,ctx);
    if (iVar3 == 0) goto LAB_001fc100;
    ppBVar10 = local_a8;
    iVar3 = 1;
    do {
      iVar3 = iVar3 + 1;
      pBVar2 = BN_CTX_get(ctx);
      ppBVar10[1] = pBVar2;
      if (pBVar2 == (BIGNUM *)0x0) goto LAB_001fc100;
      a_00 = *ppBVar10;
      ppBVar10 = ppBVar10 + 1;
      iVar4 = BN_mod_mul(pBVar2,a_00,r_00,m,ctx);
      if (iVar4 == 0) goto LAB_001fc100;
    } while (iVar3 < local_b4);
  }
  iVar3 = BN_set_word(r,1);
  if (iVar3 != 0) {
    iVar1 = iVar1 + -1;
    bVar5 = true;
    while( true ) {
      while (iVar3 = BN_is_bit_set(p,iVar1), iVar3 != 0) {
        if (local_b8 == 1) {
          iVar3 = 0;
          uVar9 = 1;
        }
        else if (iVar1 + -1 < 0) {
          iVar3 = 0;
          uVar9 = 1;
        }
        else {
          iVar7 = 1;
          uVar9 = 1;
          iVar3 = 0;
          iVar4 = iVar1 + -1;
          do {
            iVar8 = iVar4 + -1;
            iVar4 = BN_is_bit_set(p,iVar4);
            if (iVar4 != 0) {
              uVar9 = uVar9 << (iVar7 - iVar3 & 0xffU) | 1;
              iVar3 = iVar7;
            }
            iVar7 = iVar7 + 1;
          } while ((iVar7 != local_b8) && (iVar4 = iVar8, iVar8 != -1));
        }
        iVar4 = 0;
        if (!bVar5) {
          do {
            iVar4 = iVar4 + 1;
            iVar7 = BN_mod_mul(r,r,r,m,ctx);
            if (iVar7 == 0) goto LAB_001fc100;
          } while (iVar4 <= iVar3);
        }
        iVar4 = BN_mod_mul(r,r,local_a8[(int)uVar9 >> 1],m,ctx);
        if (iVar4 == 0) goto LAB_001fc100;
        iVar1 = iVar1 - (iVar3 + 1);
        if (iVar1 < 0) goto LAB_001fc1bc;
        bVar5 = false;
      }
      if ((!bVar5) && (iVar3 = BN_mod_mul(r,r,r,m,ctx), iVar3 == 0)) goto LAB_001fc100;
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
    }
LAB_001fc1bc:
    iVar6 = 1;
  }
LAB_001fc100:
  BN_CTX_end(ctx);
  return iVar6;
}
