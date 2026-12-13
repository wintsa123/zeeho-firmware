// 功能：功能未能确认；可见对 __gmpn_toom_eval_pm2exp、__gmpn_lshift 的调用。
// rea decompile_all
// name: __gmpn_toom63_mul
// address: 0x13443c
// body: available
// range: 0x13443c-0x134a07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13497c to 0x10b2d0 __gmpn_toom_interpolate_8pts (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpn_toom63_mul(long param_1,long param_2,long param_3,long param_4,long param_5,long param_6
                      )

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  ulong uVar21;
  long lVar22;
  long lVar23;
  uint local_5c;
  
  if (param_3 < param_5 * 2) {
    uVar9 = 3;
    lVar1 = param_5;
  }
  else {
    uVar9 = 6;
    lVar1 = param_3;
  }
  uVar21 = 0;
  if (uVar9 != 0) {
    uVar21 = (lVar1 - 1U) / uVar9;
  }
  lVar1 = uVar21 + 1;
  param_3 = param_3 + lVar1 * -5;
  param_5 = param_5 + lVar1 * -2;
  lVar10 = lVar1 * 0x28;
  lVar22 = param_1 + lVar10 + 0x10;
  lVar23 = param_1 + lVar1 * 0x18;
  uVar7 = __gmpn_toom_eval_pm2exp(lVar22,lVar23,5,param_2,lVar1,param_3,2,param_1);
  lVar19 = param_4 + lVar1 * 8;
  uVar11 = __gmpn_lshift(param_1,lVar19,lVar1,2);
  *(undefined8 *)(param_1 + lVar1 * 8) = uVar11;
  lVar12 = lVar1 * 0x30;
  lVar3 = lVar19 + lVar1 * 8;
  lVar4 = param_1 + lVar12 + 0x18;
  lVar13 = (param_5 + lVar1 * 6 + 3) * 8;
  uVar11 = __gmpn_lshift(lVar4,lVar3,param_5,4);
  *(undefined8 *)(param_1 + lVar13) = uVar11;
  lVar20 = lVar1 * 0x38 + 0x18;
  if (lVar1 == param_5) {
    lVar14 = __gmpn_add_n(lVar4,lVar4,param_4,lVar1);
    lVar14 = *(long *)(param_1 + lVar20) + lVar14;
  }
  else {
    lVar14 = param_5 + 1;
    if ((lVar14 != 0) && (lVar17 = __gmpn_add_n(lVar4,param_4,lVar4,lVar14), lVar17 != 0)) {
      lVar17 = lVar14;
      do {
        if (lVar1 <= lVar17) {
          lVar14 = 1;
          goto LAB_00134594;
        }
        lVar14 = lVar17 + 1;
        lVar2 = *(long *)(param_4 + lVar17 * 8) + 1;
        *(long *)(lVar4 + lVar17 * 8) = lVar2;
        lVar17 = lVar14;
      } while (lVar2 == 0);
    }
    if (lVar4 != param_4) {
      for (; lVar14 < lVar1; lVar14 = lVar14 + 1) {
        *(undefined8 *)(lVar4 + lVar14 * 8) = *(undefined8 *)(param_4 + lVar14 * 8);
      }
    }
    lVar14 = 0;
  }
LAB_00134594:
  *(long *)(param_1 + lVar20) = lVar14;
  lVar14 = uVar21 + 2;
  lVar17 = param_1 + lVar1 * 0x20 + 8;
  uVar8 = FUN_001343ac(lVar17,lVar4,param_1,lVar14);
  __gmpn_mul_n(param_1,lVar23,lVar17,lVar14);
  lVar5 = param_6 + lVar1 * 0x18 + 8;
  __gmpn_mul_n(lVar5,lVar22,lVar4,lVar14);
  lVar2 = lVar1 * 2 + 1;
  __gmpn_toom_couple_handling(lVar5,lVar2,param_1,uVar7 ^ uVar8,lVar1,2,4);
  local_5c = __gmpn_toom_eval_pm1(lVar22,lVar23,5,param_2,lVar1,param_3,param_1);
  lVar6 = param_6 + lVar12 + 0x10;
  if (param_5 == 0) {
    lVar15 = 0;
  }
  else {
    lVar15 = __gmpn_add_n(lVar6,param_4,lVar3,param_5);
    lVar16 = param_5;
    if (lVar15 == 0) {
      lVar15 = param_5;
    }
    else {
      do {
        if (lVar1 <= lVar16) {
          lVar15 = 1;
          goto LAB_00134698;
        }
        lVar18 = *(long *)(param_4 + lVar16 * 8) + 1;
        *(long *)(lVar6 + lVar16 * 8) = lVar18;
        lVar15 = lVar16 + 1;
        lVar16 = lVar16 + 1;
      } while (lVar18 == 0);
    }
  }
  if (lVar6 != param_4) {
    for (; lVar15 < lVar1; lVar15 = lVar15 + 1) {
      *(undefined8 *)(lVar6 + lVar15 * 8) = *(undefined8 *)(param_4 + lVar15 * 8);
    }
  }
  lVar15 = 0;
