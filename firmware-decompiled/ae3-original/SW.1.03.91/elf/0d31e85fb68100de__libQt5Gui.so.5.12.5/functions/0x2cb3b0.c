// 功能：功能未能确认；可见对 QFont::QFont 的调用。
// rea decompile_all
// name: FUN_002cb3b0
// address: 0x2cb3b0
// body: available
// range: 0x2cb3b0-0x2cb46b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2cb45c to 0x205278 FUN_00205278 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002cb3b0(undefined8 *param_1,undefined8 *param_2)

{
  byte bVar1;
  byte bVar2;
  long lVar3;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 2);
  QFont::QFont((QFont *)(param_1 + 3),(QFont *)(param_2 + 3));
  *(undefined4 *)(param_1 + 5) = *(undefined4 *)(param_2 + 5);
  *(undefined8 *)((long)param_1 + 0x2c) = *(undefined8 *)((long)param_2 + 0x2c);
  *(undefined2 *)((long)param_1 + 0x34) = *(undefined2 *)((long)param_2 + 0x34);
  bVar1 = *(byte *)(param_1 + 7);
  bVar2 = *(byte *)(param_2 + 7);
  *(byte *)(param_1 + 7) = bVar1 & 0xfe | bVar2 & 1;
  bVar2 = bVar2 & 1 | (*(byte *)(param_2 + 7) >> 1 & 1) << 1;
  *(byte *)(param_1 + 7) = bVar1 & 0xfc | bVar2;
  *(byte *)(param_1 + 7) = bVar1 & 0xf8 | bVar2 | (*(byte *)(param_2 + 7) >> 2 & 1) << 2;
  lVar3 = param_2[8];
  param_1[8] = lVar3;
  if (lVar3 != 0) {
    FUN_00205278(lVar3 + 0xc);
  }
  lVar3 = param_2[9];
  param_1[9] = lVar3;
  if (lVar3 == 0) {
    return;
  }
  FUN_00205278(lVar3 + 8);
  return;
}

