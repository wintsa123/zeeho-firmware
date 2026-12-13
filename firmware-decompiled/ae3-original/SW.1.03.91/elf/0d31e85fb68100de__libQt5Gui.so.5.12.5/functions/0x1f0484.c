// 功能：功能未能确认；函数体调用了 FUN_002e7180。
// rea decompile_all
// name: _INIT_6
// address: 0x1f0484
// body: available
// range: 0x1f0484-0x1f0577 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_6(void)

{
  FUN_002e7180();
  DAT_0049ff48 = &DAT_003d1dac;
  DAT_0049ff58 = FUN_003d1a84;
  DAT_004a0108 = &DAT_003d1dac;
  DAT_004a0118 = FUN_003d1a84;
  DAT_004a0a28 = &DAT_003d1dac;
  DAT_004a0a38 = FUN_003d1a84;
  DAT_004a0be8 = &DAT_003d1dac;
  DAT_004a0bf8 = FUN_003d1a84;
  PTR_FUN_0049c240 = &DAT_003d1d74;
  PTR_LAB_0049c4a0 = &LAB_003d1f1c;
  PTR_FUN_0049c2a0 = FUN_003d2060;
  PTR_FUN_0049cdb0 = FUN_003d28a8;
  PTR_LAB_0049ce20 = FUN_003d21d0;
  PTR_FUN_0049c730 = FUN_003d222c;
  PTR_FUN_0049c720 = &LAB_003d2214;
  PTR_FUN_0049c740 = FUN_003d2400;
  PTR_FUN_0049ca30 = FUN_003d2258;
  PTR_FUN_0049ca20 = &LAB_003d2220;
  PTR_FUN_0049ca40 = FUN_003d257c;
  PTR_FUN_0049ca00 = FUN_003d2710;
  return;
}

