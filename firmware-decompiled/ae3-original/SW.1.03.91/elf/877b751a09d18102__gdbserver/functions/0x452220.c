// 功能：功能未能确认；函数体调用了 FUN_0044f550、FUN_0044fd60。
// rea decompile_all
// name: FUN_00452220
// address: 0x452220
// body: available
// range: 0x452220-0x452493 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x004522a8) */

void FUN_00452220(void)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 auVar3 [12];
  undefined1 auStack_78 [64];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined1 *local_8;
  
  local_8 = auStack_78;
  auVar3 = FUN_0044f550(8);
  local_30 = auVar3._8_4_;
  local_38 = auVar3._0_4_;
  uStack_34 = auVar3._4_4_;
  iVar1 = FUN_0044fd60(local_8,0x100000001,0x10000001d,auVar3._0_8_,local_30);
  local_8 = local_8 + (long)iVar1 * 4;
  uVar2 = FUN_0044f5b4(0);
  iVar1 = FUN_00458490(local_8,3,0x38400000,0x100000001,0x100000001,uVar2);
  local_8 = local_8 + (long)iVar1 * 4;
  uVar2 = FUN_0044f5b4(0);
  iVar1 = FUN_0044f9b4(local_8,0x100000000,0x100000001,uVar2);
  local_8 = local_8 + (long)iVar1 * 4;
  auVar3 = FUN_0044f550(0x10);
  local_20 = auVar3._8_4_;
  local_28 = auVar3._0_4_;
  uStack_24 = auVar3._4_4_;
  iVar1 = FUN_0044fd08(local_8,0x10000001f,0x10000001d,auVar3._0_8_,local_20);
  local_8 = local_8 + (long)iVar1 * 4;
  uVar2 = FUN_0044f5b4(0);
  iVar1 = FUN_0044f7d4(local_8,0x10000001d,0x10000001e,0x10000001d,uVar2);
  local_8 = local_8 + (long)iVar1 * 4;
  auVar3 = FUN_0044f550(0);
  local_10 = auVar3._8_4_;
  local_18 = auVar3._0_4_;
  uStack_14 = auVar3._4_4_;
  iVar1 = FUN_0044fdb8(local_8,0x100000000,auVar3._0_8_,local_10);
  local_8 = local_8 + (long)iVar1 * 4;
  iVar1 = FUN_0044f658(local_8,0x10000001e);
  local_8 = local_8 + (long)iVar1 * 4;
  FUN_00451f88(auStack_78,(long)local_8 - (long)auStack_78 >> 2 & 0xffffffff);
  return;
}

