// 功能：功能未能确认；可见调用方 _INIT_6。
// rea decompile_all
// name: FUN_002e7180
// address: 0x2e7180
// body: available
// range: 0x2e7180-0x2e727f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002e7180(void)

{
  DAT_004a1a78 = &DAT_002e72b8;
  DAT_004a17d8 = &DAT_002e7318;
  DAT_004a17c8 = &DAT_002e72e0;
  DAT_004a1a80 = &DAT_002e7280;
  DAT_004a1988 = &DAT_002e72e0;
  DAT_004a1998 = &DAT_002e7318;
  DAT_004a22a8 = &DAT_002e72e0;
  DAT_004a22b8 = &DAT_002e7318;
  DAT_004a2468 = &DAT_002e72e0;
  DAT_004a2478 = &DAT_002e7318;
  DAT_004a01e8 = &DAT_002e70e0;
  DAT_004a01f8 = &DAT_002e6fc8;
  DAT_0049ff48 = FUN_002e6cbc;
  DAT_004a0200 = FUN_002e6a60;
  DAT_0049ff58 = &LAB_002e6900;
  DAT_004a0108 = FUN_002e6cbc;
  DAT_004a0118 = &LAB_002e6900;
  DAT_004a0a28 = FUN_002e6cbc;
  DAT_004a0a38 = &LAB_002e6900;
  DAT_004a0be8 = FUN_002e6cbc;
  DAT_004a0bf8 = &LAB_002e6900;
  DAT_0049e6c8 = &LAB_002e73a0;
  DAT_0049e6d8 = &LAB_002e73d8;
  DAT_0049e888 = &LAB_002e73a0;
  DAT_0049e898 = &LAB_002e73d8;
  DAT_0049e978 = &LAB_002e7378;
  DAT_0049e980 = &DAT_002e7340;
  DAT_0049f1a8 = &LAB_002e73a0;
  DAT_0049f1b8 = &LAB_002e73d8;
  DAT_0049f368 = &LAB_002e73a0;
  DAT_0049f378 = &LAB_002e73d8;
  return;
}

