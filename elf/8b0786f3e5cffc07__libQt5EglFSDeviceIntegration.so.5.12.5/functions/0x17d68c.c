// 功能：功能未能确认；可见对 FT_Done_Face 的调用。
// rea decompile_all
// name: FUN_0017d68c
// address: 0x17d68c
// body: available
// range: 0x17d68c-0x17d7c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0017d68c(long param_1)

{
  undefined8 uVar1;
  
  if (param_1 == 0) {
    return;
  }
  uVar1 = *(undefined8 *)(param_1 + 0xb8);
  if (*(long *)(param_1 + 0x328) != 0) {
    FT_Done_Face();
  }
  FUN_001418d0(uVar1,*(undefined8 *)(param_1 + 0xf8));
  *(undefined8 *)(param_1 + 0xf8) = 0;
  FUN_001418d0(uVar1,*(undefined8 *)(param_1 + 0x100));
  *(undefined8 *)(param_1 + 0x100) = 0;
  FUN_001418d0(uVar1,*(undefined8 *)(param_1 + 0x108));
  *(undefined8 *)(param_1 + 0x108) = 0;
  FUN_001418d0(uVar1,*(undefined8 *)(param_1 + 0x110));
  *(undefined8 *)(param_1 + 0x110) = 0;
  FUN_001418d0(uVar1,*(undefined8 *)(param_1 + 0x118));
  *(undefined8 *)(param_1 + 0x118) = 0;
  FUN_001418d0(uVar1,*(undefined8 *)(param_1 + 0x298));
  *(undefined8 *)(param_1 + 0x298) = 0;
  FUN_001418d0(uVar1,*(undefined8 *)(param_1 + 0x290));
  *(undefined8 *)(param_1 + 0x290) = 0;
  FUN_001418d0(uVar1,*(undefined8 *)(param_1 + 0x288));
  *(undefined8 *)(param_1 + 0x288) = 0;
  FUN_001418d0(uVar1,*(undefined8 *)(param_1 + 0x250));
  *(undefined8 *)(param_1 + 0x250) = 0;
  FUN_001418d0(uVar1,*(undefined8 *)(param_1 + 600));
  *(undefined8 *)(param_1 + 600) = 0;
  FUN_001418d0(uVar1,*(undefined8 *)(param_1 + 0x238));
  *(undefined8 *)(param_1 + 0x238) = 0;
  FUN_001418d0(uVar1,*(undefined8 *)(param_1 + 0x240));
  *(undefined8 *)(param_1 + 0x240) = 0;
  FUN_001418d0(uVar1,*(undefined8 *)(param_1 + 0x218));
  *(undefined8 *)(param_1 + 0x218) = 0;
  FUN_001418d0(uVar1,*(undefined8 *)(param_1 + 0x318));
  *(undefined8 *)(param_1 + 0x318) = 0;
  FUN_001418d0(uVar1,*(undefined8 *)(param_1 + 0x380));
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x378) = 0;
  *(undefined8 *)(param_1 + 0x380) = 0;
  return;
}

