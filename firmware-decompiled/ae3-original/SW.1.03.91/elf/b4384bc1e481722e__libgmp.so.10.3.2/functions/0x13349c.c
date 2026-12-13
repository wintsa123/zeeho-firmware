// 功能：功能未能确认；可见对 __gmpn_toom_eval_dgr3_pm2、__gmpn_lshift 的调用。
// rea decompile_all
// name: __gmpn_toom43_mul
// address: 0x13349c
// body: available
// range: 0x13349c-0x13391f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x133908 to 0x10b400 __gmpn_toom_interpolate_6pts (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpn_toom43_mul(long param_1,long param_2,long param_3,long param_4,long param_5,long param_6
                      )

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  ulong uVar19;
  long lVar20;
  long lVar21;
  
  if (param_3 * 3 < param_5 * 4) {
    uVar19 = (param_5 - 1U) / 3;
  }
  else {
    uVar19 = param_3 + -1 >> 2;
  }
  lVar1 = uVar19 + 1;
  lVar15 = uVar19 + 2;
  param_5 = param_5 + lVar1 * -2;
  param_3 = lVar1 * -3 + param_3;
  lVar7 = lVar15 * 0x18;
  lVar8 = lVar15 * 0x20;
  lVar20 = lVar1 * 8;
  lVar21 = (lVar1 + lVar15 * 2) * 8;
  lVar3 = param_6 + lVar7;
  uVar5 = __gmpn_toom_eval_dgr3_pm2(param_1 + lVar7,param_6 + lVar8,param_2,lVar1,param_3,lVar3);
  uVar5 = uVar5 & 2;
  lVar9 = lVar15 * 0x10;
  lVar4 = param_6 + lVar9;
  lVar13 = param_4 + lVar20;
  uVar10 = __gmpn_lshift(lVar4,lVar13,lVar1,1);
  *(undefined8 *)(param_6 + lVar21) = uVar10;
  lVar17 = param_4 + lVar1 * 0x10;
  lVar11 = __gmpn_lshift(param_6,lVar17,param_5,2);
  lVar12 = __gmpn_add_n(param_6,param_6,param_4,param_5);
  uVar19 = lVar11 + lVar12;
  if (lVar1 != param_5) {
    lVar16 = param_5 * 8;
    lVar18 = lVar1 - param_5;
    lVar11 = param_6 + lVar16;
    lVar12 = param_4 + lVar16;
    uVar14 = uVar19 + *(long *)(param_4 + lVar16);
    *(ulong *)(param_6 + lVar16) = uVar14;
    if (uVar14 < uVar19) {
      lVar16 = 1;
      do {
        if (lVar18 <= lVar16) {
          uVar19 = 1;
          goto LAB_0013362c;
        }
        lVar2 = *(long *)(lVar12 + lVar16 * 8) + 1;
        *(long *)(lVar11 + lVar16 * 8) = lVar2;
        lVar16 = lVar16 + 1;
      } while (lVar2 == 0);
      if (lVar11 != lVar12) {
        for (; lVar16 < lVar18; lVar16 = lVar16 + 1) {
          *(undefined8 *)(lVar11 + lVar16 * 8) = *(undefined8 *)(lVar12 + lVar16 * 8);
        }
      }
    }
    else if (lVar11 != lVar12) {
      for (lVar16 = 1; lVar16 < lVar18; lVar16 = lVar16 + 1) {
        *(undefined8 *)(lVar11 + lVar16 * 8) = *(undefined8 *)(lVar12 + lVar16 * 8);
      }
    }
    uVar19 = 0;
  }
