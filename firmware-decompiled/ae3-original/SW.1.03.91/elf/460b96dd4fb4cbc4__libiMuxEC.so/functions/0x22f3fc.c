// 功能：功能未能确认；可见对 ERR_put_error、EC_POINT_set_to_infinity 的调用。
// rea decompile_all
// name: FUN_0022f3fc
// address: 0x22f3fc
// body: available
// range: 0x22f3fc-0x22f3ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0022f3fc(EC_GROUP *param_1,EC_POINT *param_2,BIGNUM *param_3,ulong param_4,
                 undefined8 *param_5,undefined8 *param_6,BN_CTX *param_7)

{
  long lVar1;
  undefined8 *puVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  ulong uVar9;
  long *ptr;
  BIGNUM *pBVar10;
  ulong uVar11;
  void *pvVar12;
  EC_POINT **points;
  EC_POINT *pEVar13;
  EC_POINT *pEVar14;
  void *__dest;
  undefined8 uVar15;
  EC_POINT **ppEVar16;
  long lVar17;
  undefined8 uVar18;
  long lVar19;
  long *plVar20;
  void *__src;
  ulong uVar21;
  ulong uVar22;
  long *plVar23;
  BN_CTX *pBStack_98;
  void *pvStack_90;
  void *pvStack_88;
  void *pvStack_80;
  ulong uStack_78;
  ulong uStack_70;
  ulong uStack_68;
  EC_POINT *pEStack_60;
  ulong uStack_50;
  ulong uStack_48;
  long lStack_40;
  size_t sStack_38;
  ulong uStack_8;
  
  lVar19 = *(long *)param_1;
  if (lVar19 != *(long *)param_2) {
    ERR_put_error(0x10,0xbb,0x65,"ec_mult.c",0x246);
    return 0;
  }
  if (param_3 == (BIGNUM *)0x0 && param_4 == 0) {
    uVar6 = EC_POINT_set_to_infinity(param_1,param_2);
    return uVar6;
  }
  if ((*(int *)(param_1 + 0x18) != 0) && (*(int *)(param_1 + 0x30) != 0)) {
    if (param_3 != (BIGNUM *)0x0 && param_4 == 0) {
      uVar15 = 0;
LAB_0022f894:
      uVar6 = FUN_0022ee38(param_1,param_2,param_3,uVar15,param_7);
      return uVar6;
    }
    if (param_3 == (BIGNUM *)0x0 && param_4 == 1) {
      param_3 = (BIGNUM *)*param_6;
      uVar15 = *param_5;
      goto LAB_0022f894;
    }
  }
  if (param_4 != 0) {
    if (lVar19 == *(long *)*param_5) {
      uVar9 = 0;
      do {
        uVar9 = uVar9 + 1;
        if (param_4 == uVar9) goto LAB_0022f4a8;
      } while (lVar19 == *(long *)param_5[uVar9]);
    }
    ERR_put_error(0x10,0xbb,0x65,"ec_mult.c",0x26c);
    return 0;
  }
LAB_0022f4a8:
  pBStack_98 = (BN_CTX *)0x0;
  if (param_7 == (BN_CTX *)0x0) {
    param_7 = BN_CTX_new();
    if (param_7 == (BN_CTX *)0x0) {
      return 0;
    }
    pBStack_98 = param_7;
  }
  uStack_68 = param_4;
  if (param_3 == (BIGNUM *)0x0) {
    iVar7 = (int)param_4;
    uStack_78 = 0;
    pEStack_60 = (EC_POINT *)0x0;
    bVar5 = false;
    uStack_50 = 0;
    uStack_48 = 0;
    lStack_40 = 0;
    uStack_70 = param_4;
LAB_0022f51c:
    iVar8 = iVar7 << 3;
    pvStack_88 = CRYPTO_malloc(iVar8,"ec_mult.c",0x2a7);
    pvStack_90 = CRYPTO_malloc(iVar8,"ec_mult.c",0x2a8);
    ptr = CRYPTO_malloc((iVar7 + 1) * 8,"ec_mult.c",0x2aa);
    pvStack_80 = CRYPTO_malloc(iVar8,"ec_mult.c",0x2ab);
    if (((ptr == (long *)0x0) || (*ptr = 0, pvStack_88 == (void *)0x0 || pvStack_90 == (void *)0x0))
       || (pvStack_80 == (void *)0x0)) {
      ERR_put_error(0x10,0xbb,0x41,"ec_mult.c",0x2b2);
      points = (EC_POINT **)0x0;
      if (pBStack_98 != (BN_CTX *)0x0) goto LAB_0022f7ac;
      goto LAB_0022f7b0;
    }
    uVar9 = 0;
    sStack_38 = 0;
    uVar21 = 0;
    if (uStack_68 != 0) {
      sStack_38 = 0;
      do {
        pBVar10 = param_3;
        if (uVar9 < param_4) {
          uVar6 = BN_num_bits((BIGNUM *)param_6[uVar9]);
          if (uVar6 < 2000) goto LAB_0022f5e4;
          uVar15 = 6;
          *(undefined8 *)((long)pvStack_88 + uVar9 * 8) = 6;
          sStack_38 = sStack_38 + 0x20;
          ptr[uVar9 + 1] = 0;
LAB_0022f62c:
          pBVar10 = (BIGNUM *)param_6[uVar9];
        }
        else {
          uVar6 = BN_num_bits(param_3);
          if (uVar6 < 2000) {
LAB_0022f5e4:
            if (uVar6 < 800) {
              if (uVar6 < 300) {
                if (uVar6 < 0x46) {
                  if (uVar6 < 0x14) {
                    lVar19 = 1;
                    uVar15 = 1;
                    uVar18 = 1;
                  }
                  else {
                    lVar19 = 2;
                    uVar18 = 2;
                    uVar15 = 2;
                  }
                }
                else {
                  uVar15 = 3;
                  lVar19 = 4;
                  uVar18 = 3;
                }
              }
              else {
                uVar15 = 4;
                lVar19 = 8;
                uVar18 = 4;
              }
            }
            else {
              uVar15 = 5;
              lVar19 = 0x10;
              uVar18 = 5;
            }
            *(undefined8 *)((long)pvStack_88 + uVar9 * 8) = uVar18;
            sStack_38 = sStack_38 + lVar19;
            ptr[uVar9 + 1] = 0;
            if (uVar9 < param_4) goto LAB_0022f62c;
          }
          else {
            uVar15 = 6;
            *(undefined8 *)((long)pvStack_88 + uVar9 * 8) = 6;
            sStack_38 = sStack_38 + 0x20;
            ptr[uVar9 + 1] = 0;
          }
        }
        lVar19 = FUN_0022eb48(pBVar10,uVar15,(void *)((long)pvStack_90 + uVar9 * 8));
        ptr[uVar9] = lVar19;
        if (lVar19 == 0) goto LAB_0022fb68;
        uVar11 = *(ulong *)((long)pvStack_90 + uVar9 * 8);
        uVar9 = uVar9 + 1;
        if (uVar21 < uVar11) {
          uVar21 = uVar11;
        }
      } while (uStack_68 != uVar9);
    }
    if (uStack_50 == 0) {
LAB_0022f6f0:
      points = CRYPTO_malloc(((int)sStack_38 + 1) * 8,"ec_mult.c",0x33d);
      if (points == (EC_POINT **)0x0) {
        ERR_put_error(0x10,0xbb,0x41,"ec_mult.c",0x33f);
        goto LAB_0022f7a0;
      }
      points[sStack_38] = (EC_POINT *)0x0;
      ppEVar16 = points;
      if (uVar9 != 0) {
        uVar11 = 0;
        do {
          *(EC_POINT ***)((long)pvStack_80 + uVar11 * 8) = ppEVar16;
          if (1L << ((ulong)((int)*(undefined8 *)((long)pvStack_88 + uVar11 * 8) - 1) & 0x3f) != 0)
          {
            uVar22 = 0;
            do {
              pEVar13 = EC_POINT_new(param_1);
              *ppEVar16 = pEVar13;
              uVar22 = uVar22 + 1;
              ppEVar16 = ppEVar16 + 1;
              if (pEVar13 == (EC_POINT *)0x0) goto LAB_0022f7a0;
            } while (uVar22 < (ulong)(1L << ((ulong)((int)*(undefined8 *)
                                                           ((long)pvStack_88 + uVar11 * 8) - 1) &
                                            0x3f)));
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 != uVar9);
      }
      if (points + sStack_38 != ppEVar16) {
        ERR_put_error(0x10,0xbb,0x44,"ec_mult.c",0x350);
        goto LAB_0022f7a0;
      }
      pEVar13 = EC_POINT_new(param_1);
      if (pEVar13 == (EC_POINT *)0x0) goto LAB_0022f7a0;
      if (uVar9 != 0) {
        uVar11 = 0;
        do {
          pEVar14 = (EC_POINT *)**(undefined8 **)((long)pvStack_80 + uVar11 * 8);
          if (uVar11 < param_4) {
            iVar7 = EC_POINT_copy(pEVar14,(EC_POINT *)param_5[uVar11]);
          }
          else {
            iVar7 = EC_POINT_copy(pEVar14,pEStack_60);
          }
          if (iVar7 == 0) goto LAB_0022fa68;
          if (1 < *(ulong *)((long)pvStack_88 + uVar11 * 8)) {
            iVar7 = EC_POINT_dbl(param_1,pEVar13,
                                 (EC_POINT *)**(undefined8 **)((long)pvStack_80 + uVar11 * 8),
                                 param_7);
            if (iVar7 == 0) goto LAB_0022fa68;
            if (1 < (ulong)(1L << ((ulong)((int)*(undefined8 *)((long)pvStack_88 + uVar11 * 8) - 1)
                                  & 0x3f))) {
              lVar19 = 0;
              uVar22 = 1;
              do {
                lVar17 = *(long *)((long)pvStack_80 + uVar11 * 8);
                puVar2 = (undefined8 *)(lVar17 + lVar19);
                lVar19 = lVar19 + 8;
                lVar1 = uVar22 * 8;
                uVar22 = uVar22 + 1;
                iVar7 = EC_POINT_add(param_1,*(EC_POINT **)(lVar17 + lVar1),(EC_POINT *)*puVar2,
                                     pEVar13,param_7);
                if (iVar7 == 0) goto LAB_0022fa68;
              } while (uVar22 < (ulong)(1L << ((ulong)((int)*(undefined8 *)
                                                             ((long)pvStack_88 + uVar11 * 8) - 1) &
                                              0x3f)));
            }
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 != uVar9);
      }
      iVar7 = EC_POINTs_make_affine(param_1,sStack_38,points,param_7);
      if (iVar7 == 0) {
LAB_0022fa68:
        uVar6 = 0;
      }
      else {
        iVar7 = (int)uVar21 + -1;
        bVar5 = true;
        uStack_78 = (ulong)iVar7;
        uVar6 = 0;
        for (; -1 < iVar7; iVar7 = iVar7 + -1) {
          if ((!bVar5) && (iVar8 = EC_POINT_dbl(param_1,param_2,param_2,param_7), iVar8 == 0))
          goto LAB_0022fa68;
          uVar9 = 0;
          if (uStack_70 != 0) {
            do {
              if (uStack_78 < *(ulong *)((long)pvStack_90 + uVar9 * 8)) {
                cVar4 = *(char *)(ptr[uVar9] + uStack_78);
                iVar8 = (int)cVar4;
                if (iVar8 != 0) {
                  iVar3 = -iVar8;
                  if (-1 < iVar8) {
                    iVar3 = (int)cVar4;
                  }
                  if (uVar6 != -((int)cVar4 >> 0x1f)) {
                    if ((!bVar5) && (iVar8 = EC_POINT_invert(param_1,param_2,param_7), iVar8 == 0))
                    goto LAB_0022fa68;
                    uVar6 = uVar6 ^ 1;
                  }
                  pEVar14 = *(EC_POINT **)
                             (*(long *)((long)pvStack_80 + uVar9 * 8) + (long)(iVar3 >> 1) * 8);
                  if (bVar5) {
                    iVar8 = EC_POINT_copy(param_2,pEVar14);
                    if (iVar8 == 0) goto LAB_0022fa68;
                    bVar5 = false;
                  }
                  else {
                    iVar8 = EC_POINT_add(param_1,param_2,param_2,pEVar14,param_7);
                    if (iVar8 == 0) goto LAB_0022fa68;
                  }
                }
              }
              uVar9 = uVar9 + 1;
            } while (uStack_70 != uVar9);
          }
          uStack_78 = uStack_78 - 1;
        }
        if (bVar5) {
          iVar7 = EC_POINT_set_to_infinity(param_1,param_2);
          uVar6 = (uint)(iVar7 != 0);
        }
        else if (uVar6 == 0) {
          uVar6 = 1;
        }
        else {
          iVar7 = EC_POINT_invert(param_1,param_2,param_7);
          uVar6 = (uint)(iVar7 != 0);
        }
      }
      if (pBStack_98 != (BN_CTX *)0x0) {
        BN_CTX_free(pBStack_98);
      }
      EC_POINT_free(pEVar13);
      goto LAB_0022fa84;
    }
    if (uStack_78 == 0) {
      if (bVar5) goto LAB_0022f6f0;
      points = (EC_POINT **)0x0;
      ERR_put_error(0x10,0xbb,0x44,"ec_mult.c",0x2d0);
    }
    else {
      iVar7 = 0x2d9;
      uStack_8 = 0;
      if (bVar5) {
LAB_0022fc08:
        points = (EC_POINT **)0x0;
        ERR_put_error(0x10,0xbb,0x44,"ec_mult.c",iVar7);
      }
      else {
        uVar15 = *(undefined8 *)(uStack_78 + 0x18);
        *(undefined8 *)((long)pvStack_88 + param_4 * 8) = uVar15;
        pvVar12 = (void *)FUN_0022eb48(param_3,uVar15,&uStack_8);
        if (pvVar12 != (void *)0x0) {
          if (uVar21 < uStack_8) {
            if (uStack_8 < uStack_48 * uStack_50) {
              uStack_70 = 0;
              if (uStack_48 != 0) {
                uStack_70 = ((uStack_8 - 1) + uStack_48) / uStack_48;
              }
              if (*(ulong *)(uStack_78 + 0x10) < uStack_70) {
                iVar7 = 0x306;
                goto LAB_0022fc08;
              }
              uStack_70 = param_4 + uStack_70;
            }
            plVar20 = *(long **)(uStack_78 + 0x20);
            if (param_4 < uStack_70) {
              __src = pvVar12;
              plVar23 = ptr + param_4;
              uVar11 = param_4;
              do {
                if (uVar11 < uStack_70 - 1) {
                  *(ulong *)((long)pvStack_90 + uVar11 * 8) = uStack_48;
                  if (uStack_8 < uStack_48) {
                    iVar7 = 0x314;
                    goto LAB_0022fc08;
                  }
                  uVar22 = *(ulong *)((long)pvStack_90 + uVar11 * 8);
                  uStack_8 = uStack_8 - uStack_48;
                }
                else {
                  *(ulong *)((long)pvStack_90 + uVar11 * 8) = uStack_8;
                  uVar22 = uStack_8;
                }
                plVar23[1] = 0;
                __dest = CRYPTO_malloc((int)uVar22,"ec_mult.c",800);
                *plVar23 = (long)__dest;
                if (__dest == (void *)0x0) {
                  iVar8 = 0x322;
                  iVar7 = 0x41;
LAB_0022fb54:
                  ERR_put_error(0x10,0xbb,iVar7,"ec_mult.c",iVar8);
                  CRYPTO_free(pvVar12);
                  goto LAB_0022fb68;
                }
                memcpy(__dest,__src,*(size_t *)((long)pvStack_90 + uVar11 * 8));
                uVar22 = *(ulong *)((long)pvStack_90 + uVar11 * 8);
                if (uVar21 < uVar22) {
                  uVar21 = uVar22;
                }
                if (*plVar20 == 0) {
                  iVar8 = 0x32b;
                  iVar7 = 0x44;
                  goto LAB_0022fb54;
                }
                *(long **)((long)pvStack_80 + uVar11 * 8) = plVar20;
                uVar11 = uVar11 + 1;
                plVar20 = plVar20 + lStack_40;
                __src = (void *)((long)__src + uStack_48);
                plVar23 = plVar23 + 1;
              } while (uVar11 < uStack_70);
            }
            CRYPTO_free(pvVar12);
          }
          else {
            ptr[param_4] = (long)pvVar12;
            uStack_70 = param_4 + 1;
            uVar15 = *(undefined8 *)(uStack_78 + 0x20);
            ptr[param_4 + 1] = 0;
            *(ulong *)((long)pvStack_90 + param_4 * 8) = uStack_8;
            *(undefined8 *)((long)pvStack_80 + param_4 * 8) = uVar15;
            if (uVar21 < uStack_8) {
              uVar21 = uStack_8;
            }
          }
          goto LAB_0022f6f0;
        }
LAB_0022fb68:
        points = (EC_POINT **)0x0;
      }
    }
LAB_0022f7a0:
    if (pBStack_98 != (BN_CTX *)0x0) goto LAB_0022f7ac;
    uVar6 = 0;
    CRYPTO_free(pvStack_88);
  }
  else {
    pEStack_60 = EC_GROUP_get0_generator(param_1);
    if (pEStack_60 != (EC_POINT *)0x0) {
      uStack_78 = EC_EX_DATA_get_data(*(undefined8 *)(param_1 + 0x60),FUN_0022eb18,FUN_0022f2e8,
                                      FUN_0022f368);
      if (uStack_78 != 0) {
        if ((*(long *)(uStack_78 + 0x10) != 0) &&
           (iVar7 = EC_POINT_cmp(param_1,pEStack_60,(EC_POINT *)**(undefined8 **)(uStack_78 + 0x20),
                                 param_7), iVar7 == 0)) {
          uStack_48 = *(ulong *)(uStack_78 + 8);
          iVar7 = BN_num_bits(param_3);
          uStack_50 = *(ulong *)(uStack_78 + 0x10);
          uVar9 = (ulong)((int)*(undefined8 *)(uStack_78 + 0x18) - 1);
          if (*(long *)(uStack_78 + 0x28) == uStack_50 << (uVar9 & 0x3f)) {
            lStack_40 = 1L << (uVar9 & 0x3f);
            uVar9 = 0;
            if (uStack_48 != 0) {
              uVar9 = (ulong)(long)iVar7 / uStack_48;
            }
            if (uVar9 + 1 < uStack_50) {
              uStack_50 = uVar9 + 1;
            }
            uStack_70 = param_4 + uStack_50;
            iVar7 = (int)uStack_70;
            bVar5 = false;
            goto LAB_0022f51c;
          }
          ERR_put_error(0x10,0xbb,0x44,"ec_mult.c",0x299);
          goto LAB_0022fb18;
        }
        uStack_78 = 0;
      }
      bVar5 = true;
      uStack_70 = param_4 + 1;
      iVar7 = (int)uStack_70;
      uStack_50 = 1;
      uStack_48 = 0;
      lStack_40 = 0;
      uStack_68 = uStack_70;
      goto LAB_0022f51c;
    }
    ERR_put_error(0x10,0xbb,0x71,"ec_mult.c",0x27a);
LAB_0022fb18:
    if (pBStack_98 == (BN_CTX *)0x0) {
      uVar6 = 0;
      pvStack_80 = (void *)0x0;
      goto LAB_0022f814;
    }
    points = (EC_POINT **)0x0;
    ptr = (long *)0x0;
    pvStack_90 = (void *)0x0;
    pvStack_88 = (void *)0x0;
    pvStack_80 = (void *)0x0;
LAB_0022f7ac:
    BN_CTX_free(pBStack_98);
LAB_0022f7b0:
    uVar6 = 0;
    if (pvStack_88 != (void *)0x0) {
LAB_0022fa84:
      CRYPTO_free(pvStack_88);
    }
  }
  if (pvStack_90 != (void *)0x0) {
    CRYPTO_free(pvStack_90);
  }
  if (ptr != (long *)0x0) {
    pvVar12 = (void *)*ptr;
    if (pvVar12 != (void *)0x0) {
      plVar20 = ptr;
      do {
        CRYPTO_free(pvVar12);
        plVar20 = plVar20 + 1;
        pvVar12 = (void *)*plVar20;
      } while (pvVar12 != (void *)0x0);
    }
    CRYPTO_free(ptr);
  }
  if (points != (EC_POINT **)0x0) {
    pEVar13 = *points;
    if (pEVar13 != (EC_POINT *)0x0) {
      ppEVar16 = points;
      do {
        EC_POINT_clear_free(pEVar13);
        ppEVar16 = ppEVar16 + 1;
        pEVar13 = *ppEVar16;
      } while (pEVar13 != (EC_POINT *)0x0);
    }
    CRYPTO_free(points);
  }
LAB_0022f814:
  if (pvStack_80 != (void *)0x0) {
    CRYPTO_free(pvStack_80);
  }
  return uVar6;
}

