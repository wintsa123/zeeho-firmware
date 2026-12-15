// 功能：功能未能确认；可见调用方 QCborStreamReader::_enterContainer_helper。
// rea decompile_all
// name: FUN_0030547c
// address: 0x30547c
// body: available
// range: 0x30547c-0x305503 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0030547c(long param_1)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  byte local_1;
  
  if ((*(byte *)(param_1 + 0x17) >> 1 & 1) == 0) {
    uVar3 = (ulong)*(ushort *)(param_1 + 0x14);
  }
  else {
    uVar3 = FUN_003044b0();
  }
  FUN_003040f4(*(undefined8 *)(param_1 + 8),&local_1,0,1);
  uVar1 = local_1 & 0x1f;
  local_1 = (byte)uVar1;
  iVar2 = 1 << (ulong)(uVar1 - 0x18 & 0x1f);
  if (uVar1 < 0x18) {
    iVar2 = 0;
  }
  *(int *)(*(long *)(param_1 + 8) + 0x44) = *(int *)(*(long *)(param_1 + 8) + 0x44) + iVar2 + 1;
  FUN_00306564();
  return uVar3;
}

