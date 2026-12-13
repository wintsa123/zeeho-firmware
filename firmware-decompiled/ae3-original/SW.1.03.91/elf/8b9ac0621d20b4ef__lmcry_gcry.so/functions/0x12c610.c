// 功能：功能未能确认；可见将 2 写入 param_4 偏移 4 处的操作。
// rea decompile_all
// name: FUN_0012c610
// address: 0x12c610
// body: available
// range: 0x12c610-0x12c72b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0012c610(undefined8 param_1,undefined8 param_2,long param_3,long param_4)

{
  int iVar1;
  long local_8;
  
  pthread_mutex_lock((pthread_mutex_t *)mutObjGlobalOp);
  if (*(int *)(param_4 + 4) == 1) {
    iVar1 = 0;
    goto LAB_0012c6ec;
  }
  if (*(int *)(param_4 + 4) == 2) {
    iVar1 = -0x3ee;
    goto LAB_0012c6ec;
  }
  *(undefined4 *)(param_4 + 4) = 2;
  iVar1 = FUN_0012c4f0(param_2,&local_8);
  if (iVar1 == -0xbbb) {
    if (param_3 == 0) goto LAB_0012c6ec;
    iVar1 = (*DAT_0016ba18)(param_3,0,0);
    if (iVar1 != 0) goto LAB_0012c6ec;
    iVar1 = FUN_0012c4f0(param_2,&local_8);
    if (iVar1 != 0) goto LAB_0012c6ec;
LAB_0012c6b4:
    (*DAT_0016b9f0)(param_1,*(undefined8 *)(local_8 + 0x68));
  }
  else {
    if (iVar1 != 0) goto LAB_0012c6ec;
    if (param_3 != 0) goto LAB_0012c6b4;
  }
  iVar1 = (**(code **)(local_8 + 0x60))(param_4);
  if (iVar1 == 0) {
    *(undefined4 *)(param_4 + 4) = 1;
  }
LAB_0012c6ec:
  pthread_mutex_unlock((pthread_mutex_t *)mutObjGlobalOp);
  return iVar1;
}

