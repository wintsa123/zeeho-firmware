// 功能：实现 BN_mod_exp：处理相关业务逻辑；调用 BN_mod_exp_mont_word、BN_mod_exp_mont、ERR_put_error、BN_num_bits、BN_set_word，使用字符串 "bn_exp.c"，并访问全局量 LAB_001fb33e，根据条件分支处理。
// 名称：BN_mod_exp
// 地址：0x1fbff0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_mod_exp(BIGNUM *r,BIGNUM *a,BIGNUM *p,BIGNUM *m,BN_CTX *ctx)

{
  BIGNUM *a_00;
  BIGNUM *pBVar1;
  BIGNUM *pBVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  BIGNUM **ppBVar10;
  bool bVar11;
  int iStack_ec;
  int iStack_e8;
  BN_RECP_CTX BStack_dc;
  BIGNUM *apBStack_a8 [34];

  if ((0 < m->top) && ((int)(*m->d << 0x1f) < 0)) {
    if ((a->top == 1) &&
       ((((a->neg == 0 && (-1 < p->flags << 0x1d)) && (-1 < a->flags << 0x1d)) &&
        ((m->flags & 4U) == 0)))) {
      iVar5 = BN_mod_exp_mont_word(r,*a->d,p,m,ctx,(BN_MONT_CTX *)0x0);
    }
    else {
      iVar5 = BN_mod_exp_mont(r,a,p,m,ctx,(BN_MONT_CTX *)0x0);
    }
    return iVar5;
  }
  if (((p->flags << 0x1d < 0) || (a->flags << 0x1d < 0)) || ((m->flags & 4U) != 0)) {
    ERR_put_error(3,0x7d,0x42,"bn_exp.c",0x11f);
    return 0;
  }
  iVar5 = BN_num_bits(p);
  if (iVar5 == 0) {
    if ((m->top == 1) && (*m->d == 1)) {
      BN_set_word(r,0);
      return 1;
    }
    iVar5 = BN_set_word(r,1);
    return iVar5;
  }
  BN_CTX_start(ctx);
  a_00 = BN_CTX_get(ctx);
  pBVar1 = BN_CTX_get(ctx);
  iVar6 = 0;
  apBStack_a8[0] = pBVar1;
  if (a_00 == (BIGNUM *)0x0 || pBVar1 == (BIGNUM *)0x0) goto LAB_001fb33e;
  BN_RECP_CTX_init(&BStack_dc);
  if (m->neg == 0) {
    pBVar2 = m;
  }
  else {
    pBVar2 = BN_copy(a_00,m);
    if (pBVar2 == (BIGNUM *)0x0) goto LAB_001fb33e;
    a_00->neg = 0;
    pBVar2 = a_00;
  }
  iVar3 = BN_RECP_CTX_set(&BStack_dc,pBVar2,ctx);
  if (iVar3 < 1) goto LAB_001fb33e;
  iVar3 = BN_nnmod(pBVar1,a,m,ctx);
  if (iVar3 == 0) goto LAB_001fb33e;
  if (pBVar1->top == 0) {
    iVar6 = 1;
    BN_set_word(r,0);
    goto LAB_001fb33e;
  }
  if (iVar5 < 0x2a0) {
    if (0xef < iVar5) {
      iStack_ec = 5;
      iStack_e8 = 0x10;
      goto LAB_001fb3b4;
    }
    if (0x4f < iVar5) {
      iStack_ec = 4;
      iStack_e8 = 8;
      goto LAB_001fb3b4;
    }
    if (0x17 < iVar5) {
      iStack_ec = 3;
      iStack_e8 = 4;
      goto LAB_001fb3b4;
    }
    iStack_ec = 1;
  }
  else {
    iStack_ec = 6;
    iStack_e8 = 0x20;
LAB_001fb3b4:
    iVar3 = BN_mod_mul_reciprocal(a_00,pBVar1,pBVar1,&BStack_dc,ctx);
    if (iVar3 == 0) goto LAB_001fb33e;
    iVar3 = 1;
    ppBVar10 = apBStack_a8;
    do {
      iVar3 = iVar3 + 1;
      pBVar1 = BN_CTX_get(ctx);
      ppBVar10[1] = pBVar1;
      if (pBVar1 == (BIGNUM *)0x0) {
LAB_001fb46e:
        goto LAB_001fb33e;
      }
      iVar4 = BN_mod_mul_reciprocal(pBVar1,*ppBVar10,a_00,&BStack_dc,ctx);
      if (iVar4 == 0) goto LAB_001fb46e;
      ppBVar10 = ppBVar10 + 1;
    } while (iVar3 < iStack_e8);
  }
  iVar3 = BN_set_word(r,1);
  if (iVar3 != 0) {
    iVar5 = iVar5 + -1;
    bVar11 = true;
    while( true ) {
      while (iVar3 = BN_is_bit_set(p,iVar5), iVar3 != 0) {
        if (iStack_ec == 1) {
          iVar3 = 0;
          uVar9 = 1;
        }
        else if (iVar5 + -1 < 0) {
          iVar3 = 0;
          uVar9 = 1;
        }
        else {
          uVar9 = 1;
          iVar3 = 0;
          iVar7 = 1;
          iVar4 = iVar5 + -1;
          do {
            iVar8 = iVar4 + -1;
            iVar4 = BN_is_bit_set(p,iVar4);
            if (iVar4 != 0) {
              uVar9 = uVar9 << (iVar7 - iVar3 & 0xffU) | 1;
              iVar3 = iVar7;
            }
            iVar7 = iVar7 + 1;
          } while ((iVar7 != iStack_ec) && (iVar4 = iVar8, iVar8 != -1));
        }
        iVar4 = 0;
        if (!bVar11) {
          do {
            iVar4 = iVar4 + 1;
            iVar7 = BN_mod_mul_reciprocal(r,r,r,&BStack_dc,ctx);
            if (iVar7 == 0) goto LAB_001fb33e;
          } while (iVar4 <= iVar3);
        }
        iVar4 = BN_mod_mul_reciprocal(r,r,apBStack_a8[(int)uVar9 >> 1],&BStack_dc,ctx);
        if (iVar4 == 0) goto LAB_001fb33e;
        iVar5 = iVar5 - (iVar3 + 1);
        if (iVar5 < 0) goto LAB_001fb42e;
        bVar11 = false;
      }
      if ((!bVar11) && (iVar3 = BN_mod_mul_reciprocal(r,r,r,&BStack_dc,ctx), iVar3 == 0))
      goto LAB_001fb33e;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
    }
LAB_001fb42e:
    iVar6 = 1;
  }
LAB_001fb33e:
  BN_CTX_end(ctx);
  BN_RECP_CTX_free(&BStack_dc);
  return iVar6;
}
