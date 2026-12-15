// 功能：功能未能确认；可见复制字符串并分配存储空间的操作。
// rea decompile_all
// name: FUN_0040c92c
// address: 0x40c92c
// body: available
// range: 0x40c92c-0x40c9af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fc49f27794901f1f443151bcebfbf3f0822470c3bba3e6f7b4c7c2568638675c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0040c92c(long param_1,undefined4 param_2)

{
  char *pcVar1;
  int unaff_w19;
  uint unaff_w20;
  long unaff_x21;
  undefined1 auVar2 [12];
  
  auVar2._8_4_ = param_2;
  auVar2._0_8_ = param_1;
  if (param_1 != 0) {
    unaff_x21 = 0x485000;
    unaff_w20 = DAT_00485f70 + 1;
    unaff_w19 = DAT_00485f70;
    if (unaff_w20 < 0xff) goto LAB_0040c970;
  }
  auVar2 = (**(code **)(xt_params + 0x28))(2,"Parser cannot handle more arguments\n");
LAB_0040c970:
  pcVar1 = strdup(auVar2._0_8_);
  *(uint *)(unaff_x21 + 0xf70) = unaff_w20;
  (&DAT_00489f78)[unaff_w19] = pcVar1;
  (&DAT_00489f78)[(int)unaff_w20] = 0;
  *(int *)(&DAT_0048a770 + (long)unaff_w19 * 4) = auVar2._8_4_;
  return 1;
}

