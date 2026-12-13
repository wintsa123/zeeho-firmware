// 功能：功能未能确认；可见对 ERR_put_error、BN_set_word 的调用。
// rea decompile_all
// name: BN_mod_exp_mont_consttime
// address: 0x2962b0
// body: available
// range: 0x2962b0-0x296a57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int BN_mod_exp_mont_consttime
              (BIGNUM *rr,BIGNUM *a,BIGNUM *p,BIGNUM *m,BN_CTX *ctx,BN_MONT_CTX *in_mont)

{
  uint uVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  ulong *puVar11;
  BIGNUM *pBVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  uint uVar15;
  long lVar16;
  ulong *puVar17;
  ulong uVar18;
  uint uVar19;
  long lVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined1 auStack_140 [128];
  int local_5c;
  BIGNUM *local_58;
  void *local_50;
  BN_MONT_CTX *local_48;
  undefined4 *local_40;
  uint local_38;
  uint local_34;
  BIGNUM local_30;
  BIGNUM local_18;
  
  uVar19 = m->top;
  uVar18 = (ulong)uVar19;
  if (((int)uVar19 < 1) || (uVar15 = (uint)*m->d, (uVar15 & 1) == 0)) {
    ERR_put_error(3,0x7c,0x66,"bn_exp.c",0x2d5);
    return 0;
  }
  iVar3 = p->top * 0x20;
  if (iVar3 == 0) {
    if (uVar15 == 1 && uVar19 == 1) {
      BN_set_word(rr,0);
      return 1;
    }
    iVar3 = BN_set_word(rr,1);
    return iVar3;
  }
  BN_CTX_start(ctx);
  local_48 = in_mont;
  if (in_mont == (BN_MONT_CTX *)0x0) {
    local_48 = BN_MONT_CTX_new();
    if (local_48 != (BN_MONT_CTX *)0x0) {
      iVar8 = BN_MONT_CTX_set(local_48,m,ctx);
      if (iVar8 == 0) {
        BN_MONT_CTX_free(local_48);
        uVar19 = 0;
        goto LAB_002967c0;
      }
      goto LAB_00296378;
    }
LAB_002968d8:
    uVar19 = 0;
    goto LAB_002967c0;
  }
LAB_00296378:
  if (iVar3 < 0x3aa) {
    if (iVar3 < 0x133) {
      if (iVar3 < 0x5a) {
        if (iVar3 < 0x17) {
          lVar20 = 2;
          local_38 = 1;
          local_34 = 2;
        }
        else {
          lVar20 = 8;
          local_38 = 3;
          local_34 = 8;
        }
      }
      else {
        lVar20 = 0x10;
        local_38 = 4;
        local_34 = 0x10;
      }
    }
    else {
      lVar20 = 0x20;
      local_38 = 5;
      local_34 = 0x20;
    }
  }
  else {
    lVar20 = 0x40;
    local_38 = 6;
    local_34 = 0x40;
  }
  uVar15 = uVar19 * 2;
  if ((int)(uVar19 * 2) < (int)local_34) {
    uVar15 = local_34;
  }
  iVar8 = (uVar15 + (uVar19 << (ulong)local_38)) * 4;
  if (iVar8 < 0xc00) {
    local_50 = (void *)0x0;
    local_40 = (undefined4 *)
               (((ulong)(auStack_140 + (0x80 - ((long)(iVar8 + 0x40) + 0x1eU & 0xfffffffffffffff0)))
                & 0xffffffffffffffc0) + 0x40);
    memset(local_40,0,(long)iVar8);
  }
  else {
    local_50 = CRYPTO_malloc(iVar8 + 0x40,"bn_exp.c",0x33a);
    if (local_50 == (void *)0x0) {
      if (in_mont == (BN_MONT_CTX *)0x0) {
        uVar19 = 0;
        BN_MONT_CTX_free(local_48);
        goto LAB_002967c0;
      }
      goto LAB_002968d8;
    }
    local_40 = (undefined4 *)(((ulong)local_50 & 0xffffffffffffffc0) + 0x40);
    memset(local_40,0,(long)iVar8);
  }
  puVar17 = m->d;
  uVar9 = -(ulong)(uVar19 >> 0x1f) & 0xfffffffc00000000 | uVar18 << 2;
  local_30.top = 0;
  local_30.neg = 0;
  local_30.flags = 2;
  local_18.top = 0;
  lVar20 = uVar9 * lVar20;
  local_18.neg = 0;
  local_18.flags = 2;
  local_30.d = (ulong *)((long)local_40 + lVar20);
  local_18.d = (ulong *)((long)local_30.d + uVar9);
  local_30.dmax = uVar19;
  local_18.dmax = uVar19;
  if (*(int *)((long)puVar17 + (uVar9 - 4)) < 0) {
    *(int *)((long)local_40 + lVar20) = -(int)*puVar17;
    if (uVar19 != 1) {
      if ((int *)((long)local_40 + lVar20 + 4) < (int *)((long)puVar17 + 0x14U) &&
          (int *)((long)puVar17 + 4U) < (int *)((long)local_40 + lVar20 + 0x14) || uVar19 - 1 < 8) {
        lVar20 = 1;
        do {
          *(uint *)((long)local_30.d + lVar20 * 4) = ~*(uint *)((long)puVar17 + lVar20 * 4);
          lVar20 = lVar20 + 1;
        } while ((int)lVar20 < (int)uVar19);
      }
      else {
        uVar9 = -((long)puVar17 + 4U >> 2);
        iVar4 = 1;
        uVar15 = (uint)uVar9 & 3;
        if ((uVar9 & 3) != 0) {
          iVar4 = 2;
          *(uint *)((long)local_30.d + 4) = ~*(uint *)((long)puVar17 + 4);
          if (uVar15 != 1) {
            iVar4 = 3;
            *(uint *)(local_30.d + 1) = ~(uint)puVar17[1];
            if (uVar15 == 3) {
              iVar4 = 4;
              *(uint *)((long)local_30.d + 0xc) = ~*(uint *)((long)puVar17 + 0xc);
            }
          }
        }
        uVar1 = (uVar19 - 1) - uVar15;
        lVar16 = (ulong)uVar15 * 4 + 4;
        uVar15 = 0;
        lVar10 = 0;
        do {
          puVar2 = (undefined8 *)((long)puVar17 + lVar10 + lVar16);
          uVar22 = puVar2[1];
          uVar21 = *puVar2;
          uVar15 = uVar15 + 1;
          puVar2 = (undefined8 *)((long)local_40 + lVar10 + lVar20 + lVar16);
          puVar2[1] = CONCAT17(~(byte)((ulong)uVar22 >> 0x38),
                               CONCAT16(~(byte)((ulong)uVar22 >> 0x30),
                                        CONCAT15(~(byte)((ulong)uVar22 >> 0x28),
                                                 CONCAT14(~(byte)((ulong)uVar22 >> 0x20),
                                                          CONCAT13(~(byte)((ulong)uVar22 >> 0x18),
                                                                   CONCAT12(~(byte)((ulong)uVar22 >>
                                                                                   0x10),
                                                                            CONCAT11(~(byte)((ulong)
                                                  uVar22 >> 8),~(byte)uVar22)))))));
          *puVar2 = CONCAT17(~(byte)((ulong)uVar21 >> 0x38),
                             CONCAT16(~(byte)((ulong)uVar21 >> 0x30),
                                      CONCAT15(~(byte)((ulong)uVar21 >> 0x28),
                                               CONCAT14(~(byte)((ulong)uVar21 >> 0x20),
                                                        CONCAT13(~(byte)((ulong)uVar21 >> 0x18),
                                                                 CONCAT12(~(byte)((ulong)uVar21 >>
                                                                                 0x10),
                                                                          CONCAT11(~(byte)((ulong)
                                                  uVar21 >> 8),~(byte)uVar21)))))));
          lVar10 = lVar10 + 0x10;
        } while (uVar15 < uVar1 >> 2);
        iVar4 = (uVar1 & 0xfffffffc) + iVar4;
        if ((uVar1 & 0xfffffffc) != uVar1) {
          lVar16 = (long)iVar4;
          lVar20 = lVar16 * 4;
          *(uint *)((long)local_30.d + lVar16 * 4) = ~*(uint *)((long)puVar17 + lVar16 * 4);
          if ((((iVar4 + 1 < (int)uVar19) &&
               (*(uint *)((long)local_30.d + lVar20 + 4) =
                     ~*(uint *)((long)puVar17 + (lVar16 + 1) * 4), iVar4 + 2 < (int)uVar19)) &&
              (*(uint *)((long)local_30.d + lVar20 + 8) =
                    ~*(uint *)((long)puVar17 + (lVar16 + 2) * 4), iVar4 + 3 < (int)uVar19)) &&
             ((*(uint *)((long)local_30.d + lVar20 + 0xc) =
                    ~*(uint *)((long)puVar17 + (lVar16 + 3) * 4), iVar4 + 4 < (int)uVar19 &&
              (*(uint *)((long)local_30.d + lVar20 + 0x10) =
                    ~*(uint *)((long)puVar17 + (lVar16 + 4) * 4), iVar4 + 5 < (int)uVar19)))) {
            *(uint *)((long)local_30.d + lVar20 + 0x14) =
                 ~*(uint *)((long)puVar17 + (lVar16 + 5) * 4);
          }
        }
      }
    }
    local_30.top = uVar19;
LAB_002965e0:
    if ((a->neg == 0) && (iVar4 = BN_ucmp(a,m), iVar4 < 0)) {
      iVar4 = bn_to_mont_fixed_top(&local_18,a,local_48,ctx);
      if (iVar4 != 0) {
LAB_00296614:
        local_58 = &local_18;
        uVar15 = local_30.top;
        if ((int)uVar19 < local_30.top) {
          uVar15 = uVar19;
        }
        if (0 < (int)uVar15) {
          puVar17 = local_30.d;
          puVar13 = local_40;
          do {
            puVar11 = (ulong *)((long)puVar17 + 4);
            *puVar13 = (int)*puVar17;
            puVar13 = puVar13 + (int)local_34;
            puVar17 = puVar11;
          } while (puVar11 != (ulong *)((long)local_30.d + (ulong)(uVar15 - 1) * 4 + 4));
        }
        uVar15 = local_18.top;
        if ((int)uVar19 < local_18.top) {
          uVar15 = uVar19;
        }
        if (0 < (int)uVar15) {
          puVar13 = local_40 + 1;
          puVar17 = local_18.d;
          do {
            puVar11 = (ulong *)((long)puVar17 + 4);
            *puVar13 = (int)*puVar17;
            puVar13 = puVar13 + (int)local_34;
            puVar17 = puVar11;
          } while (puVar11 != (ulong *)((long)local_18.d + (ulong)(uVar15 - 1) * 4 + 4));
        }
        if (local_38 == 1) {
          local_5c = 0;
LAB_002966b8:
          iVar7 = iVar3 + -1;
          iVar4 = 0;
          iVar6 = local_5c - iVar7;
          do {
            iVar5 = BN_is_bit_set(p,iVar7);
            iVar4 = iVar4 * 2 + iVar5;
            iVar7 = iVar7 + -1;
          } while (-1 < iVar6 + iVar7);
          iVar6 = (iVar3 + -2) - local_5c;
        }
        else {
          iVar4 = bn_mul_mont_fixed_top(&local_30,local_58,local_58,local_48,ctx);
          if (iVar4 == 0) goto LAB_002967a0;
          uVar15 = local_30.top;
          if ((int)uVar19 < local_30.top) {
            uVar15 = uVar19;
          }
          if (0 < (int)uVar15) {
            puVar13 = local_40 + 2;
            puVar17 = local_30.d;
            do {
              puVar11 = (ulong *)((long)puVar17 + 4);
              *puVar13 = (int)*puVar17;
              puVar13 = puVar13 + (int)local_34;
              puVar17 = puVar11;
            } while (puVar11 != (ulong *)((long)local_30.d + (ulong)(uVar15 - 1) * 4 + 4));
          }
          if (3 < local_34) {
            puVar13 = local_40 + 3;
            do {
              iVar4 = bn_mul_mont_fixed_top(&local_30,local_58,&local_30,local_48,ctx);
              if (iVar4 == 0) goto LAB_002967a0;
              uVar15 = local_30.top;
              if ((int)uVar19 < local_30.top) {
                uVar15 = uVar19;
              }
              if (0 < (int)uVar15) {
                puVar17 = local_30.d;
                puVar14 = puVar13;
                do {
                  puVar11 = (ulong *)((long)puVar17 + 4);
                  *puVar14 = (int)*puVar17;
                  puVar14 = puVar14 + (int)local_34;
                  puVar17 = puVar11;
                } while (puVar11 != (ulong *)((long)local_30.d + (ulong)(uVar15 - 1) * 4 + 4));
              }
              puVar13 = puVar13 + 1;
            } while (puVar13 != local_40 + (ulong)(local_34 - 4) + 4);
          }
          iVar6 = iVar3 + -1;
          iVar4 = 0;
          iVar7 = 0;
          if (local_38 != 0) {
            iVar7 = iVar6 / (int)local_38;
          }
          local_5c = iVar6 - iVar7 * local_38;
          if (-1 < local_5c) goto LAB_002966b8;
        }
        iVar3 = FUN_00295b18(&local_30,uVar18,local_40,iVar4,local_38);
        while (iVar3 != 0) {
          if (iVar6 < 0) {
            iVar3 = BN_from_montgomery(rr,&local_30,local_48,ctx);
            uVar19 = (uint)(iVar3 != 0);
            goto LAB_002967a4;
          }
          iVar3 = 0;
          iVar4 = iVar6 - local_38;
          iVar7 = iVar6;
          do {
            iVar6 = bn_mul_mont_fixed_top(&local_30,&local_30,&local_30,local_48,ctx);
            if (iVar6 == 0) goto LAB_002967a0;
            iVar6 = iVar7 + -1;
            iVar7 = BN_is_bit_set(p,iVar7);
            iVar3 = iVar3 * 2 + iVar7;
            iVar7 = iVar6;
          } while (iVar6 != iVar4);
          iVar3 = FUN_00295b18(local_58,uVar18,local_40,iVar3,local_38);
          if (iVar3 == 0) break;
          iVar3 = bn_mul_mont_fixed_top(&local_30,&local_30,local_58,local_48,ctx);
        }
      }
    }
    else {
      iVar4 = BN_div((BIGNUM *)0x0,&local_18,a,m,ctx);
      if (iVar4 != 0) {
        iVar4 = bn_to_mont_fixed_top(&local_18,&local_18,local_48,ctx);
        if (iVar4 != 0) goto LAB_00296614;
        uVar19 = 0;
        goto LAB_002967a4;
      }
    }
LAB_002967a0:
    uVar19 = 0;
  }
  else {
    pBVar12 = BN_value_one();
    iVar4 = bn_to_mont_fixed_top(&local_30,pBVar12,local_48,ctx);
    if (iVar4 != 0) goto LAB_002965e0;
    uVar19 = 0;
  }
LAB_002967a4:
  if (in_mont == (BN_MONT_CTX *)0x0) {
    BN_MONT_CTX_free(local_48);
  }
  OPENSSL_cleanse(local_40,(long)iVar8);
  if (local_50 != (void *)0x0) {
    CRYPTO_free(local_50);
  }
LAB_002967c0:
  BN_CTX_end(ctx);
  return uVar19;
}

