// 功能：实现 BN_mod_exp_mont：处理相关业务逻辑；调用 BN_get_flags、BN_mod_exp_mont_consttime、BN_is_odd、ERR_put_error、BN_num_bits，使用字符串 "crypto/bn/bn_exp.c"，并访问全局量 LAB_0008d2bc，根据条件分支处理。
// 名称：BN_mod_exp_mont
// 地址：0x8d0b0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int BN_mod_exp_mont(BIGNUM *r,BIGNUM *a,BIGNUM *p,BIGNUM *m,BN_CTX *ctx,BN_MONT_CTX *m_ctx)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  BIGNUM *pBVar5;
  BIGNUM *a_00;
  BIGNUM *pBVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  ulong *puVar10;
  uint *puVar11;
  uint uVar12;
  uint *puVar13;
  BIGNUM **ppBVar14;
  uint uVar15;
  ulong *puVar16;
  bool bVar17;
  uint *puVar18;
  BN_MONT_CTX *local_c4;
  int local_b4;
  int local_b0;
  BIGNUM *local_a8 [33];

  iVar4 = BN_get_flags(p,4);
  if (((iVar4 != 0) || (iVar4 = BN_get_flags(a,4), iVar4 != 0)) ||
     (iVar4 = BN_get_flags(m,4), iVar4 != 0)) {
    iVar4 = BN_mod_exp_mont_consttime(r,a,p,m,ctx,m_ctx);
    return iVar4;
  }
  iVar4 = BN_is_odd(m);
  if (iVar4 == 0) {
    ERR_put_error(3,0x6d,0x66,"crypto/bn/bn_exp.c",0x13e);
    return 0;
  }
  iVar4 = BN_num_bits(p);
  if (iVar4 == 0) {
    iVar4 = BN_abs_is_word(m,1);
    if (iVar4 == 0) {
      iVar4 = BN_set_word(r,1);
      return iVar4;
    }
    BN_set_word(r,0);
    return 1;
  }
  BN_CTX_start(ctx);
  pBVar5 = BN_CTX_get(ctx);
  a_00 = BN_CTX_get(ctx);
  pBVar6 = BN_CTX_get(ctx);
  local_a8[0] = pBVar6;
  if (pBVar6 == (BIGNUM *)0x0) {
    iVar7 = 0;
    if (m_ctx != (BN_MONT_CTX *)0x0) goto LAB_0008d2bc;
    local_c4 = (BN_MONT_CTX *)0x0;
  }
  else if (m_ctx == (BN_MONT_CTX *)0x0) {
    local_c4 = BN_MONT_CTX_new();
    if (local_c4 == (BN_MONT_CTX *)0x0) {
      iVar7 = 0;
    }
    else {
      iVar8 = BN_MONT_CTX_set(local_c4,m,ctx);
      iVar7 = 0;
      if (iVar8 != 0) goto LAB_0008d14e;
    }
  }
  else {
    local_c4 = m_ctx;
LAB_0008d14e:
    if (a->neg == 0) {
      iVar7 = BN_ucmp(a,m);
      if (-1 < iVar7) goto LAB_0008d15e;
    }
    else {
LAB_0008d15e:
      iVar8 = BN_nnmod(pBVar6,a,m,ctx);
      iVar7 = 0;
      a = pBVar6;
      if (iVar8 == 0) goto joined_r0x0008d4d2;
    }
    iVar8 = FUN_0009190c(pBVar6,a,local_c4,ctx);
    iVar7 = 0;
    if (iVar8 == 0) goto joined_r0x0008d4d2;
    if (iVar4 < 0x2a0) {
      if (0xef < iVar4) {
        local_b4 = 0x10;
        local_b0 = 5;
        goto LAB_0008d1aa;
      }
      if (0x4f < iVar4) {
        local_b4 = 8;
        local_b0 = 4;
        goto LAB_0008d1aa;
      }
      if (0x17 < iVar4) {
        local_b4 = 4;
        local_b0 = 3;
        goto LAB_0008d1aa;
      }
      local_b0 = 1;
    }
    else {
      local_b4 = 0x20;
      local_b0 = 6;
LAB_0008d1aa:
      iVar8 = FUN_000917c8(pBVar5,pBVar6,pBVar6,local_c4,ctx);
      iVar7 = 0;
      if (iVar8 == 0) goto joined_r0x0008d4d2;
      iVar7 = 1;
      ppBVar14 = local_a8;
      do {
        iVar7 = iVar7 + 1;
        pBVar6 = BN_CTX_get(ctx);
        ppBVar14[1] = pBVar6;
        if (pBVar6 == (BIGNUM *)0x0) {
          iVar7 = 0;
          goto joined_r0x0008d4d2;
        }
        iVar8 = FUN_000917c8(pBVar6,*ppBVar14,pBVar5,local_c4,ctx);
        if (iVar8 == 0) goto joined_r0x0008d4d2;
        ppBVar14 = ppBVar14 + 1;
      } while (iVar7 < local_b4);
    }
    iVar7 = m->top;
    if ((int)m->d[iVar7 + 0x3fffffff] < 0) {
      iVar8 = FUN_00090cb4(a_00,iVar7);
      if (iVar8 != 0) {
        puVar10 = m->d;
        puVar16 = a_00->d;
        *puVar16 = -*puVar10;
        if (1 < iVar7) {
          puVar18 = puVar16 + 1;
          puVar13 = puVar10 + 1;
          if (iVar7 - 2U < 6 || puVar18 < puVar10 + 5 && puVar13 < puVar16 + 5) {
            do {
              puVar18 = puVar13 + 1;
              puVar16 = puVar16 + 1;
              *puVar16 = ~*puVar13;
              puVar13 = puVar18;
            } while (puVar18 != puVar10 + iVar7 + 0x40000000);
          }
          else {
            uVar15 = iVar7 - 1;
            puVar11 = puVar13 + (uVar15 & 0xfffffffc);
            do {
              uVar12 = *puVar13;
              uVar1 = puVar13[1];
              uVar2 = puVar13[2];
              uVar3 = puVar13[3];
              puVar13 = puVar13 + 4;
              *puVar18 = ~uVar12;
              puVar18[1] = ~uVar1;
              puVar18[2] = ~uVar2;
              puVar18[3] = ~uVar3;
              puVar18 = puVar18 + 4;
            } while (puVar13 != puVar11);
            uVar12 = uVar15 & 0xfffffffc;
            if (((uVar15 != uVar12) &&
                (puVar16[uVar12 + 1] = ~puVar10[uVar12 + 1], (int)(uVar12 + 2) < iVar7)) &&
               (puVar16[uVar12 + 2] = ~puVar10[uVar12 + 2], (int)(uVar12 + 3) < iVar7)) {
              puVar16[uVar12 + 3] = ~puVar10[uVar12 + 3];
            }
          }
        }
        a_00->top = iVar7;
        goto LAB_0008d234;
      }
      iVar7 = 0;
    }
    else {
      pBVar5 = BN_value_one();
      iVar8 = FUN_0009190c(a_00,pBVar5,local_c4,ctx);
      iVar7 = 0;
      if (iVar8 != 0) {
LAB_0008d234:
        iVar4 = iVar4 + -1;
        bVar17 = true;
        while( true ) {
          while (iVar7 = BN_is_bit_set(p,iVar4), iVar7 != 0) {
            if (local_b0 == 1) {
              iVar7 = 0;
              uVar15 = 1;
            }
            else if (iVar4 < 1) {
              iVar7 = 0;
              uVar15 = 1;
            }
            else {
              uVar15 = 1;
              iVar7 = 0;
              iVar8 = 1;
              do {
                iVar9 = BN_is_bit_set(p,iVar4 - iVar8);
                if (iVar9 != 0) {
                  uVar15 = uVar15 << (iVar8 - iVar7 & 0xffU) | 1;
                  iVar7 = iVar8;
                }
                iVar8 = iVar8 + 1;
              } while ((iVar8 != local_b0) && (iVar8 != iVar4 + 1));
            }
            if (!bVar17) {
              iVar8 = 0;
              do {
                iVar8 = iVar8 + 1;
                iVar9 = FUN_000917c8(a_00,a_00,a_00,local_c4,ctx);
                if (iVar9 == 0) goto joined_r0x0008d4d2;
              } while (iVar8 != iVar7 + 1);
            }
            iVar8 = FUN_000917c8(a_00,a_00,local_a8[(int)uVar15 >> 1],local_c4,ctx);
            if (iVar8 == 0) goto joined_r0x0008d4d2;
            iVar4 = iVar4 - (iVar7 + 1);
            if (iVar4 < 0) goto LAB_0008d25e;
            bVar17 = false;
          }
          if ((!bVar17) && (iVar7 = FUN_000917c8(a_00,a_00,a_00,local_c4,ctx), iVar7 == 0))
          goto joined_r0x0008d4d2;
          if (iVar4 == 0) break;
          iVar4 = iVar4 + -1;
        }
LAB_0008d25e:
        iVar4 = BN_from_montgomery(r,a_00,local_c4,ctx);
        iVar7 = 0;
        if (iVar4 != 0) {
          iVar7 = 1;
        }
      }
    }
joined_r0x0008d4d2:
    if (m_ctx != (BN_MONT_CTX *)0x0) goto LAB_0008d2bc;
  }
  BN_MONT_CTX_free(local_c4);
LAB_0008d2bc:
  BN_CTX_end(ctx);
  return iVar7;
joined_r0x0008d4d2:
  iVar7 = 0;
  goto joined_r0x0008d4d2;
}
