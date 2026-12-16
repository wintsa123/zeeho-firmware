// 功能：实现 BN_mod_exp_mont_consttime：处理相关业务逻辑；调用 ERR_put_error、BN_set_word、BN_CTX_start、BN_MONT_CTX_new、BN_MONT_CTX_set，使用字符串 "bn_exp.c"，并访问全局量 LAB_001fb8a0，根据条件分支处理。
// 名称：BN_mod_exp_mont_consttime
// 地址：0x1fb544
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_mod_exp_mont_consttime
              (BIGNUM *rr,BIGNUM *a,BIGNUM *p,BIGNUM *m,BN_CTX *ctx,BN_MONT_CTX *in_mont)

{
  BN_MONT_CTX *pBVar1;
  int iVar2;
  int iVar3;
  BIGNUM *pBVar4;
  BIGNUM *extraout_r1;
  undefined1 *puVar5;
  void *pvVar6;
  int iVar7;
  BIGNUM *pBVar8;
  BIGNUM *pBVar9;
  ulong *puVar10;
  int *piVar11;
  ulong **ppuVar13;
  ulong **ppuVar12;
  BIGNUM *pBVar14;
  BIGNUM *pBVar15;
  BIGNUM *pBVar16;
  BIGNUM *pBVar17;
  uint uVar18;
  void *__s;
  int *piVar19;
  ulong *puVar20;
  undefined1 auStackY_f8 [128];
  BIGNUM *local_70;
  BIGNUM *local_6c;
  void *local_68;
  size_t local_64;
  BN_MONT_CTX *local_60;
  BIGNUM *local_5c;
  int local_58;
  BIGNUM *local_54;
  BIGNUM local_50;
  BIGNUM local_3c;

  piVar19 = (int *)(auStackY_f8 + 0x80);
  pBVar15 = (BIGNUM *)m->top;
  if (((int)pBVar15 < 1) || (-1 < (int)(*m->d << 0x1f))) {
    ERR_put_error(3,0x7c,0x66,"bn_exp.c",0x2d5);
    return 0;
  }
  local_54 = (BIGNUM *)(p->top << 5);
  if (local_54 == (BIGNUM *)0x0) {
    if (*m->d == 1 && pBVar15 == (BIGNUM *)0x1) {
      BN_set_word(rr,0);
      return 1;
    }
    iVar2 = BN_set_word(rr,1);
    return iVar2;
  }
  BN_CTX_start(ctx);
  if (in_mont == (BN_MONT_CTX *)0x0) {
    local_60 = BN_MONT_CTX_new();
    if (local_60 != (BN_MONT_CTX *)0x0) {
      iVar2 = BN_MONT_CTX_set(local_60,m,ctx);
      if (iVar2 == 0) {
        BN_MONT_CTX_free(local_60);
        uVar18 = 0;
        goto LAB_001fb8a0;
      }
      goto LAB_001fb5ba;
    }
LAB_001fb93a:
    uVar18 = 0;
    goto LAB_001fb8a0;
  }
  local_60 = in_mont;
LAB_001fb5ba:
  if ((int)local_54 < 0x3aa) {
    if ((int)local_54 < 0x133) {
      if ((int)local_54 < 0x5a) {
        if ((int)local_54 < 0x17) {
          local_5c = (BIGNUM *)0x2;
          local_58 = 1;
        }
        else {
          local_5c = (BIGNUM *)&DAT_00000008;
          local_58 = 3;
        }
      }
      else {
        local_5c = (BIGNUM *)&DAT_00000010;
        local_58 = 4;
      }
    }
    else {
      local_5c = (BIGNUM *)&DAT_00000020;
      local_58 = 5;
    }
  }
  else {
    local_5c = (BIGNUM *)0x40;
    local_58 = 6;
  }
  iVar2 = (int)pBVar15 << local_58;
  pBVar9 = (BIGNUM *)((int)pBVar15 * 2);
  if ((int)pBVar9 < (int)local_5c) {
    pBVar9 = local_5c;
  }
  local_64 = (int)((int)&pBVar9->d + iVar2) * 4;
  if ((int)local_64 < 0xc00) {
    local_68 = (void *)0x0;
    iVar7 = -(local_64 + 0x4e & 0xfffffff8);
    piVar19 = (int *)(auStackY_f8 + iVar7 + 0x80);
    __s = (void *)(((uint)(auStackY_f8 + iVar7 + 0x88) & 0xffffffc0) + 0x40);
    memset(__s,0,local_64);
  }
  else {
    local_68 = CRYPTO_malloc(local_64 + 0x40,"bn_exp.c",0x33a);
    if (local_68 == (void *)0x0) {
      if (in_mont == (BN_MONT_CTX *)0x0) {
        BN_MONT_CTX_free(local_60);
        uVar18 = 0;
        goto LAB_001fb8a0;
      }
      goto LAB_001fb93a;
    }
    __s = (void *)(((uint)local_68 & 0xffffffc0) + 0x40);
    memset(__s,0,local_64);
  }
  puVar20 = m->d;
  local_3c.dmax = (int)pBVar15;
  local_50.dmax = (int)pBVar15;
  local_3c.top = 0;
  local_50.top = 0;
  local_6c = (BIGNUM *)((int)__s + iVar2 * 4);
  local_3c.neg = 0;
  local_50.neg = 0;
  local_3c.flags = 2;
  local_50.flags = 2;
  local_3c.d = (ulong *)(&local_6c->d + (int)pBVar15);
  local_50.d = (ulong *)local_6c;
  if ((int)puVar20[(int)((int)&pBVar15[-1].flags + 3)] < 0) {
    *(ulong *)((int)__s + iVar2 * 4) = -*puVar20;
    if (pBVar15 != (BIGNUM *)0x1) {
      if ((int)pBVar15 < 10) {
        iVar2 = 1;
      }
      else {
        iVar2 = 1;
        pBVar9 = local_6c;
        puVar10 = puVar20 + 0x18;
        do {
          iVar2 = iVar2 + 8;
          HintPreloadData(puVar10);
          pBVar9->top = ~puVar10[-0x17];
          pBVar9->dmax = ~puVar10[-0x16];
          pBVar9->neg = ~puVar10[-0x15];
          pBVar9->flags = ~puVar10[-0x14];
          pBVar9[1].d = (ulong *)~puVar10[-0x13];
          pBVar9[1].top = ~puVar10[-0x12];
          pBVar9[1].dmax = ~puVar10[-0x11];
          pBVar9 = (BIGNUM *)&pBVar9[1].neg;
          *(ulong *)pBVar9 = ~puVar10[-0x10];
          puVar10 = puVar10 + 8;
        } while (iVar2 != ((uint)((int)&pBVar15[-1].dmax + 2) & 0xfffffff8) + 9);
      }
      puVar20 = puVar20 + iVar2;
      ppuVar12 = &local_6c->d + iVar2;
      do {
        iVar2 = iVar2 + 1;
        *ppuVar12 = (ulong *)~*puVar20;
        puVar20 = puVar20 + 1;
        ppuVar12 = ppuVar12 + 1;
      } while (iVar2 < (int)pBVar15);
    }
    local_50.top = (int)pBVar15;
LAB_001fb71a:
    if ((a->neg != 0) || (iVar2 = BN_ucmp(a,m), -1 < iVar2)) {
      local_6c = &local_3c;
      *piVar19 = (int)ctx;
      iVar2 = BN_div((BIGNUM *)0x0,&local_3c,a,m,(BN_CTX *)*piVar19);
      if ((iVar2 != 0) && (iVar2 = bn_to_mont_fixed_top(local_6c,local_6c,local_60,ctx), iVar2 != 0)
         ) goto LAB_001fb74a;
      goto LAB_001fb882;
    }
    local_6c = &local_3c;
    iVar2 = bn_to_mont_fixed_top(local_6c,a,local_60,ctx);
    if (iVar2 == 0) goto LAB_001fb882;
LAB_001fb74a:
    pBVar9 = local_6c;
    pBVar17 = (BIGNUM *)local_50.top;
    if ((int)pBVar15 <= local_50.top) {
      pBVar17 = pBVar15;
    }
    if (0 < (int)pBVar17) {
      puVar5 = (undefined1 *)0x0;
      pBVar16 = (BIGNUM *)local_50.d;
      do {
        piVar11 = &pBVar16->top;
        *(ulong **)((int)__s + (int)puVar5 * 4) = pBVar16->d;
        puVar5 = (undefined1 *)((int)&local_5c->d + (int)puVar5);
        pBVar16 = (BIGNUM *)piVar11;
      } while ((ulong **)local_50.d + (int)pBVar17 != (ulong **)piVar11);
    }
    pBVar17 = (BIGNUM *)local_3c.top;
    if ((int)pBVar15 <= local_3c.top) {
      pBVar17 = pBVar15;
    }
    if (0 < (int)pBVar17) {
      pvVar6 = __s;
      ppuVar12 = (ulong **)local_3c.d;
      do {
        ppuVar13 = ppuVar12 + 1;
        *(ulong **)((int)pvVar6 + 4) = *ppuVar12;
        pvVar6 = (void *)((int)pvVar6 + (int)local_5c * 4);
        ppuVar12 = ppuVar13;
      } while ((ulong **)(local_3c.d + (int)pBVar17) != ppuVar13);
    }
    if (local_58 == 1) {
      pBVar9 = (BIGNUM *)((int)&local_54[-1].flags + 3);
      local_54 = (BIGNUM *)0x0;
LAB_001fb7a6:
      iVar2 = 0;
      iVar7 = (int)local_54 - (int)pBVar9;
      local_70 = pBVar9;
      local_5c = pBVar15;
      do {
        pBVar15 = (BIGNUM *)((int)&pBVar9[-1].flags + 3);
        iVar3 = BN_is_bit_set(p,(int)pBVar9);
        iVar2 = iVar2 * 2 + iVar3;
        pBVar9 = pBVar15;
      } while (-1 < (int)(iVar7 + (int)pBVar15));
      pBVar9 = (BIGNUM *)((int)local_70 + (-1 - (int)local_54));
      pBVar15 = local_5c;
    }
    else {
      *piVar19 = (int)ctx;
      iVar2 = bn_mul_mont_fixed_top(&local_50,pBVar9,pBVar9,local_60);
      pBVar17 = local_5c;
      pBVar1 = local_60;
      pBVar9 = local_6c;
      if (iVar2 == 0) goto LAB_001fb882;
      pBVar16 = (BIGNUM *)local_50.top;
      if ((int)pBVar15 <= local_50.top) {
        pBVar16 = pBVar15;
      }
      if (0 < (int)pBVar16) {
        pvVar6 = __s;
        pBVar4 = (BIGNUM *)local_50.d;
        do {
          piVar11 = &pBVar4->top;
          *(ulong **)((int)pvVar6 + 8) = pBVar4->d;
          pvVar6 = (void *)((int)pvVar6 + (int)local_5c * 4);
          pBVar4 = (BIGNUM *)piVar11;
        } while ((ulong **)piVar11 != (ulong **)local_50.d + (int)pBVar16);
      }
      if (3 < (int)local_5c) {
        pBVar16 = (BIGNUM *)0x3;
        local_70 = p;
        local_5c = rr;
        do {
          *piVar19 = (int)ctx;
          iVar2 = bn_mul_mont_fixed_top(&local_50,pBVar9,&local_50,pBVar1);
          if (iVar2 == 0) goto LAB_001fb882;
          pBVar4 = (BIGNUM *)local_50.top;
          if ((int)pBVar15 <= local_50.top) {
            pBVar4 = pBVar15;
          }
          if (0 < (int)pBVar4) {
            pBVar8 = pBVar16;
            pBVar14 = (BIGNUM *)local_50.d;
            do {
              piVar11 = &pBVar14->top;
              *(ulong **)((int)__s + (int)pBVar8 * 4) = pBVar14->d;
              pBVar8 = (BIGNUM *)((int)&pBVar17->d + (int)&pBVar8->d);
              pBVar14 = (BIGNUM *)piVar11;
            } while ((ulong **)local_50.d + (int)pBVar4 != (ulong **)piVar11);
          }
          pBVar16 = (BIGNUM *)((int)&pBVar16->d + 1);
        } while (pBVar16 != pBVar17);
        p = local_70;
        rr = local_5c;
      }
      pBVar9 = (BIGNUM *)((int)&local_54[-1].flags + 3);
      __aeabi_idivmod(pBVar9,local_58);
      local_54 = extraout_r1;
      if (-1 < (int)extraout_r1) goto LAB_001fb7a6;
      iVar2 = 0;
    }
    *piVar19 = local_58;
    iVar2 = FUN_001fb020(&local_50,pBVar15,__s,iVar2);
    pBVar1 = local_60;
    if (iVar2 == 0) goto LAB_001fb882;
    if (-1 < (int)pBVar9) {
      local_5c = rr;
      local_54 = pBVar15;
      do {
        iVar2 = 0;
        pBVar17 = (BIGNUM *)((int)pBVar9 - local_58);
        pBVar15 = pBVar9;
        do {
          *piVar19 = (int)ctx;
          iVar7 = bn_mul_mont_fixed_top(&local_50,&local_50,&local_50,pBVar1);
          if (iVar7 == 0) goto LAB_001fb882;
          pBVar9 = (BIGNUM *)((int)&pBVar15[-1].flags + 3);
          iVar7 = BN_is_bit_set(p,(int)pBVar15);
          pBVar16 = local_54;
          iVar2 = iVar2 * 2 + iVar7;
          pBVar15 = pBVar9;
        } while (pBVar9 != pBVar17);
        *piVar19 = local_58;
        pBVar15 = local_6c;
        iVar2 = FUN_001fb020(local_6c,pBVar16,__s,iVar2);
        if (iVar2 == 0) goto LAB_001fb882;
        *piVar19 = (int)ctx;
        iVar2 = bn_mul_mont_fixed_top(&local_50,&local_50,pBVar15,pBVar1);
        if (iVar2 == 0) goto LAB_001fb882;
      } while (-1 < (int)pBVar9);
      rr = local_5c;
    }
    iVar2 = BN_from_montgomery(rr,&local_50,local_60,ctx);
    uVar18 = (uint)(iVar2 != 0);
  }
  else {
    pBVar9 = BN_value_one();
    iVar2 = bn_to_mont_fixed_top(&local_50,pBVar9,local_60,ctx);
    if (iVar2 != 0) goto LAB_001fb71a;
LAB_001fb882:
    uVar18 = 0;
  }
  if (in_mont == (BN_MONT_CTX *)0x0) {
    BN_MONT_CTX_free(local_60);
  }
  OPENSSL_cleanse(__s,local_64);
  if (local_68 != (void *)0x0) {
    CRYPTO_free(local_68);
  }
LAB_001fb8a0:
  BN_CTX_end(ctx);
  return uVar18;
}
