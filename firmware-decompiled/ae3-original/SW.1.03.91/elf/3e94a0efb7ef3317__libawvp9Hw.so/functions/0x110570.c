// 功能：功能未能确认。
// rea decompile_all
// name: GetTileNBits
// address: 0x110570
// body: available
// range: 0x110570-0x11062b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 56f0d2d87119cd2f6c3adcc78bc77bd75d32860f0d2b023f02b4a957882000cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void GetTileNBits(Vp9Decoder *dec,u32 *min_log2_ntiles_ptr,u32 *delta_log2_ntiles)

{
  uint uVar1;
  u32 *delta_log2_ntiles_local;
  u32 *min_log2_ntiles_ptr_local;
  Vp9Decoder *dec_local;
  int sb_cols;
  u32 max_log2_ntiles;
  u32 min_log2_ntiles;
  
  uVar1 = dec->width + 0x3f >> 6;
  for (max_log2_ntiles = 0; 3 < (int)uVar1 >> (max_log2_ntiles & 0x1f);
      max_log2_ntiles = max_log2_ntiles + 1) {
  }
  if (max_log2_ntiles != 0) {
    max_log2_ntiles = max_log2_ntiles - 1;
  }
  for (min_log2_ntiles = 0; 0x40 << (ulong)(min_log2_ntiles & 0x1f) < (int)uVar1;
      min_log2_ntiles = min_log2_ntiles + 1) {
  }
  *min_log2_ntiles_ptr = min_log2_ntiles;
  *delta_log2_ntiles = max_log2_ntiles - min_log2_ntiles;
  return;
}

