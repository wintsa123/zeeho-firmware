// 功能：功能未能确认；函数体调用了 FUN_00413248、FUN_004148f0。
// rea decompile_all
// name: FUN_00414438
// address: 0x414438
// body: available
// range: 0x414438-0x414523 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00414438(undefined8 param_1)

{
  undefined1 auVar1 [16];
  double local_7c8;
  double dStack_7c0;
  double local_7b8;
  undefined1 auStack_7b0 [328];
  undefined1 auStack_668 [328];
  undefined1 auStack_520 [328];
  undefined1 auStack_3d8 [328];
  undefined1 auStack_290 [328];
  undefined1 auStack_148 [328];
  
  FUN_00413248(auStack_7b0,6);
  FUN_004148f0(auStack_7b0,auStack_668,6);
  FUN_00413248(0x3aa291b09383184f,auStack_290,6);
  FUN_00413618(auStack_290,auStack_668,auStack_148,6);
  FUN_00413358(auStack_668,auStack_148,auStack_3d8,6);
  FUN_004134b0(auStack_668,auStack_148,auStack_520,6);
  FUN_00413230(auStack_3d8,&local_7c8,6);
  FUN_00413230(auStack_520,&dStack_7c0,6);
  if (local_7c8 != dStack_7c0) {
    FUN_00413248(param_1,auStack_7b0,0x20);
    FUN_004148f0(auStack_7b0,auStack_668,0x20);
    FUN_00413230(auStack_668,&local_7b8,0x20);
    local_7c8 = local_7b8;
  }
  auVar1._8_8_ = 0;
  auVar1._0_8_ = local_7c8;
  return auVar1;
}