LAB_00134698:
  lVar16 = __gmpn_add_n(lVar4,lVar6,lVar19,lVar1);
  *(long *)(param_1 + lVar20) = lVar16 + lVar15;
  if (lVar15 == 0) {
    lVar16 = lVar1;
    do {
      lVar18 = lVar16 + -1;
      if (lVar16 == 0) goto LAB_001346b8;
      uVar21 = *(ulong *)(param_6 + lVar12 + lVar18 * 8 + 0x10);
      uVar9 = *(ulong *)(lVar19 + lVar18 * 8);
      lVar16 = lVar18;
    } while (uVar21 == uVar9);
    if (uVar21 < uVar9) {
      __gmpn_sub_n(lVar17,lVar19,lVar6,lVar1);
      *(undefined8 *)(param_1 + lVar10 + 8) = 0;
      local_5c = ~local_5c;
      goto LAB_001347f0;
    }
  }
LAB_001346b8:
  lVar12 = __gmpn_sub_n(lVar17,lVar6,lVar19,lVar1);
  *(long *)(param_1 + lVar10 + 8) = lVar15 - lVar12;
LAB_001347f0:
  __gmpn_mul_n(param_1,lVar23,lVar17,lVar14);
  __gmpn_mul_n(param_6,lVar22,lVar4,lVar14);
  __gmpn_toom_couple_handling(param_6,lVar2,param_1,local_5c,lVar1,0,0);
  uVar7 = __gmpn_toom_eval_pm2(lVar22,lVar23,5,param_2,lVar1,param_3,param_1);
  uVar11 = __gmpn_lshift(param_1,lVar19,lVar1,1);
  *(undefined8 *)(param_1 + lVar1 * 8) = uVar11;
  uVar11 = __gmpn_lshift(lVar4,lVar3,param_5,2);
  *(undefined8 *)(param_1 + lVar13) = uVar11;
  if (lVar1 == param_5) {
    lVar19 = __gmpn_add_n(lVar4,lVar4,param_4,lVar1);
    lVar19 = *(long *)(param_1 + lVar20) + lVar19;
  }
  else {
    lVar19 = param_5 + 1;
    if ((lVar19 != 0) && (lVar12 = __gmpn_add_n(lVar4,param_4,lVar4,lVar19), lVar12 != 0)) {
      lVar12 = lVar19;
      do {
        if (lVar1 <= lVar12) {
          lVar19 = 1;
          goto LAB_001348ac;
        }
        lVar19 = lVar12 + 1;
        lVar13 = *(long *)(param_4 + lVar12 * 8) + 1;
        *(long *)(lVar4 + lVar12 * 8) = lVar13;
        lVar12 = lVar19;
      } while (lVar13 == 0);
    }
    if (lVar4 != param_4) {
      for (; lVar19 < lVar1; lVar19 = lVar19 + 1) {
        *(undefined8 *)(lVar4 + lVar19 * 8) = *(undefined8 *)(param_4 + lVar19 * 8);
      }
    }
    lVar19 = 0;
  }
LAB_001348ac:
  *(long *)(param_1 + lVar20) = lVar19;
  uVar8 = FUN_001343ac(lVar17,lVar4,param_1,lVar14);
  __gmpn_mul_n(param_1,lVar23,lVar17,lVar14);
  __gmpn_mul_n(lVar23,lVar22,lVar4,lVar14);
  __gmpn_toom_couple_handling(lVar23,lVar2,param_1,uVar7 ^ uVar8,lVar1,1,2);
  __gmpn_mul_n(param_1,param_2,param_4,lVar1);
  param_2 = param_2 + lVar10;
  if (param_5 < param_3) {
    lVar20 = param_2;
    lVar22 = param_3;
    param_2 = lVar3;
    lVar23 = param_5;
  }
  else {
    lVar20 = lVar3;
    lVar22 = param_5;
    lVar23 = param_3;
  }
  __gmpn_mul(param_1 + lVar1 * 0x38,lVar20,lVar22,param_2,lVar23);
  __gmpn_toom_interpolate_8pts(param_1,lVar1,lVar5,param_6,param_3 + param_5,lVar6);
  return;
}

