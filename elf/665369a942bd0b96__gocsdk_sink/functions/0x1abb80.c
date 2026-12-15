// 功能：功能未能确认；可见对 operator_new__、memcpy 的调用。
// rea decompile_all
// name: FUN_001abb80
// address: 0x1abb80
// body: available
// range: 0x1abb80-0x1abc3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001abb80(long *param_1,void *param_2,ulong param_3)

{
  undefined4 uVar1;
  ulong uVar2;
  void *pvVar3;
  undefined1 auStack_10 [8];
  undefined1 auStack_8 [8];
  
  FUN_001ecd50(auStack_10,param_1[7]);
  FUN_001ecd50(auStack_8,param_1[8]);
  if (param_2 == (void *)0x0) {
    uVar1 = 0xfffffffb;
  }
  else {
    uVar2 = FUN_001abb6c();
    if (uVar2 == param_3) {
      if (param_1[10] == 0) {
        pvVar3 = operator_new__(param_3);
        param_1[10] = (long)pvVar3;
      }
      memcpy((void *)param_1[10],param_2,param_3);
      FUN_001ecd6c(auStack_8);
      FUN_001ecd6c(auStack_10);
      uVar1 = (**(code **)(*param_1 + 0x50))(param_1);
      return uVar1;
    }
    uVar1 = 0xfffffffa;
  }
  FUN_001ecd6c(auStack_8);
  FUN_001ecd6c(auStack_10);
  return uVar1;
}

