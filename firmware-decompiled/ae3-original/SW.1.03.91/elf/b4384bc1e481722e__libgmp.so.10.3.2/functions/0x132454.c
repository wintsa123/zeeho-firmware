// 功能：功能未能确认；可见对 __gmpn_toom_eval_pm1、__gmpn_toom_eval_pm2 的调用。
// rea decompile_all
// name: __gmpn_toom62_mul
// address: 0x132454
// body: available
// range: 0x132454-0x132e6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpn_toom62_mul(long param_1,long param_2,long param_3,long param_4,long param_5,long param_6
                      )

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  undefined8 uVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  ulong uVar29;
  ulong uVar30;
  long lVar31;
  long lVar32;
  long lVar33;
  uint uVar34;
  long lVar35;
  long alStack_100 [2];
  
  if (param_3 < param_5 * 3) {
    uVar12 = param_5 + -1 >> 1;
  }
  else {
    uVar12 = (param_3 - 1U) / 6;
  }
  lVar1 = uVar12 + 1;
  param_5 = param_5 - lVar1;
  param_3 = param_3 + lVar1 * -5;
  lVar2 = uVar12 + 2;
  lVar28 = lVar2 * 8;
  lVar35 = lVar28 + -8;
  uVar12 = lVar28 + 0x1eU & 0xfffffffffffffff0;
  lVar27 = (long)alStack_100 + (0x10 - uVar12);
  lVar6 = (long)alStack_100 + uVar12 * -2 + 0x10;
  lVar7 = (long)alStack_100 + uVar12 * -3 + 0x10;
  lVar8 = (long)alStack_100 + uVar12 * -4 + 0x10;
  lVar32 = (long)alStack_100 + uVar12 * -5 + 0x10;
  lVar33 = (long)alStack_100 + uVar12 * -6 + 0x10;
  lVar9 = -(lVar28 + 0x16U & 0xfffffffffffffff0);
  lVar28 = (long)alStack_100 + lVar9 + uVar12 * -6 + 0x10;
  lVar26 = (long)alStack_100 + lVar9 + uVar12 * -7 + 0x10;
  lVar3 = (long)alStack_100 + lVar9 + uVar12 * -8 + 0x10;
  lVar4 = (long)alStack_100 + lVar9 + uVar12 * -9 + 0x10;
  uVar10 = __gmpn_toom_eval_pm1(lVar27,lVar6,5,param_2,lVar1,param_3,param_1);
  uVar11 = __gmpn_toom_eval_pm2(lVar7,lVar8,5,param_2,lVar1,param_3,param_1);
  lVar13 = __gmpn_lshift(lVar32,param_2,lVar1,1);
  lVar14 = __gmpn_add_n(lVar32,lVar32,param_2 + lVar35,lVar1);
  lVar31 = param_2 + lVar35 + lVar35;
  lVar15 = __gmpn_lshift(lVar32,lVar32,lVar1,1);
  lVar16 = lVar1 * 0x10;
  lVar17 = __gmpn_add_n(lVar32,lVar32,lVar31,lVar1);
  lVar31 = lVar31 + lVar35;
  lVar18 = __gmpn_lshift(lVar32,lVar32,lVar1,1);
  lVar19 = lVar1 * 0x18;
  lVar20 = __gmpn_add_n(lVar32,lVar32,lVar31,lVar1);
  lVar21 = __gmpn_lshift(lVar32,lVar32,lVar1,1);
  lVar31 = lVar31 + lVar35;
  lVar22 = __gmpn_add_n(lVar32,lVar32,lVar31,lVar1);
  lVar23 = __gmpn_lshift(lVar32,lVar32,lVar1,1);
  lVar31 = lVar31 + lVar35;
  if ((param_3 != 0) && (lVar24 = __gmpn_add_n(lVar32,lVar32,lVar31,param_3), lVar24 != 0)) {
    lVar24 = param_3;
    do {
      if (lVar1 <= lVar24) {
        lVar24 = 1;
        goto LAB_0013270c;
      }
      lVar5 = *(long *)(lVar32 + lVar24 * 8) + 1;
      *(long *)(lVar32 + lVar24 * 8) = lVar5;
      lVar24 = lVar24 + 1;
    } while (lVar5 == 0);
  }
  lVar24 = 0;
