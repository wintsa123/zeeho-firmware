// 功能：功能未能确认；函数体调用了 FUN_0040e754、FUN_0041041c。
// rea decompile_all
// name: FUN_0040fd94
// address: 0x40fd94
// body: available
// range: 0x40fd94-0x40fef3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0040fd94(undefined8 param_1,undefined8 param_2)

{
  char cVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  local_8 = FUN_0040e754(param_1);
  local_10 = FUN_0041041c(param_1);
LAB_0040fdc0:
  do {
    if (local_8 == 0) {
      FUN_0040fd34(auStack_30,local_10);
      FUN_0040fd34(auStack_28,local_10);
      FUN_004106b8(&local_40,auStack_30,auStack_28);
      local_60 = local_40;
      uStack_58 = uStack_38;
LAB_0040fee8:
      auVar3._8_8_ = uStack_58;
      auVar3._0_8_ = local_60;
      return auVar3;
    }
    uVar2 = FUN_00410434(local_8);
    cVar1 = FUN_0041045c(param_1,uVar2,param_2);
    if (cVar1 != '\0') {
      local_8 = FUN_0040f2bc(local_8);
      goto LAB_0040fdc0;
    }
    uVar2 = FUN_00410434(local_8);
    cVar1 = FUN_0041045c(param_1,param_2,uVar2);
    if (cVar1 == '\0') {
      local_18 = local_8;
      local_20 = local_10;
      local_10 = local_8;
      local_8 = FUN_0040f2d4(local_8);
      local_18 = FUN_0040f2bc(local_18);
      local_50 = FUN_00410588(param_1,local_8,local_10,param_2);
      local_48 = FUN_00410624(param_1,local_18,local_20,param_2);
      FUN_004106b8(&local_60,&local_50,&local_48);
      goto LAB_0040fee8;
    }
    local_10 = local_8;
    local_8 = FUN_0040f2d4(local_8);
  } while( true );
}

