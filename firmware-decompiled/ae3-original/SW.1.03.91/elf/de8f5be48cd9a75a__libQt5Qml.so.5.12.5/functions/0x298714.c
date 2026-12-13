// 功能：功能未能确认；函数体调用了 FUN_00273f04、FUN_0028a5f4。
// rea decompile_all
// name: FUN_00298714
// address: 0x298714
// body: available
// range: 0x298714-0x2988c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00298714(undefined8 param_1,undefined8 param_2,long param_3,ulong param_4,
                 undefined1 param_5,undefined8 param_6,undefined8 param_7)

{
  char cVar1;
  long lVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  undefined1 local_20 [16];
  undefined1 local_10 [16];
  
  lVar2 = param_3;
  local_80 = param_6;
  uStack_78 = param_7;
  local_70 = param_1;
  uStack_68 = param_2;
  while (lVar2 < (long)(param_4 - 1) / 2) {
    lVar3 = (lVar2 + 1) * 2;
    auVar4 = FUN_00273f04(&local_70,lVar3);
    local_20 = auVar4;
    auVar4 = FUN_00273f04(&local_70,lVar3 + -1);
    local_10 = auVar4;
    cVar1 = FUN_0028a5f4(&local_80,local_20._0_8_,local_20._8_8_,auVar4._0_8_,auVar4._8_8_);
    if (cVar1 != '\0') {
      lVar3 = lVar3 + -1;
    }
    auVar4 = FUN_00273f04(&local_70,lVar2);
    local_60 = auVar4;
    auVar4 = FUN_00273ef0(local_60);
    local_50 = auVar4;
    auVar4 = FUN_00273f04(&local_70,lVar3);
    local_40 = auVar4;
    auVar4 = FUN_00273ef0(local_40);
    local_30 = auVar4;
    FUN_00273de4(local_50,local_30);
    lVar2 = lVar3;
  }
  if (((param_4 & 1) == 0) && ((long)(param_4 - 2) / 2 == lVar2)) {
    auVar4 = FUN_00273f04(&local_70,lVar2);
    lVar2 = lVar2 * 2 + 1;
    local_60 = auVar4;
    auVar4 = FUN_00273ef0(local_60);
    local_50 = auVar4;
    auVar4 = FUN_00273f04(&local_70,lVar2);
    local_40 = auVar4;
    auVar4 = FUN_00273ef0(local_40);
    local_30 = auVar4;
    FUN_00273de4(local_50,local_30);
  }
  local_30._0_8_ = local_80;
  local_30._8_8_ = uStack_78;
  FUN_002985e4(local_70,uStack_68,lVar2,param_3,param_5,local_30);
  return;
}

