// 功能：功能未能确认；可见对 __gmpn_add_n、__gmpn_sub_n 的调用。
// rea decompile_all
// name: __gmpn_toom_eval_pm1
// address: 0x137e60
// body: available
// range: 0x137e60-0x13806f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
__gmpn_toom_eval_pm1
          (long param_1,undefined8 param_2,uint param_3,long param_4,long param_5,long param_6,
          long param_7)

{
  undefined8 uVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  lVar8 = param_5 * 8;
  lVar7 = param_5 * 0x10;
  uVar1 = __gmpn_add_n(param_1,param_4,param_4 + lVar7,param_5);
  *(undefined8 *)(param_1 + lVar8) = uVar1;
  for (uVar5 = 4; uVar5 < param_3; uVar5 = uVar5 + 2) {
    if ((param_5 != 0) &&
       (lVar6 = __gmpn_add_n(param_1,param_1,param_4 + (ulong)uVar5 * param_5 * 8,param_5),
       lVar6 != 0)) {
      *(long *)(param_1 + lVar8) = *(long *)(param_1 + lVar8) + 1;
    }
  }
  lVar6 = param_4 + lVar8 + lVar7;
  uVar1 = __gmpn_add_n(param_7,param_4 + lVar8,lVar6,param_5);
  *(undefined8 *)(param_7 + lVar8) = uVar1;
  for (uVar5 = 5; lVar6 = lVar6 + lVar7, uVar5 < param_3; uVar5 = uVar5 + 2) {
    if ((param_5 != 0) && (lVar2 = __gmpn_add_n(param_7,param_7,lVar6,param_5), lVar2 != 0)) {
      *(long *)(param_7 + lVar8) = *(long *)(param_7 + lVar8) + 1;
    }
  }
  param_4 = param_4 + (ulong)param_3 * param_5 * 8;
  if ((param_3 & 1) == 0) {
    if ((param_6 != 0) && (lVar7 = __gmpn_add_n(param_1,param_1,param_4,param_6), lVar7 != 0)) {
      do {
        if (param_5 < param_6) break;
        lVar7 = *(long *)(param_1 + param_6 * 8) + 1;
        *(long *)(param_1 + param_6 * 8) = lVar7;
        param_6 = param_6 + 1;
      } while (lVar7 == 0);
    }
  }
  else if ((param_6 != 0) && (lVar7 = __gmpn_add_n(param_7,param_7,param_4,param_6), lVar7 != 0)) {
    do {
      if (param_5 < param_6) break;
      lVar7 = *(long *)(param_7 + param_6 * 8) + 1;
      *(long *)(param_7 + param_6 * 8) = lVar7;
      param_6 = param_6 + 1;
    } while (lVar7 == 0);
  }
  param_5 = param_5 + 1;
  lVar7 = param_5;
  do {
    lVar7 = lVar7 + -1;
    if (lVar7 < 0) goto LAB_00137f48;
    uVar4 = *(ulong *)(param_1 + lVar7 * 8);
    uVar3 = *(ulong *)(param_7 + lVar7 * 8);
  } while (uVar4 == uVar3);
  if (uVar4 < uVar3) {
    uVar1 = 0xffffffff;
    __gmpn_sub_n(param_2,param_7,param_1,param_5);
  }
  else {
LAB_00137f48:
    uVar1 = 0;
    __gmpn_sub_n(param_2,param_1,param_7,param_5);
  }
  __gmpn_add_n(param_1,param_1,param_7,param_5);
  return uVar1;
}

