// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x304c 处的操作。
// rea decompile_all
// name: FUN_001343b4
// address: 0x1343b4
// body: available
// range: 0x1343b4-0x134497 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001343b4(long param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  
  if ((*(uint *)(param_1 + 0x121c) & 0xffffffdf) == 0x10) {
    *(undefined1 **)(param_1 + 0x30c8) = &LAB_001342f4;
    *(undefined1 **)(param_1 + 0x30d0) = &LAB_00134230;
    *(undefined1 **)(param_1 + 0x30d8) = &LAB_0013414c;
    *(undefined1 **)(param_1 + 0x30e0) = &LAB_00134064;
  }
  if ((*(uint *)(param_1 + 0x121c) & 0xffffffef) == 0x20) {
    *(undefined1 **)(param_1 + 0x30e8) = &LAB_00133cc4;
    *(undefined1 **)(param_1 + 0x30f0) = &LAB_00133ba8;
    *(undefined1 **)(param_1 + 0x30f8) = &LAB_00133f28;
    *(undefined1 **)(param_1 + 0x3100) = &LAB_00133dcc;
  }
  iVar2 = *(int *)(param_1 + 0x2fc4);
  lVar3 = *(long *)(param_1 + 0x3030);
  *(int *)(param_1 + 0x3048) = iVar2;
  *(undefined4 *)(param_1 + 0x304c) = 1;
  if (lVar3 < *(long *)(param_1 + 0x3018)) {
    lVar1 = *(long *)(param_1 + 0x3018) - lVar3;
    if (*(long *)(param_1 + 0x3040) != 0) {
      lVar1 = *(long *)(param_1 + 0x3040) - lVar3;
    }
    *(long *)(param_1 + 0x3038) = lVar1;
  }
  else {
    *(undefined8 *)(param_1 + 0x3038) = 0;
  }
  if (iVar2 < 1) {
    lVar3 = 0;
  }
  else {
    lVar3 = 0;
    if ((long)iVar2 != 0) {
      lVar3 = *(long *)(param_1 + 0x3038) / (long)iVar2;
    }
  }
  *(long *)(param_1 + 0x2fb8) = lVar3;
  return 0;
}

