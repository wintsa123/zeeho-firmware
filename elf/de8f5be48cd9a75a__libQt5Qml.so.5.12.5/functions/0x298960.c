// 功能：功能未能确认；函数体调用了 FUN_00273ed0、FUN_00273f04。
// rea decompile_all
// name: FUN_00298960
// address: 0x298960
// body: available
// range: 0x298960-0x298a77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00298960(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  char cVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined1 local_20 [16];
  undefined1 local_10 [16];
  
  local_80 = param_7;
  uStack_78 = param_8;
  local_70 = param_5;
  uStack_68 = param_6;
  local_60 = param_3;
  uStack_58 = param_4;
  local_50 = param_1;
  uStack_48 = param_2;
  local_40 = param_1;
  uStack_38 = param_2;
  local_30 = param_3;
  uStack_28 = param_4;
  lVar3 = FUN_00273ed0(&local_30,&local_40);
  if (1 < lVar3) {
    lVar4 = lVar3 + -2 >> 1;
    while( true ) {
      auVar5 = FUN_00273f04(&local_40,lVar4);
      local_20 = auVar5;
      auVar5 = FUN_00273ef0(local_20);
      local_10 = auVar5;
      uVar2 = FUN_00273db0(local_10);
      FUN_00298714(local_40,uStack_38,lVar4,lVar3,uVar2,local_80,uStack_78);
      if (lVar4 == 0) break;
      lVar4 = lVar4 + -1;
    }
  }
  local_10._0_8_ = local_60;
  local_10._8_8_ = uStack_58;
  while (cVar1 = FUN_00273e68(local_10,&local_70), cVar1 != '\0') {
    cVar1 = FUN_0028a5f4(&local_80,local_10._0_8_,local_10._8_8_,local_50,uStack_48);
    if (cVar1 != '\0') {
      FUN_002988c4(local_50,uStack_48,local_60,uStack_58,local_10._0_8_,local_10._8_8_,&local_80);
    }
    FUN_00273e10(local_10);
  }
  return;
}

