// 功能：功能未能确认；函数体调用了 FUN_00413248、FUN_00413358。
// rea decompile_all
// name: FUN_0040cf90
// address: 0x40cf90
// body: available
// range: 0x40cf90-0x40d013 inclusive
// range: 0x40d018-0x40d103 inclusive
// range: 0x40d108-0x40d133 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0040cf90(double param_1,undefined8 param_2,char param_3)

{
  int iVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  double local_528;
  undefined1 auStack_520 [328];
  undefined1 auStack_3d8 [328];
  undefined1 auStack_290 [328];
  undefined1 auStack_148 [328];
  
  if (param_3 == '\0') {
    FUN_00413248(auStack_3d8,0x20);
    FUN_00413248(param_2,auStack_290,0x20);
    FUN_00413358(auStack_3d8,auStack_290,auStack_520,0x20);
    if (0.8 < param_1) {
      FUN_004134b0(&DAT_004ceb70,auStack_520,auStack_3d8,0x20);
      FUN_0040c708(auStack_3d8,auStack_148,auStack_290,0x20);
    }
    else {
      FUN_0040c708(auStack_520,auStack_290,auStack_148,0x20);
    }
  }
  else {
    iVar1 = FUN_0040cce0(auStack_520,0x20);
    FUN_0040c708(auStack_520,auStack_290,auStack_148,0x20);
    if (iVar1 == 2) {
      FUN_00413230(auStack_148,&local_528,0x20);
      auVar4._0_8_ = -local_528;
      auVar4._8_8_ = 0;
      return auVar4;
    }
    if (iVar1 == 3) {
      FUN_00413230(auStack_290,&local_528,0x20);
      auVar5._0_8_ = -local_528;
      auVar5._8_8_ = 0;
      return auVar5;
    }
    if (iVar1 == 1) {
      FUN_00413230(auStack_290,&local_528,0x20);
      auVar2._8_8_ = 0;
      auVar2._0_8_ = local_528;
      return auVar2;
    }
  }
  FUN_00413230(auStack_148,&local_528,0x20);
  auVar3._8_8_ = 0;
  auVar3._0_8_ = local_528;
  return auVar3;
}

