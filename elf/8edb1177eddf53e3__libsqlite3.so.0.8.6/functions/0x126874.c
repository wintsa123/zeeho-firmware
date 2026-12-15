// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: FUN_00126874
// address: 0x126874
// body: available
// range: 0x126874-0x12699f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00126874(int param_1,long param_2,undefined8 *param_3,int *param_4,long param_5)

{
  int iVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 local_30;
  undefined8 local_28;
  long local_20;
  long local_18;
  long local_10;
  long lStack_8;
  
  iVar1 = *param_4;
  uVar3 = *(undefined8 *)(param_5 + 0x28);
  uVar4 = *param_3;
  local_30 = uVar3;
  local_28 = uVar3;
  local_20 = param_2;
  local_18 = param_2;
  FUN_00119e2c(&local_18,param_1 + *(int *)(param_5 + 0x50),0,0,param_3,&local_30);
  *param_3 = uVar4;
  local_10 = local_18;
  lStack_8 = local_18;
  local_30 = uVar3;
  FUN_00119e2c(&local_10,param_1 + iVar1,1,0,&local_30,param_3);
  if (local_18 == local_20) {
    if (local_10 == lStack_8) {
      return 0;
    }
    plVar2 = &lStack_8;
  }
  else {
    plVar2 = &local_20;
    if (local_10 != lStack_8) {
      FUN_00126618(&local_28,plVar2,&lStack_8);
      goto LAB_00126928;
    }
  }
  FUN_00119d44(&local_28,plVar2);
LAB_00126928:
  iVar1 = ((int)local_28 - (int)*(long *)(param_5 + 0x28)) + -1;
  memset((void *)(*(long *)(param_5 + 0x28) + (long)iVar1),0,
         (long)(*(int *)(param_5 + 0x30) - iVar1));
  *(int *)(param_5 + 0x30) = iVar1;
  *param_3 = *(undefined8 *)(param_5 + 0x28);
  *param_4 = *(int *)(param_5 + 0x50);
  return 1;
}

