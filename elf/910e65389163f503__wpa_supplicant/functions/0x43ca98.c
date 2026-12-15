// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xa8 处的操作。
// rea decompile_all
// name: FUN_0043ca98
// address: 0x43ca98
// body: available
// range: 0x43ca98-0x43cb37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043ca98(long param_1)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  
  FUN_0043c998(param_1,0,0);
  FUN_00439bac(param_1);
  plVar2 = *(long **)(param_1 + 0x18);
  plVar3 = (long *)*plVar2;
  while (plVar2 != (long *)(param_1 + 0x18)) {
    lVar1 = *plVar2;
    *(long *)(lVar1 + 8) = plVar2[1];
    *(long *)plVar2[1] = lVar1;
    *plVar2 = 0;
    plVar2[1] = 0;
    FUN_0043896c(param_1);
    plVar2 = plVar3;
    plVar3 = (long *)*plVar3;
  }
  FUN_00444e24(param_1);
  free(*(void **)(param_1 + 0x388));
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0x388) = 0;
  FUN_004469c4(param_1);
  FUN_0044694c(param_1);
  *(undefined2 *)(param_1 + 0x66c) = 0;
  return;
}

