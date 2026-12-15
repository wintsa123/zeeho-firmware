// 功能：功能未能确认；可见将 0 写入 param_5 偏移 8 处的操作。
// rea decompile_all
// name: FUN_001191b8
// address: 0x1191b8
// body: available
// range: 0x1191b8-0x119257 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x119248 to 0x1134a8 FUN_001134a8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001191b8(undefined8 param_1,undefined8 param_2,ulong param_3,undefined8 param_4,
                 long param_5)

{
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x9;
  long extraout_x9_00;
  long extraout_x9_01;
  long extraout_x9_02;
  undefined8 extraout_x10;
  ulong extraout_x11;
  undefined8 extraout_x12;
  
  param_3 = param_3 & 0xffffffff;
  FUN_001134a8(param_5,param_5);
  FUN_001134a8(param_5 + 4,param_3 & 0xffffffff);
  if (*(int *)(extraout_x9 + 0x7c) == 0) {
    *(undefined8 *)(extraout_x8 + 8) = *(undefined8 *)(extraout_x9 + 0x68);
    FUN_00114308(*(char *)(extraout_x9 + 0x55) == '\0',extraout_x8,8,extraout_x9 + 0x60,
                 extraout_x9 + 0x60);
    FUN_00114308(extraout_x11 & 0xffffffff,extraout_x12,*(undefined4 *)(extraout_x9_00 + 0x38),
                 extraout_x10);
    FUN_001134a8(extraout_x8_00 + 0x10,*(undefined4 *)(extraout_x9_01 + 0x60));
    FUN_001134a8(extraout_x8_01 + 0x14,*(undefined4 *)(extraout_x9_02 + 100));
    return;
  }
  *(undefined8 *)(param_5 + 8) = 0;
  *(undefined8 *)(param_5 + 0x10) = 0;
  return;
}

