// 功能：实现 BN_mod_exp_mont_consttime：处理相关业务逻辑；调用 BN_is_odd、ERR_put_error、BN_abs_is_word、BN_set_word、BN_CTX_start，使用字符串 "crypto/bn/bn_exp.c"，并访问全局量 LAB_0008cd20，根据条件分支处理。
// 名称：BN_mod_exp_mont_consttime
// 地址：0x8cb24
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BN_mod_exp_mont_consttime
              (BIGNUM *rr,BIGNUM *a,BIGNUM *p,BIGNUM *m,BN_CTX *ctx,BN_MONT_CTX *in_mont)

{
  uint uVar1;
  int iVar2;
  ulong *puVar3;
  uint uVar4;
  BN_MONT_CTX *mont;
  BIGNUM *pBVar5;
  uint *puVar6;
  int extraout_r1;
  int iVar7;
  uint *puVar8;
  void *pvVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  uint *puVar13;
  uint uVar14;
  void *pvVar15;
  uint uVar16;
  uint *puVar17;
  int iVar18;
  undefined1 auStackY_f8 [128];
  int local_70;
  uint local_6c;
  void *local_68;
  size_t local_64;
  BIGNUM *local_60;
  uint local_5c;
  void *local_58;
  BIGNUM *local_54;
  BIGNUM local_50;
  BIGNUM local_3c;

  puVar17 = (uint *)(auStackY_f8 + 0x80);
  local_60 = rr;
  local_54 = p;
  iVar2 = BN_is_odd(m);
  if (iVar2 == 0) {
    ERR_put_error(3,0x7c,0x66,"crypto/bn/bn_exp.c",0x266);
    return 0;
  }
  local_58 = (void *)(local_54->top << 5);
  if (local_58 == (void *)0x0) {
    iVar2 = BN_abs_is_word(m,1);
    if (iVar2 == 0) {
      iVar2 = BN_set_word(local_60,1);
      return iVar2;
    }
    BN_set_word(local_60,(ulong)local_58);
    return 1;
  }
  iVar2 = m->top;
  BN_CTX_start(ctx);
  mont = in_mont;
  if (in_mont == (BN_MONT_CTX *)0x0) {
    mont = BN_MONT_CTX_new();
    if (mont == (BN_MONT_CTX *)0x0) {
      BN_MONT_CTX_free((BN_MONT_CTX *)0x0);
      uVar16 = 0;
      goto LAB_0008cd20;
    }
    iVar7 = BN_MONT_CTX_set(mont,m,ctx);
    if (iVar7 == 0) {
      BN_MONT_CTX_free(mont);
      uVar16 = 0;
      goto LAB_0008cd20;
    }
  }
  if ((int)local_58 < 0x3aa) {
    if ((int)local_58 < 0x133) {
      if ((int)local_58 < 0x5a) {
        if ((int)local_58 < 0x17) {
          uVar16 = 2;
          iVar7 = 1;
          local_6c = 1;
          local_5c = 1;
        }
        else {
          local_6c = 7;
          uVar16 = 8;
          iVar7 = 3;
          local_5c = 3;
        }
      }
      else {
        local_6c = 0xf;
        uVar16 = 0x10;
        iVar7 = 4;
        local_5c = 4;
      }
    }
    else {
      local_6c = 0x1f;
      uVar16 = 0x20;
      iVar7 = 5;
      local_5c = 5;
    }
  }
  else {
    local_6c = 0x3f;
    uVar16 = 0x40;
    iVar7 = 6;
    local_5c = 6;
  }
  iVar7 = iVar2 << iVar7;
  uVar10 = iVar2 * 2;
  if ((int)uVar10 < (int)uVar16) {
    uVar10 = uVar16;
  }
  local_64 = (uVar10 + iVar7) * 4;
  if ((int)local_64 < 0xc00) {
    local_68 = (void *)0x0;
    iVar18 = -(local_64 + 0x47 & 0xfffffff8);
    puVar17 = (uint *)(auStackY_f8 + iVar18 + 0x80);
    pvVar15 = (void *)(((uint)(auStackY_f8 + iVar18 + 0x88) & 0xffffffc0) + 0x40);
    memset(pvVar15,0,local_64);
  }
  else {
    local_68 = CRYPTO_malloc(local_64 + 0x40,"crypto/bn/bn_exp.c",0x2cc);
    if (local_68 == (void *)0x0) {
      if (in_mont == (BN_MONT_CTX *)0x0) {
        BN_MONT_CTX_free(mont);
        uVar16 = 0;
      }
      else {
        uVar16 = 0;
      }
      goto LAB_0008cd20;
    }
    pvVar15 = (void *)(((uint)local_68 & 0xffffffc0) + 0x40);
    memset(pvVar15,0,local_64);
  }
  puVar3 = m->d;
  puVar13 = puVar3 + iVar2;
  local_3c.top = 0;
  local_50.top = 0;
  iVar18 = iVar7 * 4;
  local_3c.neg = 0;
  local_50.d = (ulong *)((int)pvVar15 + iVar18);
  local_50.neg = 0;
  local_3c.d = local_50.d + iVar2;
  local_3c.flags = 2;
  local_50.flags = 2;
  local_50.dmax = iVar2;
  local_3c.dmax = iVar2;
  if ((int)puVar13[-1] < 0) {
    *(ulong *)((int)pvVar15 + iVar7 * 4) = -*puVar3;
    if (1 < iVar2) {
      puVar11 = (uint *)(iVar18 + 4 + (int)pvVar15);
      puVar8 = puVar3 + 1;
      puVar6 = local_50.d;
      if (iVar2 - 2U < 6 || puVar11 < puVar3 + 5 && puVar8 < (uint *)(iVar18 + 0x14 + (int)pvVar15))
      {
        do {
          puVar11 = puVar8 + 1;
          puVar6[1] = ~*puVar8;
          if (puVar11 == puVar13) break;
          puVar8 = puVar8 + 2;
          puVar6 = puVar6 + 2;
          *puVar6 = ~*puVar11;
        } while (puVar8 != puVar13);
      }
      else {
        uVar10 = iVar2 - 1;
        puVar13 = puVar11 + (uVar10 & 0xfffffffc);
        do {
          uVar12 = *puVar8;
          uVar14 = puVar8[1];
          uVar4 = puVar8[2];
          uVar1 = puVar8[3];
          puVar8 = puVar8 + 4;
          *puVar11 = ~uVar12;
          puVar11[1] = ~uVar14;
          puVar11[2] = ~uVar4;
          puVar11[3] = ~uVar1;
          puVar11 = puVar11 + 4;
        } while (puVar13 != puVar11);
        uVar12 = uVar10 & 0xfffffffc;
        if (((uVar12 != uVar10) &&
            (local_50.d[uVar12 + 1] = ~puVar3[uVar12 + 1], (int)(uVar12 + 2) < iVar2)) &&
           (local_50.d[uVar12 + 2] = ~puVar3[uVar12 + 2], (int)(uVar12 + 3) < iVar2)) {
          local_50.d[uVar12 + 3] = ~puVar3[uVar12 + 3];
        }
      }
    }
    local_50.top = iVar2;
LAB_0008cce2:
    if ((a->neg == 0) && (iVar7 = BN_ucmp(a,m), iVar7 < 0)) {
      iVar7 = FUN_0009190c(&local_3c,a,mont,ctx);
    }
    else {
      iVar7 = BN_nnmod(&local_3c,a,m,ctx);
      if (iVar7 == 0) goto LAB_0008ccfe;
      iVar7 = FUN_0009190c(&local_3c,&local_3c,mont,ctx);
    }
    if (iVar7 != 0) {
      iVar7 = local_50.top;
      if (iVar2 <= local_50.top) {
        iVar7 = iVar2;
      }
      if (0 < iVar7) {
        iVar18 = 0;
        puVar13 = local_50.d;
        do {
          puVar6 = puVar13 + 1;
          *(uint *)((int)pvVar15 + iVar18 * 4) = *puVar13;
          iVar18 = iVar18 + uVar16;
          puVar13 = puVar6;
        } while (local_50.d + iVar7 != puVar6);
      }
      iVar7 = local_3c.top;
      if (iVar2 <= local_3c.top) {
        iVar7 = iVar2;
      }
      if (0 < iVar7) {
        pvVar9 = pvVar15;
        puVar13 = local_3c.d;
        do {
          puVar6 = puVar13 + 1;
          *(uint *)((int)pvVar9 + 4) = *puVar13;
          pvVar9 = (void *)((int)pvVar9 + uVar16 * 4);
          puVar13 = puVar6;
        } while (local_3c.d + iVar7 != puVar6);
      }
      if (local_5c != 1) {
        *puVar17 = (uint)ctx;
        iVar7 = FUN_000917c8(&local_50,&local_3c,&local_3c,mont);
        if (iVar7 == 0) goto LAB_0008ccfe;
        iVar7 = local_50.top;
        if (iVar2 <= local_50.top) {
          iVar7 = iVar2;
        }
        if (0 < iVar7) {
          pvVar9 = pvVar15;
          puVar3 = local_50.d;
          do {
            puVar13 = puVar3 + 1;
            *(ulong *)((int)pvVar9 + 8) = *puVar3;
            pvVar9 = (void *)((int)pvVar9 + uVar16 * 4);
            puVar3 = puVar13;
          } while (local_50.d + iVar7 != puVar13);
        }
        if (3 < uVar16) {
          uVar10 = 3;
          do {
            *puVar17 = (uint)ctx;
            iVar7 = FUN_000917c8(&local_50,&local_3c,&local_50,mont);
            if (iVar7 == 0) goto LAB_0008ccfe;
            iVar7 = local_50.top;
            if (iVar2 <= local_50.top) {
              iVar7 = iVar2;
            }
            if (0 < iVar7) {
              uVar12 = uVar10;
              puVar3 = local_50.d;
              do {
                puVar13 = puVar3 + 1;
                *(ulong *)((int)pvVar15 + uVar12 * 4) = *puVar3;
                uVar12 = uVar12 + uVar16;
                puVar3 = puVar13;
              } while (local_50.d + iVar7 != puVar13);
            }
            uVar10 = uVar10 + 1;
          } while (uVar10 != uVar16);
        }
      }
      pvVar9 = local_58;
      FUN_0017176c((int)local_58 + -1,local_5c);
      uVar16 = (int)pvVar9 - (extraout_r1 + 1U);
      if ((int)uVar16 < -0x1f) {
LAB_0008cea0:
        uVar12 = 0;
      }
      else {
        uVar10 = uVar16 + 0x1f & (int)uVar16 >> 0x20;
        if (uVar16 < 0xffffffe1) {
          uVar10 = uVar16;
        }
        iVar7 = (int)uVar10 >> 5;
        if (local_54->top <= iVar7) goto LAB_0008cea0;
        local_58 = (void *)(iVar7 * 4);
        uVar10 = uVar16 & 0x1f;
        uVar12 = local_54->d[iVar7];
        if (uVar10 != 0) {
          if (-1 < (int)-uVar16) {
            uVar10 = -(-uVar16 & 0x1f);
          }
          uVar12 = uVar12 >> (uVar10 & 0xff);
          if (iVar7 + 1 < local_54->top) {
            uVar12 = uVar12 | *(ulong *)((int)local_58 + (int)(local_54->d + 1)) <<
                              (0x20 - uVar10 & 0xff);
          }
        }
        uVar12 = uVar12 & (1 << (extraout_r1 + 1U & 0xff)) - 1U;
      }
      *puVar17 = local_5c;
      iVar7 = FUN_0008c614(&local_50,iVar2,pvVar15,uVar12);
      uVar10 = local_5c;
      if (iVar7 != 0) {
        local_70 = iVar2;
        local_58 = pvVar15;
        do {
          pvVar15 = local_58;
          if ((int)uVar16 < 1) {
            iVar2 = BN_from_montgomery(local_60,&local_50,mont,ctx);
            uVar16 = (uint)(iVar2 != 0);
            goto LAB_0008cd00;
          }
          uVar12 = 0;
          do {
            *puVar17 = (uint)ctx;
            uVar12 = uVar12 + 1;
            iVar7 = FUN_000917c8(&local_50,&local_50,&local_50,mont);
            pvVar15 = local_58;
            iVar2 = local_70;
            if (iVar7 == 0) goto LAB_0008cf68;
          } while (uVar10 != uVar12);
          uVar16 = uVar16 - uVar10;
          uVar14 = uVar16 + 0x1f & (int)uVar16 >> 0x20;
          if (uVar10 < uVar12) {
            uVar14 = uVar16;
          }
          iVar7 = (int)uVar14 >> 5;
          if (iVar7 < local_54->top) {
            uVar4 = uVar16 & 0x1f;
            local_5c = iVar7 * 4;
            uVar14 = local_54->d[iVar7];
            if (uVar4 != 0) {
              if (-1 < (int)-uVar16) {
                uVar4 = -(-uVar16 & 0x1f);
              }
              uVar14 = uVar14 >> (uVar4 & 0xff);
              if (iVar7 + 1 < local_54->top) {
                uVar14 = uVar14 | local_54->d[iVar7 + 1] << (0x20 - uVar4 & 0xff);
              }
            }
            uVar14 = uVar14 & local_6c;
          }
          else {
            uVar14 = 0;
          }
          *puVar17 = uVar12;
          iVar2 = FUN_0008c614(&local_3c,iVar2,pvVar15,uVar14);
          if (iVar2 == 0) break;
          *puVar17 = (uint)ctx;
          iVar2 = FUN_000917c8(&local_50,&local_50,&local_3c,mont);
        } while (iVar2 != 0);
LAB_0008cf68:
        pvVar15 = local_58;
      }
    }
  }
  else {
    pBVar5 = BN_value_one();
    iVar7 = FUN_0009190c(&local_50,pBVar5,mont,ctx);
    if (iVar7 != 0) goto LAB_0008cce2;
  }
LAB_0008ccfe:
  uVar16 = 0;
LAB_0008cd00:
  if (in_mont == (BN_MONT_CTX *)0x0) {
    BN_MONT_CTX_free(mont);
  }
  OPENSSL_cleanse(pvVar15,local_64);
  CRYPTO_free(local_68);
LAB_0008cd20:
  BN_CTX_end(ctx);
  return uVar16;
}
