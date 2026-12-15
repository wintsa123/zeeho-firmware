// 功能：功能未能确认；可见对 __gmpn_lshift、__gmpn_add_n 的调用。
// rea decompile_all
// name: __gmpn_toom_eval_pm2exp
// address: 0x13835c
// body: available
// range: 0x13835c-0x13863b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
__gmpn_toom_eval_pm2exp
          (long param_1,long param_2,uint param_3,long param_4,long param_5,long param_6,int param_7
          ,long param_8)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  uint uVar9;
  long local_20;
  
  lVar8 = param_5 * 8;
  iVar2 = param_7 * 2;
  uVar4 = __gmpn_lshift(param_8,param_4 + param_5 * 0x10,param_5,iVar2);
  *(undefined8 *)(param_1 + lVar8) = uVar4;
  lVar5 = __gmpn_add_n(param_1,param_4,param_8,param_5);
  plVar1 = (long *)(param_1 + lVar8);
  iVar3 = param_7 << 2;
  *(long *)(param_1 + lVar8) = *(long *)(param_1 + lVar8) + lVar5;
  for (uVar9 = 4; uVar9 < param_3; uVar9 = uVar9 + 2) {
    lVar5 = __gmpn_lshift(param_8,param_4 + (ulong)uVar9 * param_5 * 8,param_5,iVar3);
    *plVar1 = *plVar1 + lVar5;
    lVar5 = __gmpn_add_n(param_1,param_1,param_8,param_5);
    *plVar1 = *plVar1 + lVar5;
    iVar3 = iVar3 + iVar2;
  }
  local_20 = param_4 + lVar8;
  uVar4 = __gmpn_lshift(param_8,local_20,param_5,param_7);
  *(undefined8 *)(param_8 + lVar8) = uVar4;
  plVar1 = (long *)(param_8 + lVar8);
  iVar3 = param_7 * 3;
  for (uVar9 = 3; local_20 = local_20 + param_5 * 0x10, uVar9 < param_3; uVar9 = uVar9 + 2) {
    lVar5 = __gmpn_lshift(param_2,local_20,param_5,iVar3);
    *plVar1 = *plVar1 + lVar5;
    lVar5 = __gmpn_add_n(param_8,param_8,param_2,param_5);
    *plVar1 = *plVar1 + lVar5;
    iVar3 = iVar3 + iVar2;
  }
  uVar4 = __gmpn_lshift(param_2,param_4 + (ulong)param_3 * param_5 * 8,param_6,param_7 * param_3);
  *(undefined8 *)(param_2 + param_6 * 8) = uVar4;
  param_6 = param_6 + 1;
  if ((param_3 & 1) == 0) {
    if ((param_6 != 0) && (lVar5 = __gmpn_add_n(param_1,param_1,param_2,param_6), lVar5 != 0)) {
      do {
        if (param_5 < param_6) break;
        lVar5 = *(long *)(param_1 + param_6 * 8) + 1;
        *(long *)(param_1 + param_6 * 8) = lVar5;
        param_6 = param_6 + 1;
      } while (lVar5 == 0);
    }
  }
  else if ((param_6 != 0) && (lVar5 = __gmpn_add_n(param_8,param_8,param_2,param_6), lVar5 != 0)) {
    do {
      if (param_5 < param_6) break;
      lVar5 = *(long *)(param_8 + param_6 * 8) + 1;
      *(long *)(param_8 + param_6 * 8) = lVar5;
      param_6 = param_6 + 1;
    } while (lVar5 == 0);
  }
  param_5 = param_5 + 1;
  lVar5 = param_5;
  do {
    lVar5 = lVar5 + -1;
    if (lVar5 < 0) goto LAB_001384b4;
    uVar7 = *(ulong *)(param_1 + lVar5 * 8);
    uVar6 = *(ulong *)(param_8 + lVar5 * 8);
  } while (uVar7 == uVar6);
  if (uVar7 < uVar6) {
    uVar4 = 0xffffffff;
    __gmpn_sub_n(param_2,param_8,param_1,param_5);
  }
  else {
LAB_001384b4:
    uVar4 = 0;
    __gmpn_sub_n(param_2,param_1,param_8,param_5);
  }
  __gmpn_add_n(param_1,param_1,param_8,param_5);
  return uVar4;
}