LAB_0013270c:
  *(long *)(lVar32 + lVar35) =
       (lVar21 + lVar22 + (lVar18 + lVar20 + (lVar15 + lVar17 + (lVar13 + lVar14) * 2) * 2) * 2) * 2
       + lVar23 + lVar24;
  lVar13 = param_4 + lVar35;
  if (lVar1 == param_5) {
    uVar25 = __gmpn_add_n(lVar33,param_4,lVar13,lVar1);
    *(undefined8 *)(lVar33 + lVar35) = uVar25;
    lVar14 = lVar1;
    do {
      lVar14 = lVar14 + -1;
      if (lVar14 < 0) goto LAB_00132744;
      uVar30 = *(ulong *)(param_4 + lVar14 * 8);
      uVar29 = *(ulong *)(lVar13 + lVar14 * 8);
    } while (uVar30 == uVar29);
    if (uVar30 < uVar29) {
      __gmpn_sub_n(lVar28,lVar13,param_4,lVar1);
LAB_0013279c:
      uVar34 = 2;
    }
    else {
LAB_00132744:
      __gmpn_sub_n(lVar28,param_4,lVar13,lVar1);
LAB_00132758:
      uVar34 = 0;
    }
    lVar14 = 0;
    if (param_5 != 0) {
LAB_001327a8:
      lVar14 = __gmpn_add_n(lVar26,lVar33,lVar13,param_5);
      if (lVar14 == 0) {
        lVar14 = param_5;
      }
      else {
        lVar15 = param_5;
        do {
          if (lVar2 <= lVar15) {
            if (uVar34 != 0) goto LAB_00132a00;
            goto LAB_001327fc;
          }
          lVar17 = *(long *)(lVar33 + lVar15 * 8) + 1;
          *(long *)(lVar26 + lVar15 * 8) = lVar17;
          lVar14 = lVar15 + 1;
          lVar15 = lVar15 + 1;
        } while (lVar17 == 0);
      }
    }
    if (lVar33 != lVar26) {
LAB_001329e8:
      for (; lVar14 < lVar2; lVar14 = lVar14 + 1) {
        *(undefined8 *)(lVar26 + lVar14 * 8) = *(undefined8 *)(lVar33 + lVar14 * 8);
      }
    }
    if (uVar34 != 0) {
      if (param_5 == 0) {
        lVar14 = 0;
      }
      else {
LAB_00132a00:
        lVar14 = __gmpn_add_n(lVar3,lVar28,lVar13,param_5);
        if (lVar14 == 0) {
          lVar14 = param_5;
        }
        else {
          lVar15 = param_5;
          do {
            if (lVar1 <= lVar15) {
              uVar25 = 1;
              goto LAB_00132a50;
            }
            lVar17 = *(long *)(lVar28 + lVar15 * 8) + 1;
            *(long *)(lVar3 + lVar15 * 8) = lVar17;
            lVar14 = lVar15 + 1;
            lVar15 = lVar15 + 1;
          } while (lVar17 == 0);
        }
      }
      if (lVar28 != lVar3) {
        for (; lVar14 < lVar1; lVar14 = lVar14 + 1) {
          *(undefined8 *)(lVar3 + lVar14 * 8) = *(undefined8 *)(lVar28 + lVar14 * 8);
        }
      }
      uVar25 = 0;
LAB_00132a50:
      uVar34 = uVar34 | 1;
      *(undefined8 *)(lVar3 + lVar35) = uVar25;
      goto LAB_00132a58;
    }
  }
  else {
    if (param_5 == 0) {
      lVar14 = 0;
    }
    else {
      lVar14 = __gmpn_add_n(lVar33,param_4,lVar13,param_5);
      if (lVar14 == 0) {
        lVar14 = param_5;
      }
      else {
        lVar15 = param_5;
        do {
          if (lVar1 <= lVar15) {
            uVar25 = 1;
            goto LAB_001328bc;
          }
          lVar17 = *(long *)(param_4 + lVar15 * 8) + 1;
          *(long *)(lVar33 + lVar15 * 8) = lVar17;
          lVar14 = lVar15 + 1;
          lVar15 = lVar15 + 1;
        } while (lVar17 == 0);
      }
    }
    if (lVar33 != param_4) {
      for (; lVar14 < lVar1; lVar14 = lVar14 + 1) {
        *(undefined8 *)(lVar33 + lVar14 * 8) = *(undefined8 *)(param_4 + lVar14 * 8);
      }
    }
    uVar25 = 0;
LAB_001328bc:
    *(undefined8 *)(lVar33 + lVar35) = uVar25;
    lVar14 = lVar1 - param_5;
    do {
      lVar14 = lVar14 + -1;
      if (*(long *)(param_4 + param_5 * 8 + lVar14 * 8) != 0) goto LAB_001328f0;
    } while (lVar14 != 0);
    lVar14 = param_5;
    do {
      lVar14 = lVar14 + -1;
      if (lVar14 < 0) goto LAB_001328f0;
      uVar30 = *(ulong *)(param_4 + lVar14 * 8);
      uVar29 = *(ulong *)(lVar13 + lVar14 * 8);
    } while (uVar30 == uVar29);
    if (uVar30 < uVar29) {
      __gmpn_sub_n(lVar28,lVar13,param_4,param_5);
      lVar14 = 0;
      do {
        *(undefined8 *)(lVar28 + param_5 * 8 + lVar14 * 8) = 0;
        lVar14 = lVar14 + 1;
      } while (lVar1 - param_5 != lVar14);
      goto LAB_0013279c;
    }
LAB_001328f0:
    if (param_5 != 0) {
      lVar15 = __gmpn_sub_n(lVar28,param_4,lVar13,param_5);
      lVar14 = param_5;
      if (lVar15 == 0) {
        lVar15 = param_5;
      }
      else {
        do {
          if (lVar1 <= lVar14) goto LAB_00132934;
          lVar17 = *(long *)(param_4 + lVar14 * 8);
          *(long *)(lVar28 + lVar14 * 8) = lVar17 + -1;
          lVar15 = lVar14 + 1;
          lVar14 = lVar14 + 1;
        } while (lVar17 == 0);
      }
      if (lVar28 != param_4) goto LAB_001329c4;
LAB_00132934:
      uVar34 = 0;
      goto LAB_001327a8;
    }
    lVar15 = 0;
    if (lVar28 != param_4) {
LAB_001329c4:
      for (; lVar15 < lVar1; lVar15 = lVar15 + 1) {
        *(undefined8 *)(lVar28 + lVar15 * 8) = *(undefined8 *)(param_4 + lVar15 * 8);
      }
      goto LAB_00132758;
    }
    if (lVar33 != lVar26) {
      lVar14 = 0;
      uVar34 = 0;
      goto LAB_001329e8;
    }
  }
