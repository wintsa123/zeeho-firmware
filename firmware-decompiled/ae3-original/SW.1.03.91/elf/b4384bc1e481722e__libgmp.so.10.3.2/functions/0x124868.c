// 功能：功能未能确认；可见对 __gmp_tmp_reentrant_alloc、__gmpn_sqr 的调用。
// rea decompile_all
// name: FUN_00124868
// address: 0x124868
// body: available
// range: 0x124868-0x1252fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00124868(long *param_1,long param_2,uint param_3,long *param_4,long *param_5,long param_6,
                 ulong param_7,long param_8,long param_9,long param_10,long param_11,int param_12)

{
  ulong *puVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  undefined8 uVar14;
  ulong *puVar15;
  undefined8 uVar16;
  ulong uVar17;
  char *pcVar18;
  ulong uVar19;
  long lVar20;
  ulong uVar21;
  long *plVar22;
  int iVar23;
  long *plVar24;
  long lVar25;
  long lVar26;
  long local_28;
  long local_8;
  
  lVar2 = 1L << ((ulong)param_3 & 0x3f);
  param_10 = param_10 + (long)(int)param_3 * 8;
  lVar3 = param_9 << 1;
  FUN_00124460(param_4,lVar2,param_10,lVar3,param_7,1,param_11);
  if (param_12 != 0) goto LAB_0012497c;
  FUN_00124460(param_5,lVar2,param_10,lVar3,param_7,1,param_11);
  plVar24 = param_5;
  do {
    local_8 = 0;
    lVar9 = 0x134;
    if (param_4 == plVar24) {
      lVar9 = 0x110;
    }
    if ((long)param_7 < lVar9) {
      puVar15 = (ulong *)__gmp_tmp_reentrant_alloc(&local_8,param_7 << 4);
      puVar1 = puVar15 + param_7;
      for (local_28 = 0; local_28 < lVar2; local_28 = local_28 + 1) {
        plVar22 = (long *)param_4[local_28];
        lVar9 = plVar24[local_28];
        if (param_4 == plVar24) {
          __gmpn_sqr(puVar15,plVar22,param_7);
        }
        else {
          __gmpn_mul_n(puVar15,lVar9,plVar22,param_7);
        }
        uVar4 = 0;
        if (plVar22[param_7] != 0) {
          uVar4 = __gmpn_add_n(puVar1,puVar1,lVar9,param_7);
        }
        if (*(long *)(lVar9 + param_7 * 8) != 0) {
          lVar9 = __gmpn_add_n(puVar1,puVar1,plVar22,param_7);
          uVar4 = lVar9 + uVar4 + plVar22[param_7];
        }
        if ((uVar4 != 0) && (uVar21 = *puVar15, *puVar15 = uVar4 + uVar21, uVar4 + uVar21 < uVar4))
        {
          lVar9 = 1;
          do {
            if ((long)(param_7 << 1) <= lVar9) break;
            uVar4 = puVar15[lVar9];
            puVar15[lVar9] = uVar4 + 1;
            lVar9 = lVar9 + 1;
          } while (uVar4 + 1 == 0);
        }
        lVar9 = __gmpn_sub_n(plVar22,puVar15,puVar1,param_7);
        if ((lVar9 != 0) && (lVar9 = *plVar22, *plVar22 = lVar9 + 1, lVar9 + 1 == 0)) {
          lVar9 = 1;
          do {
            if ((long)param_7 <= lVar9) {
              lVar9 = 1;
              goto LAB_00124e1c;
            }
            lVar5 = plVar22[lVar9];
            plVar22[lVar9] = lVar5 + 1;
            lVar9 = lVar9 + 1;
          } while (lVar5 + 1 == 0);
        }
        lVar9 = 0;
LAB_00124e1c:
        plVar22[param_7] = lVar9;
      }
      goto LAB_00124aec;
    }
    uVar4 = __gmpn_fft_best_k(param_7);
    lVar5 = 1L << (uVar4 & 0x3f);
    if ((lVar5 - 1U & param_7) == 0) {
      lVar6 = 1L << (uVar4 & 0x3f);
      if (lVar6 < 0x40) {
        lVar6 = 0x40;
      }
      lVar7 = (long)param_7 >> (uVar4 & 0x3f);
      iVar23 = (int)uVar4;
      lVar25 = 0;
      if (lVar6 != 0) {
        lVar25 = ((long)iVar23 + ((long)(param_7 << 6) >> (uVar4 & 0x3f)) * 2 + 2 + lVar6) / lVar6;
      }
      lVar25 = lVar25 * lVar6;
      uVar21 = lVar25 / 0x40;
      if (lVar9 <= (long)uVar21) {
        while( true ) {
          uVar8 = __gmpn_fft_best_k(uVar21,param_4 == plVar24);
          lVar9 = 1L << (uVar8 & 0x3f);
          if ((lVar9 - 1U & uVar21) == 0) break;
          uVar21 = -lVar9 & (uVar21 + lVar9) - 1;
          lVar25 = uVar21 << 6;
        }
      }
      if ((long)uVar21 < (long)param_7) break;
      pcVar18 = "nprime2 < n";
      uVar16 = 0x1d7;
    }
    else {
      pcVar18 = "(n & (K2 - 1)) == 0";
      uVar16 = 0x1c1;
    }
    __gmp_assert_fail("mul_fft.c",uVar16,pcVar18);
LAB_0012497c:
    plVar24 = param_4;
  } while( true );
  lVar25 = lVar25 >> (uVar4 & 0x3f);
  lVar6 = 8L << (uVar4 & 0x3f);
  uVar16 = __gmp_tmp_reentrant_alloc(&local_8,lVar6);
  lVar9 = uVar21 + 1;
  uVar10 = __gmp_tmp_reentrant_alloc(&local_8,lVar6);
  lVar11 = __gmp_tmp_reentrant_alloc(&local_8,(lVar9 * 2 << (uVar4 & 0x3f)) << 3);
  uVar12 = __gmp_tmp_reentrant_alloc(&local_8,lVar9 * 0x10);
  lVar9 = lVar11 + (lVar9 << (uVar4 & 0x3f)) * 8;
  lVar13 = __gmp_tmp_reentrant_alloc
                     (&local_8,-(ulong)(iVar23 + 1U >> 0x1f) & 0xfffffff800000000 |
                               (ulong)(iVar23 + 1U) << 3);
  lVar6 = __gmp_tmp_reentrant_alloc(&local_8,8L << (uVar4 & 0x3f));
  for (uVar8 = 0; (int)uVar8 <= iVar23; uVar8 = uVar8 + 1) {
    *(long *)(lVar13 + uVar8 * 8) = lVar6;
    lVar6 = lVar6 + (4L << (uVar8 & 0x3f));
  }
  FUN_00123c0c(lVar13,uVar4 & 0xffffffff);
  lVar6 = (lVar7 << (uVar4 & 0x3f)) + 1;
  for (lVar26 = 0; lVar26 < lVar2; lVar26 = lVar26 + 1) {
    FUN_00123c68(param_4[lVar26],param_7);
    if (param_4 != plVar24) {
      FUN_00123c68(plVar24[lVar26],param_7);
    }
    FUN_00123fc0(lVar11,uVar16,lVar5,uVar21,param_4[lVar26],lVar6,lVar7,lVar25,uVar12);
    if (param_4 != plVar24) {
      FUN_00123fc0(lVar9,uVar10,lVar5,uVar21,plVar24[lVar26],lVar6,lVar7,lVar25,uVar12);
    }
    uVar14 = FUN_00124868(param_4[lVar26],param_7,uVar4 & 0xffffffff,uVar16,uVar10,lVar9,uVar21,
                          lVar7,lVar25,lVar13,uVar12,param_4 == plVar24);
    *(undefined8 *)(param_4[lVar26] + param_7 * 8) = uVar14;
  }
LAB_00124aec:
  if (local_8 != 0) {
    __gmp_tmp_reentrant_free();
  }
  lVar9 = param_7 + 1;
  FUN_00124668(param_4,lVar2,lVar3,param_7,param_11);
  lVar3 = param_11 + lVar9 * 8;
  *param_5 = lVar3;
  FUN_00123cb8(lVar3,*param_4,param_7 * 0x80 - (long)(int)param_3,param_7);
  FUN_00123c68(lVar3,param_7);
  uVar4 = lVar2 - 1;
  lVar5 = param_7 * 0x80 - ((long)(int)param_3 + param_9 * uVar4);
  for (lVar3 = 1; lVar3 < lVar2; lVar3 = lVar3 + 1) {
    lVar6 = param_4[lVar3 + -1];
    param_5[lVar3] = lVar6;
    FUN_00123cb8(lVar6,param_4[lVar3],lVar5,param_7);
    FUN_00123c68(lVar6,param_7);
    lVar5 = lVar5 + param_9;
  }
  if (param_7 != 0xffffffffffffffff) {
    lVar3 = 0;
    do {
      *(undefined8 *)(param_11 + lVar3 * 8) = 0;
      lVar3 = lVar3 + 1;
    } while (lVar9 != lVar3);
  }
  lVar6 = param_8 * uVar4;
  lVar5 = param_7 + lVar6;
  lVar3 = lVar5 + 1;
  if (lVar3 == 0) {
    lVar5 = -1;
  }
  else {
    lVar25 = 0;
    do {
      *(undefined8 *)(param_6 + lVar25 * 8) = 0;
      lVar25 = lVar25 + 1;
    } while (lVar25 != lVar3);
  }
  lVar11 = lVar5 - lVar6;
  plVar24 = (long *)(param_6 + lVar6 * 8);
  lVar25 = 0;
  lVar7 = ((lVar3 - lVar6) - param_7) + -1;
  for (uVar21 = uVar4; -1 < (long)uVar21; uVar21 = uVar21 - 1) {
    uVar8 = lVar2 - uVar21 & uVar4;
    lVar13 = __gmpn_add_n(plVar24,plVar24,param_5[uVar8],lVar9);
    if (lVar13 != 0) {
      lVar13 = plVar24[lVar9];
      plVar24[lVar9] = lVar13 + 1;
      if (lVar13 + 1 == 0) {
        lVar13 = 1;
        do {
          if (lVar7 <= lVar13) {
            lVar13 = 1;
            goto LAB_00124f90;
          }
          lVar26 = plVar24[lVar9 + lVar13];
          plVar24[lVar9 + lVar13] = lVar26 + 1;
          lVar13 = lVar13 + 1;
        } while (lVar26 + 1 == 0);
      }
      lVar13 = 0;
LAB_00124f90:
      lVar25 = lVar25 + lVar13;
    }
    *(ulong *)(param_11 + param_8 * 0x10) = uVar21 + 1;
    lVar13 = lVar9;
    do {
      lVar13 = lVar13 + -1;
      if (lVar13 < 0) goto LAB_00124fc4;
      uVar19 = *(ulong *)(param_5[uVar8] + lVar13 * 8);
      uVar17 = *(ulong *)(param_11 + lVar13 * 8);
    } while (uVar19 == uVar17);
    if (uVar17 <= uVar19) {
      lVar13 = *plVar24;
      *plVar24 = lVar13 + -1;
      if (lVar13 == 0) {
        lVar13 = 1;
        do {
          if (lVar9 + lVar7 <= lVar13) {
            lVar13 = 1;
            goto LAB_00125018;
          }
          lVar26 = plVar24[lVar13];
          plVar24[lVar13] = lVar26 + -1;
          lVar13 = lVar13 + 1;
        } while (lVar26 == 0);
      }
      lVar13 = 0;
LAB_00125018:
      lVar26 = plVar24[lVar11];
      plVar24[lVar11] = lVar26 + -1;
      if (lVar26 == 0) {
        lVar26 = 1;
        do {
          if ((lVar6 - lVar5) + lVar9 + lVar7 <= lVar26) {
            lVar26 = 1;
            goto LAB_00125034;
          }
          lVar20 = plVar24[lVar11 + lVar26];
          plVar24[lVar11 + lVar26] = lVar20 + -1;
          lVar26 = lVar26 + 1;
        } while (lVar20 == 0);
      }
      lVar26 = 0;
LAB_00125034:
      lVar25 = (lVar25 - lVar13) - lVar26;
    }
LAB_00124fc4:
    plVar24 = plVar24 + -param_8;
    lVar7 = lVar7 + param_8;
  }
  if (lVar25 == -1) {
    lVar9 = (lVar3 - param_2) * 8;
    lVar2 = *(long *)(param_6 + lVar9) + 1;
    *(long *)(param_6 + lVar9) = lVar2;
    if (lVar2 == 0) {
      lVar2 = 1;
      do {
        if (param_2 <= lVar2) {
          lVar9 = lVar9 + -8;
          lVar2 = *(long *)(param_6 + lVar9);
          *(long *)(param_6 + lVar9) = lVar2 + -1;
          if (lVar2 != 0) goto LAB_001250d0;
          lVar2 = 1;
          goto LAB_00125104;
        }
        lVar5 = *(long *)(param_6 + lVar9 + lVar2 * 8) + 1;
        *(long *)(param_6 + lVar9 + lVar2 * 8) = lVar5;
        lVar2 = lVar2 + 1;
      } while (lVar5 == 0);
    }
  }
  else if (lVar25 == 1) {
    if (lVar3 < param_2 * 2) {
      lVar5 = (lVar3 - param_2) * 8;
      lVar9 = *(long *)(param_6 + lVar5);
      *(long *)(param_6 + lVar5) = lVar9 + -1;
      for (lVar2 = 1; (lVar9 == 0 && (lVar2 < param_2)); lVar2 = lVar2 + 1) {
        lVar9 = *(long *)(param_6 + lVar5 + lVar2 * 8);
        *(long *)(param_6 + lVar5 + lVar2 * 8) = lVar9 + -1;
      }
    }
    else {
      plVar24 = (long *)(param_6 + (lVar3 + param_2 * -2) * 8);
      while (lVar2 = *plVar24, *plVar24 = lVar2 + 1, lVar2 + 1 == 0) {
        lVar2 = 1;
        while (lVar2 < param_2 * 2) {
          lVar9 = plVar24[lVar2];
          plVar24[lVar2] = lVar9 + 1;
          lVar2 = lVar2 + 1;
          if (lVar9 + 1 != 0) goto LAB_00124c18;
        }
      }
    }
  }
  goto LAB_00124c18;
  while( true ) {
    lVar5 = *(long *)(param_6 + lVar9 + lVar2 * 8);
    *(long *)(param_6 + lVar9 + lVar2 * 8) = lVar5 + -1;
    lVar2 = lVar2 + 1;
    if (lVar5 != 0) break;
LAB_00125104:
    if (param_2 < lVar2) break;
  }
LAB_001250d0:
  lVar2 = lVar3 * 8 + -8;
  *(long *)(param_6 + lVar2) = *(long *)(param_6 + lVar2) + -1;
LAB_00124c18:
  lVar3 = lVar3 + param_2 * -2;
  if (lVar3 < 1) {
    lVar3 = param_2 + lVar3;
    __gmpn_copyi(param_1,param_6,param_2);
    lVar2 = 0;
  }
  else {
    uVar21 = __gmpn_add_n(param_1,param_6,param_6 + param_2 * 0x10,lVar3);
    lVar2 = param_2 - lVar3;
    plVar24 = param_1 + lVar3;
    plVar22 = (long *)(param_6 + lVar3 * 8);
    uVar4 = uVar21 + *(long *)(param_6 + lVar3 * 8);
    param_1[lVar3] = uVar4;
    if (uVar4 < uVar21) {
      lVar3 = 1;
      do {
        if (lVar2 <= lVar3) {
          lVar2 = 1;
          goto LAB_001251c4;
        }
        lVar9 = plVar22[lVar3];
        plVar24[lVar3] = lVar9 + 1;
        lVar3 = lVar3 + 1;
      } while (lVar9 + 1 == 0);
      if (plVar24 != plVar22) {
        for (; lVar3 < lVar2; lVar3 = lVar3 + 1) {
          plVar24[lVar3] = plVar22[lVar3];
        }
      }
    }
    else if (plVar24 != plVar22) {
      for (lVar3 = 1; lVar3 < lVar2; lVar3 = lVar3 + 1) {
        plVar24[lVar3] = plVar22[lVar3];
      }
    }
    lVar2 = 0;
LAB_001251c4:
    lVar3 = param_2;
  }
  uVar4 = __gmpn_sub_n(param_1,param_1,param_6 + param_2 * 8,lVar3);
  uVar21 = param_1[lVar3];
  param_1[lVar3] = uVar21 - uVar4;
  if (uVar21 < uVar4) {
    lVar9 = 1;
    do {
      if (param_2 - lVar3 <= lVar9) {
        lVar3 = 1;
        goto LAB_00125200;
      }
      lVar5 = param_1[lVar3 + lVar9];
      param_1[lVar3 + lVar9] = lVar5 + -1;
      lVar9 = lVar9 + 1;
    } while (lVar5 == 0);
  }
  lVar3 = 0;
LAB_00125200:
  lVar2 = lVar2 - lVar3;
  if (lVar2 == -1) {
    lVar2 = *param_1;
    *param_1 = lVar2 + 1;
    if (lVar2 + 1 == 0) {
      lVar2 = 1;
      do {
        if (param_2 <= lVar2) {
          return 1;
        }
        lVar3 = param_1[lVar2];
        param_1[lVar2] = lVar3 + 1;
        lVar2 = lVar2 + 1;
      } while (lVar3 + 1 == 0);
    }
    lVar2 = 0;
  }
  return lVar2;
}

