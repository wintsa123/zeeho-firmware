// 功能：功能未能确认；可见对 BN_is_zero、CRYPTO_malloc 的调用。
// rea decompile_all
// name: FUN_001dd808
// address: 0x1dd808
// body: available
// range: 0x1dd808-0x1de24f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001dd808(EC_GROUP *param_1,EC_POINT *param_2,BIGNUM *param_3,ulong param_4,
                 undefined8 *param_5,undefined8 *param_6,BN_CTX *param_7)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  BIGNUM *pBVar6;
  void *ptr;
  void *__dest;
  ulong uVar7;
  ulong uVar8;
  EC_POINT *pEVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  int iVar12;
  long *plVar13;
  void *__src;
  EC_POINT **ppEVar14;
  undefined8 *ptr_00;
  void *ptr_01;
  EC_POINT *r;
  ulong uVar15;
  void *ptr_02;
  void *ptr_03;
  long lVar16;
  EC_POINT **points;
  ulong uVar17;
  long lVar18;
  EC_POINT *local_60;
  long local_58;
  ulong local_50;
  ulong local_48;
  ulong local_40;
  size_t local_38;
  int local_18;
  ulong local_8;
  
  iVar3 = BN_is_zero(*(undefined8 *)(param_1 + 0x10));
  if ((iVar3 == 0) && (iVar3 = BN_is_zero(*(undefined8 *)(param_1 + 0x18)), iVar3 == 0)) {
    if (param_3 != (BIGNUM *)0x0 && param_4 == 0) {
      uVar10 = 0;
LAB_001dd868:
      uVar4 = FUN_001dd194(param_1,param_2,param_3,uVar10,param_7);
      return uVar4;
    }
    if (param_3 == (BIGNUM *)0x0 && param_4 == 1) {
      uVar10 = *param_5;
      param_3 = (BIGNUM *)*param_6;
      goto LAB_001dd868;
    }
  }
  if (param_3 == (BIGNUM *)0x0) {
    uVar4 = 0;
    lVar18 = 0;
    uVar15 = 0;
    local_60 = (EC_POINT *)0x0;
    local_58 = 0;
    local_48 = 0;
LAB_001dd9d4:
    local_50 = local_48 + param_4;
    iVar3 = (int)local_50 * 8;
    ptr_02 = CRYPTO_malloc(iVar3,"crypto/ec/ec_mult.c",0x200);
    ptr_01 = CRYPTO_malloc(iVar3,"crypto/ec/ec_mult.c",0x201);
    ptr_00 = CRYPTO_malloc(iVar3 + 8,"crypto/ec/ec_mult.c",0x203);
    ptr_03 = CRYPTO_malloc(iVar3,"crypto/ec/ec_mult.c",0x204);
    if (ptr_00 != (undefined8 *)0x0) {
      *ptr_00 = 0;
    }
    if ((ptr_02 == (void *)0x0 || ptr_01 == (void *)0x0) ||
       (ptr_00 == (undefined8 *)0x0 || ptr_03 == (void *)0x0)) {
      iVar12 = 0x20b;
      iVar3 = 0x41;
LAB_001dda68:
      ERR_put_error(0x10,0xbb,iVar3,"crypto/ec/ec_mult.c",iVar12);
LAB_001dda74:
      uVar4 = 0;
    }
    else {
      uVar17 = 0;
      local_40 = 0;
      local_38 = 0;
      uVar8 = param_4 + (long)(int)uVar4;
      while (uVar17 < uVar8) {
        pBVar6 = param_3;
        if (uVar17 < param_4) {
          uVar5 = BN_num_bits((BIGNUM *)param_6[uVar17]);
          if (uVar5 < 2000) goto LAB_001ddb40;
          *(undefined8 *)((long)ptr_02 + uVar17 * 8) = 6;
          lVar16 = 6;
          local_38 = local_38 + 0x20;
          ptr_00[uVar17 + 1] = 0;
LAB_001ddb94:
          pBVar6 = (BIGNUM *)param_6[uVar17];
        }
        else {
          uVar5 = BN_num_bits(param_3);
          if (uVar5 < 2000) {
LAB_001ddb40:
            if (uVar5 < 800) {
              if (uVar5 < 300) {
                if (uVar5 < 0x46) {
                  lVar16 = (ulong)(0x13 < uVar5) + 1;
                }
                else {
                  lVar16 = 3;
                }
              }
              else {
                lVar16 = 4;
              }
            }
            else {
              lVar16 = 5;
            }
            *(long *)((long)ptr_02 + uVar17 * 8) = lVar16;
            local_38 = local_38 + (1L << ((ulong)((int)lVar16 - 1) & 0x3f));
            ptr_00[uVar17 + 1] = 0;
            if (uVar17 < param_4) goto LAB_001ddb94;
          }
          else {
            *(undefined8 *)((long)ptr_02 + uVar17 * 8) = 6;
            lVar16 = 6;
            local_38 = local_38 + 0x20;
            ptr_00[uVar17 + 1] = 0;
          }
        }
        lVar16 = FUN_001a4464(pBVar6,lVar16,(void *)((long)ptr_01 + uVar17 * 8));
        ptr_00[uVar17] = lVar16;
        if (lVar16 == 0) goto LAB_001dda74;
        uVar7 = *(ulong *)((long)ptr_01 + uVar17 * 8);
        uVar17 = uVar17 + 1;
        if (local_40 < uVar7) {
          local_40 = uVar7;
        }
      }
      if (local_48 == 0) {
LAB_001ddcac:
        points = CRYPTO_malloc(((int)local_38 + 1) * 8,"crypto/ec/ec_mult.c",0x296);
        if (points == (EC_POINT **)0x0) {
          iVar12 = 0x298;
          iVar3 = 0x41;
        }
        else {
          points[local_38] = (EC_POINT *)0x0;
          ppEVar14 = points;
          for (uVar15 = 0; uVar8 != uVar15; uVar15 = uVar15 + 1) {
            *(EC_POINT ***)((long)ptr_03 + uVar15 * 8) = ppEVar14;
            for (uVar17 = 0;
                uVar17 < (ulong)(1L << ((ulong)((int)*(undefined8 *)((long)ptr_02 + uVar15 * 8) - 1)
                                       & 0x3f)); uVar17 = uVar17 + 1) {
              pEVar9 = EC_POINT_new(param_1);
              *ppEVar14 = pEVar9;
              r = (EC_POINT *)0x0;
              if (pEVar9 == (EC_POINT *)0x0) goto LAB_001de1b8;
              ppEVar14 = ppEVar14 + 1;
            }
          }
          if (points + local_38 == ppEVar14) {
            r = EC_POINT_new(param_1);
            if (r == (EC_POINT *)0x0) {
LAB_001de1b8:
              uVar4 = 0;
            }
            else {
              for (uVar15 = 0; uVar8 != uVar15; uVar15 = uVar15 + 1) {
                if (uVar15 < param_4) {
                  pEVar9 = (EC_POINT *)param_5[uVar15];
                }
                else {
                  pEVar9 = local_60;
                }
                iVar3 = EC_POINT_copy((EC_POINT *)**(undefined8 **)((long)ptr_03 + uVar15 * 8),
                                      pEVar9);
                uVar4 = 0;
                if (iVar3 == 0) goto LAB_001dd914;
                if (1 < *(ulong *)((long)ptr_02 + uVar15 * 8)) {
                  iVar3 = EC_POINT_dbl(param_1,r,
                                       (EC_POINT *)**(undefined8 **)((long)ptr_03 + uVar15 * 8),
                                       param_7);
                  uVar4 = 0;
                  if (iVar3 == 0) goto LAB_001dd914;
                  for (uVar17 = 1;
                      uVar17 < (ulong)(1L << ((ulong)((int)*(undefined8 *)
                                                            ((long)ptr_02 + uVar15 * 8) - 1) & 0x3f)
                                      ); uVar17 = uVar17 + 1) {
                    lVar18 = *(long *)((long)ptr_03 + uVar15 * 8);
                    iVar3 = EC_POINT_add(param_1,*(EC_POINT **)(lVar18 + uVar17 * 8),
                                         *(EC_POINT **)(lVar18 + uVar17 * 8 + -8),r,param_7);
                    uVar4 = 0;
                    if (iVar3 == 0) goto LAB_001dd914;
                  }
                }
              }
              iVar3 = EC_POINTs_make_affine(param_1,local_38,points,param_7);
              uVar4 = 0;
              if (iVar3 != 0) {
                bVar2 = true;
                uVar5 = 0;
                local_18 = (int)local_40 + -1;
                local_38 = (size_t)local_18;
                for (; -1 < local_18; local_18 = local_18 + -1) {
                  if (!bVar2) {
                    iVar3 = EC_POINT_dbl(param_1,param_2,param_2,param_7);
                    uVar4 = 0;
                    if (iVar3 == 0) goto LAB_001dd914;
                  }
                  for (uVar15 = 0; local_50 != uVar15; uVar15 = uVar15 + 1) {
                    if (local_38 < *(ulong *)((long)ptr_01 + uVar15 * 8)) {
                      cVar1 = *(char *)(ptr_00[uVar15] + local_38);
                      iVar3 = (int)cVar1;
                      if (iVar3 != 0) {
                        iVar12 = -iVar3;
                        if (-1 < iVar3) {
                          iVar12 = (int)cVar1;
                        }
                        if (uVar5 != -((int)cVar1 >> 0x1f)) {
                          if ((!bVar2) &&
                             (iVar3 = EC_POINT_invert(param_1,param_2,param_7), iVar3 == 0)) {
                            uVar4 = 0;
                            goto LAB_001dd914;
                          }
                          uVar5 = uVar5 ^ 1;
                        }
                        pEVar9 = *(EC_POINT **)
                                  (*(long *)((long)ptr_03 + uVar15 * 8) + (long)(iVar12 >> 1) * 8);
                        if (bVar2) {
                          iVar3 = EC_POINT_copy(param_2,pEVar9);
                          uVar4 = 0;
                          if (iVar3 == 0) goto LAB_001dd914;
                          bVar2 = false;
                        }
                        else {
                          iVar3 = EC_POINT_add(param_1,param_2,param_2,pEVar9,param_7);
                          if (iVar3 == 0) {
                            uVar4 = 0;
                            goto LAB_001dd914;
                          }
                        }
                      }
                    }
                  }
                  local_38 = local_38 - 1;
                }
                if (bVar2) {
                  iVar3 = EC_POINT_set_to_infinity(param_1,param_2);
                }
                else {
                  if (uVar5 == 0) {
                    uVar4 = 1;
                    goto LAB_001dd914;
                  }
                  iVar3 = EC_POINT_invert(param_1,param_2,param_7);
                }
                uVar4 = (uint)(iVar3 != 0);
              }
            }
            goto LAB_001dd914;
          }
          iVar12 = 0x2a9;
          iVar3 = 0x44;
        }
        uVar4 = 0;
        ERR_put_error(0x10,0xbb,iVar3,"crypto/ec/ec_mult.c",iVar12);
        goto LAB_001dd910;
      }
      if (lVar18 != 0) {
        local_8 = 0;
        if (uVar4 != 0) {
          iVar12 = 0x232;
          iVar3 = 0x44;
          goto LAB_001dda68;
        }
        uVar10 = *(undefined8 *)(lVar18 + 0x18);
        lVar16 = param_4 * 8;
        *(undefined8 *)((long)ptr_02 + lVar16) = uVar10;
        ptr = (void *)FUN_001a4464(param_3,uVar10,&local_8);
        if (ptr != (void *)0x0) {
          if (local_8 <= local_40) {
            ptr_00[param_4] = ptr;
            local_50 = param_4 + 1;
            ptr_00[param_4 + 1] = 0;
            *(ulong *)((long)ptr_01 + lVar16) = local_8;
            *(undefined8 *)((long)ptr_03 + lVar16) = *(undefined8 *)(lVar18 + 0x20);
            goto LAB_001ddcac;
          }
          if (local_8 < uVar15 * local_48) {
            local_50 = 0;
            if (uVar15 != 0) {
              local_50 = ((local_8 - 1) + uVar15) / uVar15;
            }
            if (*(ulong *)(lVar18 + 0x10) < local_50) {
              ERR_put_error(0x10,0xbb,0x44,"crypto/ec/ec_mult.c",0x25d);
LAB_001ddd40:
              CRYPTO_free(ptr);
              goto LAB_001dda74;
            }
            local_50 = param_4 + local_50;
          }
          puVar11 = ptr_00 + param_4;
          plVar13 = *(long **)(lVar18 + 0x20);
          __src = ptr;
          for (uVar17 = param_4; uVar17 < local_50; uVar17 = uVar17 + 1) {
            if (uVar17 < local_50 - 1) {
              *(ulong *)((long)ptr_01 + uVar17 * 8) = uVar15;
              if (local_8 < uVar15) {
                ERR_put_error(0x10,0xbb,0x44,"crypto/ec/ec_mult.c",0x26c);
                goto LAB_001ddd40;
              }
              local_8 = local_8 - uVar15;
            }
            else {
              *(ulong *)((long)ptr_01 + uVar17 * 8) = local_8;
            }
            uVar10 = *(undefined8 *)((long)ptr_01 + uVar17 * 8);
            puVar11[1] = 0;
            __dest = CRYPTO_malloc((int)uVar10,"crypto/ec/ec_mult.c",0x279);
            *puVar11 = __dest;
            if (__dest == (void *)0x0) {
              ERR_put_error(0x10,0xbb,0x41,"crypto/ec/ec_mult.c",0x27b);
              goto LAB_001ddd40;
            }
            memcpy(__dest,__src,*(size_t *)((long)ptr_01 + uVar17 * 8));
            uVar7 = *(ulong *)((long)ptr_01 + uVar17 * 8);
            if (local_40 < uVar7) {
              local_40 = uVar7;
            }
            puVar11 = puVar11 + 1;
            if (*plVar13 == 0) {
              ERR_put_error(0x10,0xbb,0x44,"crypto/ec/ec_mult.c",0x284);
              goto LAB_001ddd40;
            }
            __src = (void *)((long)__src + uVar15);
            *(long **)((long)ptr_03 + uVar17 * 8) = plVar13;
            plVar13 = plVar13 + local_58;
          }
          CRYPTO_free(ptr);
          goto LAB_001ddcac;
        }
        goto LAB_001dda74;
      }
      if (uVar4 == 1) goto LAB_001ddcac;
      ERR_put_error(0x10,0xbb,0x44,"crypto/ec/ec_mult.c",0x229);
    }
    points = (EC_POINT **)0x0;
  }
  else {
    local_60 = EC_GROUP_get0_generator(param_1);
    if (local_60 != (EC_POINT *)0x0) {
      lVar18 = *(long *)(param_1 + 0xa0);
      if (lVar18 != 0) {
        if ((*(long *)(lVar18 + 0x10) != 0) &&
           (iVar3 = EC_POINT_cmp(param_1,local_60,(EC_POINT *)**(undefined8 **)(lVar18 + 0x20),
                                 param_7), iVar3 == 0)) {
          uVar15 = *(ulong *)(lVar18 + 8);
          iVar3 = BN_num_bits(param_3);
          local_48 = *(ulong *)(lVar18 + 0x10);
          uVar8 = (ulong)((int)*(undefined8 *)(lVar18 + 0x18) - 1);
          if (*(long *)(lVar18 + 0x28) == local_48 << (uVar8 & 0x3f)) {
            uVar17 = 0;
            if (uVar15 != 0) {
              uVar17 = (ulong)(long)iVar3 / uVar15;
            }
            if (uVar17 + 1 < local_48) {
              local_48 = uVar17 + 1;
            }
            local_58 = 1L << (uVar8 & 0x3f);
            uVar4 = 0;
            goto LAB_001dd9d4;
          }
          ERR_put_error(0x10,0xbb,0x44,"crypto/ec/ec_mult.c",0x1f2);
          goto LAB_001dd8fc;
        }
        lVar18 = 0;
      }
      uVar4 = 1;
      uVar15 = 0;
      local_58 = 0;
      local_48 = 1;
      goto LAB_001dd9d4;
    }
    ERR_put_error(0x10,0xbb,0x71,"crypto/ec/ec_mult.c",0x1d6);
LAB_001dd8fc:
    uVar4 = 0;
    ptr_03 = (void *)0x0;
    points = (EC_POINT **)0x0;
    ptr_01 = (void *)0x0;
    ptr_00 = (undefined8 *)0x0;
    ptr_02 = (void *)0x0;
  }
LAB_001dd910:
  r = (EC_POINT *)0x0;
LAB_001dd914:
  EC_POINT_free(r);
  CRYPTO_free(ptr_02);
  CRYPTO_free(ptr_01);
  if (ptr_00 != (undefined8 *)0x0) {
    for (puVar11 = ptr_00; (void *)*puVar11 != (void *)0x0; puVar11 = puVar11 + 1) {
      CRYPTO_free((void *)*puVar11);
    }
    CRYPTO_free(ptr_00);
  }
  if (points != (EC_POINT **)0x0) {
    for (ppEVar14 = points; *ppEVar14 != (EC_POINT *)0x0; ppEVar14 = ppEVar14 + 1) {
      EC_POINT_clear_free(*ppEVar14);
    }
    CRYPTO_free(points);
  }
  CRYPTO_free(ptr_03);
  return uVar4;
}

