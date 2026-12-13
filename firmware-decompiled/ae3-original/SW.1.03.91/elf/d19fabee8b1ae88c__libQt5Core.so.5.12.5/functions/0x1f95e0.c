// 功能：功能未能确认；检查条件 param_1 < 0x3400。
// rea decompile_all
// name: QChar::decompositionTag
// address: 0x1f95e0
// body: available
// range: 0x1f95e0-0x1f967b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QChar::decompositionTag(unsigned int) */

ushort QChar::decompositionTag(uint param_1)

{
  ulong uVar1;
  
  if (param_1 - 0xac00 < 0x2ba4) {
    return 1;
  }
  if (param_1 < 0x3400) {
    uVar1 = (ulong)((uint)*(ushort *)(&DAT_003bb4bc + (ulong)(param_1 >> 4) * 2) + (param_1 & 0xf));
  }
  else {
    if (0x2ffff < param_1) {
      return 0;
    }
    uVar1 = (ulong)*(ushort *)(&DAT_003bb4bc + (ulong)((param_1 - 0x3400 >> 8) + 0x340) * 2) +
            (ulong)(byte)param_1;
  }
  if (*(ushort *)(&DAT_003bb4bc + uVar1 * 2) == 0xffff) {
    return 0;
  }
  return *(ushort *)(&DAT_003b442a + (long)(int)(uint)*(ushort *)(&DAT_003bb4bc + uVar1 * 2) * 2) &
         0xff;
}

