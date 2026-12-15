// 功能：功能未能确认；函数体调用了 FUN_001ee138。
// rea decompile_all
// name: FUN_001edcec
// address: 0x1edcec
// body: available
// range: 0x1edcec-0x1edcef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_001edcec(undefined1 *param_1,undefined8 param_2,uint param_3,uint param_4)

{
  int iVar1;
  undefined1 uStack_30;
  undefined1 uStack_2f;
  undefined1 uStack_2e;
  undefined1 uStack_2d;
  undefined1 uStack_2c;
  undefined1 uStack_2b;
  undefined1 uStack_2a;
  undefined1 uStack_29;
  uint uStack_28;
  undefined4 uStack_24;
  
  uStack_24 = 1;
  if (0x2000 < param_3 || (param_3 & 7) != 0) {
    return 3;
  }
  uStack_30 = *param_1;
  uStack_2f = param_1[1];
  uStack_2e = param_1[2];
  uStack_2d = param_1[3];
  uStack_2c = param_1[4];
  uStack_2b = param_1[5];
  uStack_2a = param_1[6];
  uStack_29 = param_1[7];
  uStack_28 = param_4 & 1;
  iVar1 = FUN_001ee138(param_2,param_3,&uStack_30);
  if (iVar1 == 0) {
    return 2;
  }
  return (param_4 & 2) == 0;
}

