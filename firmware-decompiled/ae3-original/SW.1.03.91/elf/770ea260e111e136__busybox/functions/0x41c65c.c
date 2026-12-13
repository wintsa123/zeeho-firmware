// 功能：功能未能确认；可见比较两个字符串的操作。
// rea decompile_all
// name: FUN_0041c65c
// address: 0x41c65c
// body: available
// range: 0x41c65c-0x41c6ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0041c65c(long *param_1,char *param_2)

{
  long *plVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  
  for (plVar5 = (long *)param_1[1]; plVar5 != (long *)0x0; plVar5 = (long *)plVar5[1]) {
    iVar2 = strcmp((char *)(plVar5 + 2),param_2);
    if (iVar2 == 0) {
      return plVar5;
    }
    if (iVar2 < 0) break;
  }
  plVar3 = (long *)FUN_00408b94(0x168);
  FUN_00408544(plVar3 + 2,param_2);
  plVar1 = param_1;
  if (plVar5 != (long *)0x0) {
    plVar1 = plVar5;
  }
  plVar3[1] = (long)plVar5;
  lVar4 = *plVar1;
  *plVar3 = lVar4;
  if (lVar4 == 0) {
    param_1[1] = (long)plVar3;
  }
  else {
    *(long **)(lVar4 + 8) = plVar3;
  }
  *plVar1 = (long)plVar3;
  return plVar3;
}

