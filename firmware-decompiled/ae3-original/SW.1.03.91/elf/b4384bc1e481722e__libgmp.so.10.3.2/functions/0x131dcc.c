// 功能：功能未能确认；可见对 __gmpn_toom_eval_pm2、__gmpn_add_n 的调用。
// rea decompile_all
// name: __gmpn_toom52_mul
// address: 0x131dcc
// body: available
// range: 0x131dcc-0x132453 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x132304 to 0x10b400 __gmpn_toom_interpolate_6pts (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpn_toom52_mul(long param_1,long param_2,long param_3,long param_4,long param_5,long param_6
                      )

{
  long lVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  long local_10;
  
  if (param_3 * 2 < param_5 * 5) {
    uVar14 = param_5 + -1 >> 1;
  }
  else {
    uVar14 = (param_3 - 1U) / 5;
  }
  lVar1 = uVar14 + 1;
  lVar17 = uVar14 + 2;
  param_5 = param_5 - lVar1;
  param_3 = param_3 + lVar1 * -4;
  lVar13 = param_1 + lVar17 * 0x18;
  lVar2 = param_6 + lVar17 * 0x18;
  lVar10 = lVar17 * 0x20;
  uVar4 = __gmpn_toom_eval_pm2(lVar13,param_6 + lVar10,4,param_2,lVar1,param_3,lVar2);
  uVar4 = uVar4 & 2;
  lVar6 = lVar1 * 8;
  lVar18 = param_4 + lVar6;
  lVar3 = param_1 + lVar1 * 0x10;
  if (lVar1 == param_5) {
    uVar7 = __gmpn_add_n(param_1,param_4,lVar18,lVar1);
    *(undefined8 *)(param_1 + lVar1 * 8) = uVar7;
    lVar8 = lVar1;
    do {
      lVar8 = lVar8 + -1;
      if (lVar8 < 0) goto LAB_00131eb0;
      uVar16 = *(ulong *)(param_4 + lVar8 * 8);
      uVar14 = *(ulong *)(lVar18 + lVar8 * 8);
    } while (uVar16 == uVar14);
    if (uVar16 < uVar14) {
      __gmpn_sub_n(param_6 + lVar17 * 0x10,lVar18,param_4,lVar1);
LAB_00131fd8:
      uVar4 = uVar4 ^ 1;
    }
    else {
LAB_00131eb0:
      __gmpn_sub_n(param_6 + lVar17 * 0x10,param_4,lVar18,lVar1);
    }
LAB_00131ec4:
    local_10 = param_1 + lVar17 * 0x10;
    if (param_5 != 0) goto LAB_00131ed4;
LAB_0013244c:
    lVar8 = 0;
  }
  else {
    if (param_5 == 0) {
      lVar8 = 0;
    }
    else {
      lVar8 = __gmpn_add_n(param_1,param_4,lVar18,param_5);
      if (lVar8 == 0) {
        lVar8 = param_5;
      }
      else {
        lVar11 = param_5;
        do {
          if (lVar1 <= lVar11) {
            uVar7 = 1;
            goto LAB_0013202c;
          }
          lVar9 = *(long *)(param_4 + lVar11 * 8) + 1;
          *(long *)(param_1 + lVar11 * 8) = lVar9;
          lVar8 = lVar11 + 1;
          lVar11 = lVar11 + 1;
        } while (lVar9 == 0);
      }
    }
    if (param_1 != param_4) {
      for (; lVar8 < lVar1; lVar8 = lVar8 + 1) {
        *(undefined8 *)(param_1 + lVar8 * 8) = *(undefined8 *)(param_4 + lVar8 * 8);
      }
    }
    uVar7 = 0;
LAB_0013202c:
    *(undefined8 *)(param_1 + lVar6) = uVar7;
    lVar8 = lVar1 - param_5;
    do {
      lVar8 = lVar8 + -1;
      if (*(long *)(param_4 + param_5 * 8 + lVar8 * 8) != 0) goto LAB_00132060;
    } while (lVar8 != 0);
    lVar8 = param_5;
    do {
      lVar8 = lVar8 + -1;
      if (lVar8 < 0) goto LAB_00132060;
      uVar16 = *(ulong *)(param_4 + lVar8 * 8);
      uVar14 = *(ulong *)(lVar18 + lVar8 * 8);
    } while (uVar16 == uVar14);
    if (uVar16 < uVar14) {
      __gmpn_sub_n(param_6 + lVar17 * 0x10,lVar18,param_4,param_5);
      lVar8 = 0;
      do {
        *(undefined8 *)(param_6 + (param_5 + lVar17 * 2) * 8 + lVar8 * 8) = 0;
        lVar8 = lVar8 + 1;
      } while (lVar8 != lVar1 - param_5);
      goto LAB_00131fd8;
    }
LAB_00132060:
    local_10 = param_1 + lVar17 * 0x10;
    lVar8 = param_6 + lVar17 * 0x10;
    if (param_5 == 0) {
      if (lVar8 != param_4) {
        lVar9 = 0;
LAB_0013214c:
        for (; lVar9 < lVar1; lVar9 = lVar9 + 1) {
          *(undefined8 *)(lVar8 + lVar9 * 8) = *(undefined8 *)(param_4 + lVar9 * 8);
        }
        goto LAB_00131ec4;
      }
      goto LAB_0013244c;
    }
    lVar9 = __gmpn_sub_n(lVar8,param_4,lVar18,param_5);
    lVar11 = param_5;
    if (lVar9 == 0) {
      lVar9 = param_5;
    }
    else {
      do {
        if (lVar1 <= lVar11) goto LAB_00131ec4;
        lVar12 = *(long *)(param_4 + lVar11 * 8);
        *(long *)(lVar8 + lVar11 * 8) = lVar12 + -1;
        lVar9 = lVar11 + 1;
        lVar11 = lVar11 + 1;
      } while (lVar12 == 0);
    }
    if (lVar8 != param_4) goto LAB_0013214c;
LAB_00131ed4:
    lVar8 = __gmpn_add_n(local_10,param_1,lVar18,param_5);
    if (lVar8 == 0) {
      lVar8 = param_5;
    }
    else {
      lVar11 = param_5;
      do {
        if (lVar17 <= lVar11) goto LAB_00131f28;
        lVar9 = *(long *)(param_1 + lVar11 * 8) + 1;
        *(long *)(local_10 + lVar11 * 8) = lVar9;
        lVar8 = lVar11 + 1;
        lVar11 = lVar11 + 1;
      } while (lVar9 == 0);
    }
  }
  if (param_1 != local_10) {
    for (; lVar8 < lVar17; lVar8 = lVar8 + 1) {
      *(undefined8 *)(local_10 + lVar8 * 8) = *(undefined8 *)(param_1 + lVar8 * 8);
    }
  }
LAB_00131f28:
  lVar11 = param_6 + lVar17 * 0x10;
  lVar8 = lVar1 * 0x10 + 8;
  lVar6 = param_1 + lVar6 + 8;
  if ((uVar4 & 1) == 0) {
    *(undefined8 *)(param_1 + lVar8) = 0;
    if (lVar1 == param_5) {
      lVar9 = lVar1;
      do {
        lVar9 = lVar9 + -1;
        if (lVar9 < 0) goto LAB_001321d0;
        uVar16 = *(ulong *)(lVar11 + lVar9 * 8);
        uVar14 = *(ulong *)(lVar18 + lVar9 * 8);
      } while (uVar16 == uVar14);
      if (uVar14 <= uVar16) {
LAB_001321d0:
        __gmpn_sub_n(lVar6,lVar11,lVar18,lVar1);
        goto LAB_001321e4;
      }
      __gmpn_sub_n(lVar6,lVar18,lVar11,lVar1);
    }
    else {
      lVar9 = lVar1 - param_5;
      do {
        lVar9 = lVar9 + -1;
        if (*(long *)(param_6 + (param_5 + lVar17 * 2) * 8 + lVar9 * 8) != 0) goto LAB_00132364;
      } while (lVar9 != 0);
      lVar9 = param_5;
      do {
        lVar9 = lVar9 + -1;
        if (lVar9 < 0) goto LAB_00132364;
        uVar16 = *(ulong *)(lVar11 + lVar9 * 8);
        uVar14 = *(ulong *)(lVar18 + lVar9 * 8);
      } while (uVar16 == uVar14);
      if (uVar14 <= uVar16) {
LAB_00132364:
        if (param_5 == 0) {
          lVar9 = 0;
        }
        else {
          lVar9 = __gmpn_sub_n(lVar6,lVar11,lVar18,param_5);
          lVar12 = param_5;
          if (lVar9 == 0) {
            lVar9 = param_5;
          }
          else {
            do {
              if (lVar1 <= lVar12) goto LAB_001321e4;
              lVar15 = *(long *)(lVar11 + lVar12 * 8);
              *(long *)(lVar6 + lVar12 * 8) = lVar15 + -1;
              lVar9 = lVar12 + 1;
              lVar12 = lVar12 + 1;
            } while (lVar15 == 0);
          }
        }
        if (lVar6 != lVar11) {
          for (; lVar9 < lVar1; lVar9 = lVar9 + 1) {
            *(undefined8 *)(lVar6 + lVar9 * 8) = *(undefined8 *)(lVar11 + lVar9 * 8);
          }
        }
        goto LAB_001321e4;
      }
      __gmpn_sub_n(lVar6,lVar18,lVar11,param_5);
      lVar9 = 0;
      do {
        *(undefined8 *)(param_1 + (lVar17 + param_5) * 8 + lVar9 * 8) = 0;
        lVar9 = lVar9 + 1;
      } while (lVar1 - param_5 != lVar9);
    }
  }
  else {
    if (param_5 == 0) {
      lVar9 = 0;
    }
    else {
      lVar9 = __gmpn_add_n(lVar6,lVar11,lVar18,param_5);
      if (lVar9 == 0) {
        lVar9 = param_5;
      }
      else {
        lVar12 = param_5;
        do {
          if (lVar1 <= lVar12) {
            uVar7 = 1;
            goto LAB_00131f94;
          }
          lVar15 = *(long *)(lVar11 + lVar12 * 8) + 1;
          *(long *)(lVar6 + lVar12 * 8) = lVar15;
          lVar9 = lVar12 + 1;
          lVar12 = lVar12 + 1;
        } while (lVar15 == 0);
      }
    }
    if (lVar6 != lVar11) {
      for (; lVar9 < lVar1; lVar9 = lVar9 + 1) {
        *(undefined8 *)(lVar6 + lVar9 * 8) = *(undefined8 *)(lVar11 + lVar9 * 8);
      }
    }
    uVar7 = 0;
LAB_00131f94:
    *(undefined8 *)(param_1 + lVar8) = uVar7;
  }
  uVar4 = uVar4 ^ 2;
LAB_001321e4:
  uVar5 = __gmpn_toom_eval_pm1(param_1 + lVar10,lVar2,4,param_2,lVar1,param_3,param_6);
  __gmpn_mul(param_6,lVar2,lVar17,lVar11,lVar1);
  __gmpn_mul_n(param_6 + lVar8,param_6 + lVar10,lVar6,lVar17);
  lVar2 = param_6 + lVar10 + -0x10;
  __gmpn_mul_n(lVar2,lVar13,local_10,lVar17);
  __gmpn_mul_n(lVar3,param_1 + lVar10,param_1,lVar17);
  lVar17 = param_2 + lVar10 + -0x20;
  if (param_5 < param_3) {
    lVar13 = lVar17;
    lVar6 = param_3;
    lVar17 = lVar18;
    lVar18 = param_5;
  }
  else {
    lVar13 = lVar18;
    lVar6 = param_5;
    lVar18 = param_3;
  }
  __gmpn_mul(lVar3 + lVar1 * 0x18,lVar13,lVar6,lVar17,lVar18);
  __gmpn_mul_n(param_1,param_2,param_4,lVar1);
  __gmpn_toom_interpolate_6pts
            (param_1,lVar1,uVar5 & 1 ^ uVar4,param_6,param_6 + lVar8,lVar2,param_3 + param_5);
  return;
}

