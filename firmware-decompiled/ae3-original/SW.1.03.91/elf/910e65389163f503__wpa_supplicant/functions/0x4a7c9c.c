// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x270 处的操作。
// rea decompile_all
// name: FUN_004a7c9c
// address: 0x4a7c9c
// body: available
// range: 0x4a7c9c-0x4a7d67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4a7d40 to 0x49ca30 FUN_0049ca30 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004a7c9c(long param_1)

{
  FUN_0041654c(param_1,2,"Scan-only results received");
  if ((*(int *)(param_1 + 0x2d0) == 2) && ((*(byte *)(param_1 + 0x330) & 0x12) == 0x12)) {
    FUN_004166e8(param_1,3,"CTRL-EVENT-SCAN-RESULTS id=%u",*(undefined4 *)(param_1 + 0x334));
    *(byte *)(param_1 + 0x330) = *(byte *)(param_1 + 0x330) & 0xfd;
  }
  else {
    FUN_004166e8(param_1,3,"CTRL-EVENT-SCAN-RESULTS ");
  }
  FUN_0041291c(param_1);
  FUN_00412918(param_1,1);
  if (*(long *)(param_1 + 0x270) != 0) {
    *(undefined8 *)(param_1 + 0x270) = 0;
    FUN_0049a7f4();
  }
  if (*(int *)(param_1 + 0x268) == 3) {
    FUN_0049ca30(param_1,*(undefined4 *)(param_1 + 0x2d4));
    return;
  }
  return;
}

