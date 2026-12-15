// 功能：功能未能确认；函数体调用了 FUN_00138044、FUN_00139438。
// rea decompile_all
// name: FUN_001394d4
// address: 0x1394d4
// body: available
// range: 0x1394d4-0x139543 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001394d4(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,long param_5
                 )

{
  undefined8 extraout_x10;
  long extraout_x10_00;
  long extraout_x11;
  undefined8 extraout_x12;
  undefined8 *puVar1;
  undefined8 extraout_x13;
  undefined8 *extraout_x13_00;
  undefined8 extraout_x14;
  undefined8 extraout_x15;
  undefined8 local_10;
  undefined8 local_8;
  
  puVar1 = &local_10;
  while (param_5 != 0) {
    FUN_00138044(param_1,param_4,puVar1);
    FUN_00139438(extraout_x12,extraout_x13,extraout_x15,extraout_x10);
    param_4 = extraout_x10_00 + 0x10;
    puVar1 = extraout_x13_00;
    param_1 = extraout_x14;
    param_5 = extraout_x11 + -1;
  }
  local_10 = 0;
  local_8 = 0;
  FUN_0010e718(0x20);
  return;
}

