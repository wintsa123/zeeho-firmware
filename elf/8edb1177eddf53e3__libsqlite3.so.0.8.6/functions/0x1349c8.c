// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_001349c8
// address: 0x1349c8
// body: available
// range: 0x1349c8-0x134b17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_001349c8(long *param_1,undefined8 *param_2,void *param_3,int param_4,void *param_5,int param_6)

{
  int iVar1;
  int iVar2;
  void *__dest;
  size_t sVar3;
  
  iVar2 = *(int *)(param_2 + 1);
  FUN_00134768(param_2,param_4);
  __dest = (void *)*param_2;
  iVar1 = FUN_0011ff08(__dest,*(undefined4 *)(param_2 + 1),param_3);
  memcpy(__dest,param_3,(long)param_4);
  *(int *)(param_2 + 1) = param_4;
  if (iVar2 != 0) {
    iVar2 = FUN_00116cb4(*param_1 + (long)(int)param_1[1],(long)iVar1);
    *(int *)(param_1 + 1) = (int)param_1[1] + iVar2;
  }
  sVar3 = (size_t)(param_4 - iVar1);
  iVar2 = FUN_00116cb4(*param_1 + (long)(int)param_1[1],sVar3);
  iVar2 = iVar2 + (int)param_1[1];
  *(int *)(param_1 + 1) = iVar2;
  memcpy((void *)(*param_1 + (long)iVar2),(void *)((long)param_3 + (long)iVar1),sVar3);
  iVar2 = (param_4 - iVar1) + (int)param_1[1];
  *(int *)(param_1 + 1) = iVar2;
  if (param_5 != (void *)0x0) {
    sVar3 = (size_t)param_6;
    iVar2 = FUN_00116cb4(*param_1 + (long)iVar2,sVar3);
    iVar2 = iVar2 + (int)param_1[1];
    *(int *)(param_1 + 1) = iVar2;
    memcpy((void *)(*param_1 + (long)iVar2),param_5,sVar3);
    *(int *)(param_1 + 1) = (int)param_1[1] + param_6;
  }
  return 0;
}

