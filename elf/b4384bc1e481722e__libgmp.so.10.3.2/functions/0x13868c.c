// 功能：功能未能确认；可见对 __gmpn_lshift、__gmpn_add_n 的调用。
// rea decompile_all
// name: __gmpn_toom_eval_pm2rexp
// address: 0x13868c
// body: available
// range: 0x13868c-0x1388c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
__gmpn_toom_eval_pm2rexp
          (long param_1,undefined8 param_2,uint param_3,long param_4,long param_5,long param_6,
          int param_7,long param_8)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  
  lVar9 = param_5 * 8;
  uVar3 = __gmpn_lshift(param_1,param_4,param_5,param_7 * param_3);
  *(undefined8 *)(param_1 + lVar9) = uVar3;
  uVar1 = param_3 - 1;
  uVar3 = __gmpn_lshift(param_8,param_4 + lVar9,param_5);
  *(undefined8 *)(param_8 + lVar9) = uVar3;
  lVar4 = param_4 + (ulong)param_3 * param_5 * 8;
  if ((param_3 & 1) == 0) {
    if ((param_6 != 0) && (lVar4 = __gmpn_add_n(param_1,param_1,lVar4,param_6), lVar4 != 0)) {
      do {
        if (param_5 < param_6) break;
        lVar4 = *(long *)(param_1 + param_6 * 8) + 1;
        *(long *)(param_1 + param_6 * 8) = lVar4;
        param_6 = param_6 + 1;
      } while (lVar4 == 0);
    }
  }
  else {
    if ((param_6 != 0) && (lVar4 = __gmpn_add_n(param_8,param_8,lVar4,param_6), lVar4 != 0)) {
      do {
        if (param_5 < param_6) break;
        lVar4 = *(long *)(param_8 + param_6 * 8) + 1;
        *(long *)(param_8 + param_6 * 8) = lVar4;
        param_6 = param_6 + 1;
      } while (lVar4 == 0);
    }
    lVar4 = FUN_0013863c(param_1,param_4 + (ulong)uVar1 * param_5 * 8,param_5,param_7,param_2);
    *(long *)(param_1 + lVar9) = *(long *)(param_1 + lVar9) + lVar4;
  }
  iVar8 = uVar1 * param_7 - param_7;
  for (uVar7 = 2; uVar7 < uVar1; uVar7 = uVar7 + 2) {
    iVar2 = iVar8 - param_7;
    lVar4 = FUN_0013863c(param_1,param_4 + (ulong)uVar7 * param_5 * 8,param_5,iVar8,param_2);
    *(long *)(param_1 + lVar9) = *(long *)(param_1 + lVar9) + lVar4;
    iVar8 = iVar2 - param_7;
    lVar4 = FUN_0013863c(param_8,param_4 + (ulong)(uVar7 + 1) * param_5 * 8,param_5,iVar2,param_2);
    *(long *)(param_8 + lVar9) = *(long *)(param_8 + lVar9) + lVar4;
  }
  param_5 = param_5 + 1;
  lVar4 = param_5;
  do {
    lVar4 = lVar4 + -1;
    if (lVar4 < 0) goto LAB_001387ac;
    uVar6 = *(ulong *)(param_1 + lVar4 * 8);
    uVar5 = *(ulong *)(param_8 + lVar4 * 8);
  } while (uVar6 == uVar5);
  if (uVar6 < uVar5) {
    uVar3 = 0xffffffff;
    __gmpn_sub_n(param_2,param_8,param_1,param_5);
  }
  else {
LAB_001387ac:
    uVar3 = 0;
    __gmpn_sub_n(param_2,param_1,param_8,param_5);
  }
  __gmpn_add_n(param_1,param_1,param_8,param_5);
  return uVar3;
}

