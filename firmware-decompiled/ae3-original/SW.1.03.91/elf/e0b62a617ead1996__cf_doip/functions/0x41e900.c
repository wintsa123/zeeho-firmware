// 功能：功能未能确认；函数体调用了 FUN_0041b6f8、FUN_0041e250。
// rea decompile_all
// name: FUN_0041e900
// address: 0x41e900
// body: available
// range: 0x41e900-0x41ea5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0e7a751e45711c30d6ec1c8d86ca114a6563b66d9246d355b6f90ee15f05c81d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0041e900(undefined8 param_1,undefined8 param_2)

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
  
  local_8 = FUN_0041b6f8(param_1);
  local_10 = FUN_0041e250(param_1);
LAB_0041e92c:
  do {
    if (local_8 == 0) {
      FUN_0041dd5c(auStack_30,local_10);
      FUN_0041dd5c(auStack_28,local_10);
      FUN_00420ff0(&local_40,auStack_30,auStack_28);
      local_60 = local_40;
      uStack_58 = uStack_38;
LAB_0041ea54:
      auVar3._8_8_ = uStack_58;
      auVar3._0_8_ = local_60;
      return auVar3;
    }
    uVar2 = FUN_0041ef88(local_8);
    cVar1 = FUN_0041c41c(param_1,uVar2,param_2);
    if (cVar1 != '\0') {
      local_8 = FUN_0041db68(local_8);
      goto LAB_0041e92c;
    }
    uVar2 = FUN_0041ef88(local_8);
    cVar1 = FUN_0041c41c(param_1,param_2,uVar2);
    if (cVar1 == '\0') {
      local_18 = local_8;
      local_20 = local_10;
      local_10 = local_8;
      local_8 = FUN_0041db80(local_8);
      local_18 = FUN_0041db68(local_18);
      local_50 = FUN_0041e268(param_1,local_8,local_10,param_2);
      local_48 = FUN_00420f5c(param_1,local_18,local_20,param_2);
      FUN_00420ff0(&local_60,&local_50,&local_48);
      goto LAB_0041ea54;
    }
    local_10 = local_8;
    local_8 = FUN_0041db80(local_8);
  } while( true );
}

