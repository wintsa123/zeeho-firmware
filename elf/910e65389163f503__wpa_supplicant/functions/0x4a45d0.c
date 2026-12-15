// 功能：功能未能确认；可见将 1 写入 lVar2 偏移 0xb8 处的操作。
// rea decompile_all
// name: FUN_004a45d0
// address: 0x4a45d0
// body: available
// range: 0x4a45d0-0x4a46bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4a4644 to 0x41654c FUN_0041654c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4a46a4 to 0x4a26a4 FUN_004a26a4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004a45d0(undefined8 param_1,int param_2,int *param_3)

{
  int iVar1;
  long lVar2;
  void *__ptr;
  code *pcVar3;
  
  if (param_2 != 5) {
    return;
  }
  lVar2 = FUN_0049b448(param_1,param_3 + 1);
  if ((lVar2 != 0) && (pcVar3 = *(code **)(*(long *)(lVar2 + 0x240) + 0x80), pcVar3 != (code *)0x0))
  {
    iVar1 = (*pcVar3)(*(undefined8 *)(lVar2 + 0x160));
    if (*param_3 != iVar1) {
      FUN_0041654c(lVar2,2,"interface status ifindex %d mismatch (%d)",iVar1);
      return;
    }
LAB_004a468c:
    FUN_004a26a4(lVar2,5,param_3);
    return;
  }
  if (param_3[0x1a] == 0) {
    __ptr = (void *)FUN_0049adf4(param_1,param_3 + 1);
    if (__ptr != (void *)0x0) {
      lVar2 = FUN_0049d648(param_1,__ptr,0);
      free(__ptr);
      if (lVar2 != 0) {
        *(undefined4 *)(lVar2 + 0xb8) = 1;
        goto LAB_004a468c;
      }
    }
  }
  else if (lVar2 != 0) goto LAB_004a468c;
  return;
}

