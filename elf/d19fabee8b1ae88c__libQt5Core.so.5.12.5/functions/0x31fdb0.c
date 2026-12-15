// 功能：功能未能确认；可见对 QTextEncoder::fromUnicode 的调用。
// rea decompile_all
// name: FUN_0031fdb0
// address: 0x31fdb0
// body: available
// range: 0x31fdb0-0x31fe8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0031fdb0(long param_1)

{
  bool bVar1;
  bool bVar2;
  undefined2 local_20 [4];
  undefined2 local_18 [4];
  long local_10;
  long local_8;
  
  local_20[0] = 0x61;
  QTextEncoder::fromUnicode(*(QChar **)(param_1 + 0x90),(int)local_20);
  if (*(int *)(local_10 + 4) == 1) {
    bVar1 = *(char *)(local_10 + *(long *)(local_10 + 0x10)) == 'a';
  }
  else {
    bVar1 = false;
  }
  local_18[0] = 0x3c;
                    /* try { // try from 0031fe20 to 0031fe23 has its CatchHandler @ 0031fe90 */
  QTextEncoder::fromUnicode(*(QChar **)(param_1 + 0x90),(int)local_18);
  if (*(int *)(local_8 + 4) == 1) {
    bVar2 = *(char *)(local_8 + *(long *)(local_8 + 0x10)) == '<';
  }
  else {
    bVar2 = false;
  }
  *(byte *)(param_1 + 0x51) = *(byte *)(param_1 + 0x51) & 0xfe | (bVar1 && bVar2);
  FUN_00198484(&local_8);
  FUN_00198484(&local_10);
  return;
}

