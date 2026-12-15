// 功能：功能未能确认；可见对 QPersistentModelIndex::QPersistentModelIndex、QPersistentModelIndex 的调用。
// rea decompile_all
// name: FUN_00128a30
// address: 0x128a30
// body: available
// range: 0x128a30-0x128b7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 51a358c91c42d405aa84d380e91e07d11d33c595ad5a39d33d9c808c259d2fb9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00128a30(long param_1,QModelIndex *param_2)

{
  char cVar1;
  int iVar2;
  ulong uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 local_70;
  undefined8 uStack_68;
  long *local_60;
  undefined8 local_48;
  undefined8 uStack_40;
  long *local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined8 local_10;
  undefined8 uStack_8;
  
  QPersistentModelIndex::QPersistentModelIndex((QPersistentModelIndex *)&local_18,param_2);
  cVar1 = FUN_0012bca4(param_1 + 0x30,(QPersistentModelIndex *)&local_18);
  QPersistentModelIndex::~QPersistentModelIndex((QPersistentModelIndex *)&local_18);
  if (cVar1 == '\0') {
    uVar3 = FUN_001278c0(param_1,param_2);
  }
  else {
    FUN_0012ae70(&local_48,param_2);
    local_30 = 0xffffffffffffffff;
    local_28 = 0;
    local_20 = 0;
    while (cVar1 = FUN_0012adfc(&local_48), cVar1 != '\0') {
      if (local_38 == (long *)0x0) {
        uVar4 = 0xffffffff;
        local_28 = 0;
        uVar5 = 0xffffffff;
        local_20 = 0;
      }
      else {
        (**(code **)(*local_38 + 0x70))
                  ((QPersistentModelIndex *)&local_18,local_38,(int)local_48 + 1,0,&local_48);
        local_20 = uStack_8;
        local_28 = local_10;
        uVar5 = local_18;
        uVar4 = uStack_14;
      }
      local_30 = CONCAT44(uVar4,uVar5);
      cVar1 = FUN_0012adfc(&local_30);
      if (cVar1 != '\0') break;
      FUN_0012ae70(&local_70,&local_48);
      local_48 = local_70;
      uStack_40 = uStack_68;
      local_38 = local_60;
    }
    cVar1 = FUN_0012adfc(&local_30);
    if (cVar1 == '\0') {
      iVar2 = FUN_0011f464(param_1 + 0x28);
    }
    else {
      iVar2 = FUN_001278c0(param_1,&local_30);
    }
    uVar3 = (ulong)(iVar2 - 1);
  }
  return uVar3;
}

