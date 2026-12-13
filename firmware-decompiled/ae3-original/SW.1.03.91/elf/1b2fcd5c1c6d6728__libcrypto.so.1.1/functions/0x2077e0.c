// 功能：功能未能确认；函数体调用了 FUN_00207690、FUN_00207520。
// rea decompile_all
// name: FUN_002077e0
// address: 0x2077e0
// body: available
// range: 0x2077e0-0x2079ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002077e0(long param_1,undefined8 *param_2)

{
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 uVar1;
  undefined8 extraout_x14;
  undefined8 extraout_x14_00;
  undefined8 extraout_x14_01;
  undefined8 extraout_x14_02;
  undefined8 extraout_x15;
  undefined8 extraout_x16;
  undefined8 extraout_x17;
  undefined1 auVar2 [16];
  undefined1 local_d0 [32];
  undefined8 local_b0 [4];
  undefined1 local_90 [32];
  undefined1 auStack_70 [32];
  
  FUN_00207690(param_2[4],local_d0);
  FUN_00207520(local_90);
  FUN_00207690(*param_2,local_b0);
  FUN_00207730(local_90,extraout_x1,param_2);
  FUN_00207520(local_d0);
  FUN_00207340(auStack_70,extraout_x1_00,param_2 + 4,param_2[4],param_2[8],param_2[9],param_2[10],
               param_2[0xb]);
  FUN_00207690(extraout_x14,param_1 + 0x40);
  FUN_00207520(auStack_70);
  FUN_00207780(param_1 + 0x20);
  FUN_00207340(local_b0,extraout_x1_01,local_90);
  uVar1 = extraout_x14_00;
  FUN_00207690(extraout_x14_00,local_b0);
  FUN_00207690(uVar1);
  FUN_00207340(local_d0,extraout_x1_02,param_2);
  FUN_00207690(extraout_x14_01,auStack_70);
  auVar2 = FUN_00207520(param_1);
  FUN_002076e0(auVar2._0_8_,auVar2._8_8_,auStack_70);
  auVar2 = FUN_00207730(local_d0,extraout_x1_03,local_d0);
  FUN_00207340(auVar2._0_8_,auVar2._8_8_,local_b0,local_b0[0],extraout_x14_02,extraout_x15,
               extraout_x16,extraout_x17);
  FUN_002076e0(param_1 + 0x20,extraout_x1_04,param_1 + 0x20);
  return;
}

