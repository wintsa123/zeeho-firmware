// 功能：功能未能确认；可见对 __gmpn_toom_eval_dgr3_pm2、__gmpn_toom22_mul 的调用。
// rea decompile_all
// name: __gmpn_toom44_mul
// address: 0x134a08
// body: available
// range: 0x134a08-0x134f5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpn_toom44_mul(long param_1,long param_2,long param_3,long param_4,long param_5,long param_6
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
  long lVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  uint local_28;
  
  lVar20 = param_3 + 3 >> 2;
  lVar1 = lVar20 + 1;
  param_3 = lVar20 * -3 + param_3;
  lVar2 = param_6 + lVar20 * 0x40 + 0x28;
  lVar6 = param_1 + lVar1 * 8;
  param_5 = lVar20 * -3 + param_5;
  local_28 = __gmpn_toom_eval_dgr3_pm2(param_1,lVar6,param_2,lVar20,param_3,lVar2);
  lVar3 = lVar20 * 0x20 + 0x10;
  lVar7 = param_1 + lVar3;
  lVar8 = param_1 + lVar1 * 0x10;
  local_28 = local_28 & 1;
  uVar11 = __gmpn_toom_eval_dgr3_pm2(lVar7,lVar8,param_4,lVar20,param_5,lVar2);
  lVar9 = param_6 + lVar1 * 0x10 + -8;
  if (lVar20 < 0x38) {
    __gmpn_toom22_mul();
    __gmpn_toom22_mul(lVar9,lVar6,lVar1,lVar8,lVar1,lVar2);
  }
  else {
    __gmpn_toom33_mul(param_6,param_1,lVar1,lVar7,lVar1,lVar2);
    __gmpn_toom33_mul(lVar9,lVar6,lVar1,lVar8,lVar1,lVar2);
  }
  lVar21 = lVar1 * 8 + -8;
  lVar14 = __gmpn_lshift(param_1,param_2,lVar20,1);
  lVar15 = __gmpn_add_n(param_1,param_1,param_2 + lVar21,lVar20);
  lVar16 = __gmpn_lshift(param_1,param_1,lVar20,1);
  lVar10 = param_2 + lVar21 + lVar21;
  lVar17 = __gmpn_add_n(param_1,param_1,lVar10,lVar20);
  lVar18 = __gmpn_lshift(param_1,param_1,lVar20,1);
  lVar10 = lVar10 + lVar21;
  if (param_3 != 0) {
    lVar19 = __gmpn_add_n(param_1,param_1,lVar10,param_3);
    if (lVar19 != 0) {
      lVar19 = param_3;
      do {
        if (lVar20 <= lVar19) {
          lVar19 = 1;
          goto LAB_00134c20;
        }
        lVar4 = *(long *)(param_1 + lVar19 * 8) + 1;
        *(long *)(param_1 + lVar19 * 8) = lVar4;
        lVar19 = lVar19 + 1;
      } while (lVar4 == 0);
    }
  }
  lVar19 = 0;
LAB_00134c20:
  lVar4 = param_1 + lVar21 * 2;
  *(long *)(param_1 + lVar21) = lVar19 + (lVar16 + lVar17 + (lVar14 + lVar15) * 2) * 2 + lVar18;
  lVar15 = __gmpn_lshift(lVar7,param_4,lVar20,1);
  lVar16 = __gmpn_add_n(lVar7,lVar7,param_4 + lVar21,lVar20);
  lVar17 = __gmpn_lshift(lVar7,lVar7,lVar20,1);
  lVar14 = param_4 + lVar21 + lVar21;
  lVar18 = __gmpn_add_n(lVar7,lVar7,lVar14,lVar20);
  lVar19 = __gmpn_lshift(lVar7,lVar7,lVar20,1);
  lVar14 = lVar14 + lVar21;
  if (param_5 != 0) {
    lVar21 = __gmpn_add_n(lVar7,lVar7,lVar14,param_5);
    if (lVar21 != 0) {
      lVar21 = param_5;
      do {
        if (lVar20 <= lVar21) {
          lVar21 = 1;
          goto LAB_00134d40;
        }
        lVar5 = *(long *)(lVar7 + lVar21 * 8) + 1;
        *(long *)(lVar7 + lVar21 * 8) = lVar5;
        lVar21 = lVar21 + 1;
      } while (lVar5 == 0);
    }
  }
  lVar21 = 0;
LAB_00134d40:
  lVar3 = param_6 + lVar3;
  *(long *)(param_1 + lVar20 * 0x28 + 0x10) =
       lVar21 + (lVar17 + lVar18 + (lVar15 + lVar16) * 2) * 2 + lVar19;
  if (lVar20 < 0x38) {
    __gmpn_toom22_mul();
  }
  else {
    __gmpn_toom33_mul(lVar3,param_1,lVar1,lVar7,lVar1,lVar2);
  }
  uVar12 = __gmpn_toom_eval_dgr3_pm1(param_1,lVar6,param_2,lVar20,param_3,lVar2);
  uVar13 = __gmpn_toom_eval_dgr3_pm1(lVar7,lVar8,param_4,lVar20,param_5,lVar2);
  lVar15 = param_6 + lVar20 * 0x30 + 0x18;
  if (lVar20 < 0x38) {
    __gmpn_toom22_mul();
    __gmpn_toom22_mul(lVar4,param_1,lVar1,lVar7,lVar1,lVar2);
  }
  else {
    __gmpn_toom33_mul(lVar15,lVar6,lVar1,lVar8,lVar1,lVar2);
    __gmpn_toom33_mul(lVar4,param_1,lVar1,lVar7,lVar1,lVar2);
    if (lVar20 != 0x38) {
      __gmpn_toom33_mul(param_1,param_2,lVar20,param_4,lVar20,lVar2);
      goto LAB_00134e4c;
    }
  }
  __gmpn_toom22_mul(param_1,param_2,lVar20,param_4,lVar20,lVar2);
LAB_00134e4c:
  lVar1 = param_1 + lVar20 * 0x30;
  if (param_5 < param_3) {
    __gmpn_mul(lVar1,lVar10,param_3,lVar14,param_5);
  }
  else if (param_3 < 0x39) {
    __gmpn_toom22_mul();
  }
  else {
    __gmpn_toom33_mul(lVar1,lVar10,param_3,lVar14,param_3,lVar2);
  }
  __gmpn_toom_interpolate_7pts
            (param_1,lVar20,uVar13 & 2 ^ (uVar12 & 2 | uVar11 & 1 ^ local_28),lVar9,lVar15,param_6,
             lVar3,param_3 + param_5,lVar2);
  return;
}

