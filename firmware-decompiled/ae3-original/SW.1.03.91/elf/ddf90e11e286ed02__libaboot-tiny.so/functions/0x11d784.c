// 功能：功能未能确认；可见将 0xfd 写入 DAT_00147920 的操作。
// rea decompile_all
// name: FUN_0011d784
// address: 0x11d784
// body: available
// range: 0x11d784-0x11dacf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011d784(void)

{
  if (((((DAT_00147920 == 0) && (DAT_00147922 == 0)) && (DAT_00147924 == 0)) &&
      ((DAT_00147926 == 0 && (DAT_00147928 == 0)))) &&
     ((DAT_0014792a == 0 && ((DAT_0014792c == 0 && (DAT_0014792e == 0)))))) {
    DAT_00147920 = 0xfd;
    DAT_00147922 = 0;
    DAT_00147924 = 0;
    DAT_00147926 = 0;
    DAT_00147928 = 0;
    DAT_0014792a = 0;
    DAT_0014792c = 0;
    DAT_0014792e = 0;
  }
  FUN_0011e440();
  FUN_0011e6a4();
  memset(&DAT_00151af0,0,0x60);
  memset(&DAT_00151b78,0,0x138);
  DAT_00151cc0 = 0x28;
  DAT_00151b70 = 0x18;
  DAT_00151b78 = 0x5dc;
  DAT_00151b7c = 0x40;
  DAT_00151b80 = 60000;
  DAT_00151b84 = FUN_0011d3f4();
  DAT_00151b88 = 1000;
  DAT_00151b8c = 0;
  DAT_00147d90 = 0x80fe;
  DAT_00147d92 = 0;
  DAT_00147d94 = 0;
  DAT_00147d96 = 0;
  FUN_0011e580(&DAT_00147d90,0x40,0,0,0,0);
  FUN_0011ed58(&DAT_00147d90,&DAT_0013c160);
  FUN_0011d0c4(&DAT_00147d90,0,1);
  DAT_00147d90 = 0x2ff;
  DAT_00147d92 = 0;
  DAT_00147d94 = 0;
  DAT_00147d96 = 0;
  DAT_00147d98 = 0;
  DAT_00147d9a = 0;
  DAT_00147d9c = 0;
  DAT_00147d9e = 0x100;
  FUN_0011dcb8(&DAT_00147d90);
  DAT_00147d90 = 0x2ff;
  DAT_00147d92 = 0;
  DAT_00147d94 = 0;
  DAT_00147d96 = 0;
  DAT_00147d98 = 0;
  DAT_00147d9a = 0;
  DAT_00147d9c = 0;
  DAT_00147d9e = 0x200;
  FUN_0011dcb8(&DAT_00147d90);
  FUN_00119fdc(&DAT_00151cb0,2);
  FUN_001089ec(&DAT_00151b50,60000);
  return;
}