LAB_0013362c:
  *(ulong *)(param_6 + lVar20) = uVar19;
  __gmpn_add_n(param_1 + lVar9,param_6,lVar4,lVar15);
  lVar11 = lVar15;
  do {
    lVar11 = lVar11 + -1;
    if (lVar11 < 0) goto LAB_00133658;
    uVar14 = *(ulong *)(param_6 + lVar11 * 8);
    uVar19 = *(ulong *)(lVar4 + lVar11 * 8);
  } while (uVar14 == uVar19);
  if (uVar14 < uVar19) {
    uVar5 = uVar5 ^ 2;
    __gmpn_sub_n(param_1 + lVar20 + 8,lVar4,param_6,lVar15);
  }
  else {
LAB_00133658:
    __gmpn_sub_n(param_1 + lVar20 + 8,param_6,lVar4,lVar15);
  }
  uVar6 = __gmpn_toom_eval_dgr3_pm1(param_1 + lVar8,lVar3,param_2,lVar1,param_3,param_6);
  uVar5 = uVar6 & 1 ^ uVar5;
  if (param_5 == 0) {
    lVar11 = 0;
  }
  else {
    lVar11 = __gmpn_add_n(lVar4,param_4,lVar17,param_5);
    if (lVar11 == 0) {
      lVar11 = param_5;
    }
    else {
      lVar12 = param_5;
      do {
        if (lVar1 <= lVar12) {
          lVar11 = 1;
          goto LAB_00133760;
        }
        lVar16 = *(long *)(param_4 + lVar12 * 8) + 1;
        *(long *)(lVar4 + lVar12 * 8) = lVar16;
        lVar11 = lVar12 + 1;
        lVar12 = lVar12 + 1;
      } while (lVar16 == 0);
    }
  }
  if (lVar4 != param_4) {
    for (; lVar11 < lVar1; lVar11 = lVar11 + 1) {
      *(undefined8 *)(lVar4 + lVar11 * 8) = *(undefined8 *)(param_4 + lVar11 * 8);
    }
  }
  lVar11 = 0;
LAB_00133760:
  *(long *)(param_6 + lVar21) = lVar11;
  lVar16 = __gmpn_add_n(param_1,lVar4,lVar13,lVar1);
  lVar12 = param_1 + lVar1 * 0x10;
  *(long *)(param_1 + lVar20) = lVar16 + lVar11;
  if (*(long *)(param_6 + lVar21) == 0) {
    lVar11 = lVar1;
    do {
      lVar11 = lVar11 + -1;
      if (lVar11 < 0) goto LAB_00133798;
      uVar14 = *(ulong *)(lVar4 + lVar11 * 8);
      uVar19 = *(ulong *)(lVar13 + lVar11 * 8);
    } while (uVar14 == uVar19);
    if (uVar14 < uVar19) {
      uVar5 = uVar5 ^ 1;
      __gmpn_sub_n(lVar4,lVar13,lVar4,lVar1);
      goto LAB_00133828;
    }
  }
LAB_00133798:
  lVar13 = __gmpn_sub_n(lVar4,lVar4,lVar13,lVar1);
  *(long *)(param_6 + lVar21) = *(long *)(param_6 + lVar21) - lVar13;
LAB_00133828:
  __gmpn_mul_n(param_6,lVar3,lVar4,lVar15);
  lVar3 = param_6 + lVar9 + -8;
  __gmpn_mul_n(lVar3,param_6 + lVar8,param_1 + lVar20 + 8,lVar15);
  lVar4 = param_6 + lVar8 + -0x10;
  __gmpn_mul_n(lVar4,param_1 + lVar7,param_1 + lVar9,lVar15);
  __gmpn_mul_n(lVar12,param_1 + lVar8,param_1,lVar15);
  lVar15 = param_2 + lVar7 + -0x18;
  if (param_5 < param_3) {
    lVar13 = lVar15;
    lVar7 = param_3;
    lVar15 = lVar17;
    lVar17 = param_5;
  }
  else {
    lVar13 = lVar17;
    lVar7 = param_5;
    lVar17 = param_3;
  }
  __gmpn_mul(lVar12 + lVar1 * 0x18,lVar13,lVar7,lVar15,lVar17);
  __gmpn_mul_n(param_1,param_2,param_4,lVar1);
  __gmpn_toom_interpolate_6pts(param_1,lVar1,uVar5,param_6,lVar3,lVar4,param_3 + param_5);
  return;
}

