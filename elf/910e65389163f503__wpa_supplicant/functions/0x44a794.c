// 功能：功能未能确认；可见将 0 写入 param_1 偏移 3 处的操作。
// rea decompile_all
// name: FUN_0044a794
// address: 0x44a794
// body: available
// range: 0x44a794-0x44a843 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x44a82c to 0x405200 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0044a794(long *param_1)

{
  long *plVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  
  if (param_1 == (long *)0x0) {
    return;
  }
  lVar4 = *param_1;
  uVar3 = *(ulong *)(lVar4 + 0x3c8);
  uVar2 = 0;
  while (uVar3 != uVar2) {
    lVar5 = *(long *)(lVar4 + 0x3c0);
    if (*(long **)(lVar5 + uVar2 * 8) == param_1) goto LAB_0044a7e0;
    uVar2 = uVar2 + 1;
  }
LAB_0044a7f4:
  plVar1 = (long *)param_1[2];
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  while (plVar1 != (long *)0x0) {
    plVar1 = (long *)*plVar1;
    FUN_0044a3bc();
  }
  free((void *)param_1[1]);
  FUN_0041711c(param_1[5]);
  FUN_0041711c(param_1[6]);
  free(param_1);
  return;
LAB_0044a7e0:
  while (uVar2 = uVar2 + 1, uVar2 < uVar3) {
    *(undefined8 *)(lVar5 + uVar2 * 8 + -8) = *(undefined8 *)(lVar5 + uVar2 * 8);
  }
  *(ulong *)(lVar4 + 0x3c8) = uVar3 - 1;
  goto LAB_0044a7f4;
}