LAB_001327fc:
  if (lVar1 <= param_5) {
    lVar14 = lVar1;
    do {
      lVar14 = lVar14 + -1;
      if (lVar14 < 0) goto LAB_00132d74;
      uVar30 = *(ulong *)(lVar28 + lVar14 * 8);
      uVar29 = *(ulong *)(lVar13 + lVar14 * 8);
    } while (uVar30 == uVar29);
    if (uVar30 < uVar29) {
      uVar34 = 1;
      __gmpn_sub_n(lVar3,lVar13,lVar28,lVar1);
    }
    else {
LAB_00132d74:
      uVar34 = 0;
      __gmpn_sub_n(lVar3,lVar28,lVar13,lVar1);
    }
    *(undefined8 *)(lVar3 + lVar35) = 0;
    goto LAB_00132a58;
  }
  lVar14 = lVar1 - param_5;
  do {
    lVar14 = lVar14 + -1;
    if (*(long *)(lVar28 + param_5 * 8 + lVar14 * 8) != 0) goto LAB_00132830;
  } while (lVar14 != 0);
  lVar14 = param_5;
  do {
    lVar14 = lVar14 + -1;
    if (lVar14 < 0) goto LAB_00132830;
    uVar30 = *(ulong *)(lVar28 + lVar14 * 8);
    uVar29 = *(ulong *)(lVar13 + lVar14 * 8);
  } while (uVar30 == uVar29);
  if (uVar30 < uVar29) {
    __gmpn_sub_n(lVar3,lVar13,lVar28,param_5);
    if (lVar2 != param_5) {
      lVar14 = 0;
      do {
        *(undefined8 *)(lVar3 + param_5 * 8 + lVar14 * 8) = 0;
        lVar14 = lVar14 + 1;
      } while (lVar2 - param_5 != lVar14);
    }
    uVar34 = 1;
    goto LAB_00132a58;
  }
