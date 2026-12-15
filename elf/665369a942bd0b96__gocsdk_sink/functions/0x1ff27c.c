// 功能：功能未能确认；检查条件 param_1 < 0x40000000。
// rea decompile_all
// name: FUN_001ff27c
// address: 0x1ff27c
// body: available
// range: 0x1ff27c-0x1ff403 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001ff27c(int param_1)

{
  uint uVar1;
  
  if (param_1 < 0x40000000) {
    uVar1 = 0;
  }
  else {
    param_1 = param_1 + -0x40000000;
    uVar1 = 0x10000;
  }
  if ((int)((uVar1 + 0x4000) * 0x4000) <= param_1) {
    param_1 = param_1 + (uVar1 + 0x4000) * -0x4000;
    uVar1 = uVar1 | 0x8000;
  }
  if ((int)((uVar1 + 0x2000) * 0x2000) <= param_1) {
    param_1 = param_1 + (uVar1 + 0x2000) * -0x2000;
    uVar1 = uVar1 | 0x4000;
  }
  if ((int)((uVar1 + 0x1000) * 0x1000) <= param_1) {
    param_1 = param_1 + (uVar1 + 0x1000) * -0x1000;
    uVar1 = uVar1 | 0x2000;
  }
  if ((int)((uVar1 + 0x800) * 0x800) <= param_1) {
    param_1 = param_1 + (uVar1 + 0x800) * -0x800;
    uVar1 = uVar1 | 0x1000;
  }
  if ((int)((uVar1 + 0x400) * 0x400) <= param_1) {
    param_1 = param_1 + (uVar1 + 0x400) * -0x400;
    uVar1 = uVar1 | 0x800;
  }
  if ((int)((uVar1 + 0x200) * 0x200) <= param_1) {
    param_1 = param_1 + (uVar1 + 0x200) * -0x200;
    uVar1 = uVar1 | 0x400;
  }
  if ((int)((uVar1 + 0x100) * 0x100) <= param_1) {
    param_1 = param_1 + (uVar1 + 0x100) * -0x100;
    uVar1 = uVar1 | 0x200;
  }
  if ((int)((uVar1 + 0x80) * 0x80) <= param_1) {
    param_1 = param_1 + (uVar1 + 0x80) * -0x80;
    uVar1 = uVar1 | 0x100;
  }
  if ((int)((uVar1 + 0x40) * 0x40) <= param_1) {
    param_1 = param_1 + (uVar1 + 0x40) * -0x40;
    uVar1 = uVar1 | 0x80;
  }
  if ((int)((uVar1 + 0x20) * 0x20) <= param_1) {
    param_1 = param_1 + (uVar1 + 0x20) * -0x20;
    uVar1 = uVar1 | 0x40;
  }
  if ((int)((uVar1 + 0x10) * 0x10) <= param_1) {
    param_1 = param_1 + (uVar1 + 0x10) * -0x10;
    uVar1 = uVar1 | 0x20;
  }
  if ((int)((uVar1 + 8) * 8) <= param_1) {
    param_1 = param_1 + (uVar1 + 8) * -8;
    uVar1 = uVar1 | 0x10;
  }
  if ((int)((uVar1 + 4) * 4) <= param_1) {
    param_1 = param_1 + (uVar1 + 4) * -4;
    uVar1 = uVar1 | 8;
  }
  if ((int)((uVar1 + 2) * 2) <= param_1) {
    param_1 = param_1 + (uVar1 + 2) * -2;
    uVar1 = uVar1 | 4;
  }
  if ((int)(uVar1 + 1) <= param_1) {
    uVar1 = uVar1 | 2;
  }
  return (int)uVar1 >> 1;
}