LAB_00132830:
  if (param_5 == 0) {
    lVar14 = 0;
LAB_00132850:
    if (lVar28 != lVar3) {
      for (; lVar14 < lVar1; lVar14 = lVar14 + 1) {
        *(undefined8 *)(lVar3 + lVar14 * 8) = *(undefined8 *)(lVar28 + lVar14 * 8);
      }
    }
  }
  else {
    lVar14 = __gmpn_sub_n(lVar3,lVar28,lVar13,param_5);
    lVar15 = param_5;
    if (lVar14 == 0) {
      lVar14 = param_5;
      goto LAB_00132850;
    }
    do {
      lVar17 = *(long *)(lVar28 + lVar15 * 8);
      lVar14 = lVar15 + 1;
      *(long *)(lVar3 + lVar15 * 8) = lVar17 + -1;
      if (lVar17 != 0) goto LAB_00132850;
      lVar15 = lVar14;
    } while (lVar1 != lVar14);
  }
  *(undefined8 *)(lVar3 + lVar35) = 0;
  uVar34 = 0;
LAB_00132a58:
  lVar15 = *(long *)(lVar33 + lVar35);
  lVar14 = __gmpn_add_n(lVar4,lVar33,param_4,lVar1);
  *(long *)(lVar4 + lVar35) = lVar15 + lVar14;
  __gmpn_mul_n(param_6,lVar7,lVar26,lVar2);
  lVar7 = param_6 + lVar16 + 8;
  __gmpn_mul_n(lVar7,lVar8,lVar3,lVar2);
  lVar8 = param_6 + lVar1 * 0x20 + 0x10;
  __gmpn_mul_n(lVar8,lVar32,lVar4,lVar2);
  lVar2 = param_6 + lVar1 * 0x30 + 0x18;
  __gmpn_mul_n(lVar2,lVar6,lVar28,lVar1);
  if (*(long *)(lVar6 + lVar35) == 1) {
    lVar6 = param_6 + lVar1 * 0x38 + 0x18;
    uVar25 = __gmpn_add_n(lVar6,lVar6,lVar28,lVar1);
  }
  else if (*(long *)(lVar6 + lVar35) == 2) {
    uVar25 = __gmpn_addmul_1(param_6 + lVar1 * 0x38 + 0x18,lVar28,lVar1);
  }
  else {
    uVar25 = 0;
  }
  *(undefined8 *)(param_6 + lVar1 * 0x40 + 0x18) = uVar25;
  lVar6 = param_1 + lVar16;
  __gmpn_mul_n(lVar6,lVar27,lVar33,lVar1);
  lVar28 = *(long *)(lVar33 + lVar35);
  lVar32 = *(long *)(lVar27 + lVar35);
  if (lVar32 == 1) {
    lVar26 = __gmpn_add_n(param_1 + lVar19,param_1 + lVar19,lVar33,lVar1);
    lVar26 = lVar28 + lVar26;
  }
  else if (lVar32 == 2) {
    lVar26 = __gmpn_addmul_1(param_1 + lVar19,lVar33,lVar1,2);
    lVar26 = lVar26 + lVar28 * 2;
  }
  else {
    lVar26 = 0;
    if (lVar32 != 0) {
      lVar26 = __gmpn_addmul_1(param_1 + lVar19,lVar33,lVar1,lVar32);
      lVar26 = lVar32 * lVar28 + lVar26;
    }
  }
  if (*(long *)(lVar33 + lVar35) != 0) {
    lVar27 = __gmpn_add_n(param_1 + lVar19,param_1 + lVar19,lVar27,lVar1);
    lVar26 = lVar26 + lVar27;
  }
  *(long *)(lVar6 + lVar16) = lVar26;
  __gmpn_mul_n(param_1,param_2,param_4,lVar1);
  if (param_5 < param_3) {
    lVar27 = lVar31;
    lVar32 = param_3;
    lVar31 = lVar13;
    lVar33 = param_5;
  }
  else {
    lVar27 = lVar13;
    lVar32 = param_5;
    lVar33 = param_3;
  }
  __gmpn_mul(lVar6 + lVar1 * 0x20,lVar27,lVar32,lVar31,lVar33);
  *(long *)((long)alStack_100 + lVar9 + uVar12 * -9) = param_6 + lVar1 * 0x40 + 0x20;
  __gmpn_toom_interpolate_7pts
            (param_1,lVar1,uVar34 ^ (uVar11 & 1 | uVar10 & 2),lVar7,lVar2,param_6,lVar8,
             param_3 + param_5);
  return;
}

