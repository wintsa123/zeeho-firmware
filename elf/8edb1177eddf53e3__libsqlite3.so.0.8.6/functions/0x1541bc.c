// 功能：功能未能确认；可见对 sqlite3_realloc64、sqlite3_mprintf 的调用。
// rea decompile_all
// name: FUN_001541bc
// address: 0x1541bc
// body: available
// range: 0x1541bc-0x154337 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001541bc(long *param_1,int param_2,long param_3,long param_4)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  void *__dest;
  long lVar4;
  
  iVar2 = param_2;
  if ((*(int *)((long)param_1 + 0x14) == 0) && (iVar2 = param_2 << 1, param_3 == 0)) {
    iVar2 = param_2;
  }
  if (*(uint *)(param_1 + 2) < (uint)(iVar2 + *(int *)((long)param_1 + 0x1c))) {
    uVar1 = iVar2 + *(uint *)(param_1 + 2) * 2;
    *(uint *)(param_1 + 2) = uVar1;
    lVar3 = sqlite3_realloc64(*param_1,(ulong)uVar1 << 3);
    if (lVar3 == 0) {
LAB_00154328:
      *(undefined4 *)(param_1 + 4) = 7;
      return 1;
    }
    *param_1 = lVar3;
  }
  if (*(int *)((long)param_1 + 0x14) == 0) {
    lVar3 = 0;
    *(int *)(param_1 + 3) = param_2;
    while ((int)lVar3 < param_2) {
      lVar4 = lVar3 * 8;
      lVar3 = lVar3 + 1;
      lVar4 = sqlite3_mprintf("%s",*(undefined8 *)(param_4 + lVar4));
      if (lVar4 == 0) goto LAB_00154328;
      uVar1 = *(uint *)((long)param_1 + 0x1c);
      *(uint *)((long)param_1 + 0x1c) = uVar1 + 1;
      *(long *)(*param_1 + (ulong)uVar1 * 8) = lVar4;
    }
  }
  else if ((int)param_1[3] != param_2) {
    sqlite3_free(param_1[1]);
    lVar3 = sqlite3_mprintf("sqlite3_get_table() called with two or more incompatible queries");
    param_1[1] = lVar3;
    *(undefined4 *)(param_1 + 4) = 1;
    return 1;
  }
  if (param_3 != 0) {
    for (lVar3 = 0; (int)lVar3 < param_2; lVar3 = lVar3 + 1) {
      lVar4 = *(long *)(param_3 + lVar3 * 8);
      __dest = (void *)0x0;
      if (lVar4 != 0) {
        iVar2 = FUN_0011a6a4(lVar4);
        __dest = (void *)sqlite3_malloc64((long)(iVar2 + 1));
        if (__dest == (void *)0x0) goto LAB_00154328;
        memcpy(__dest,*(void **)(param_3 + lVar3 * 8),(long)(iVar2 + 1));
      }
      uVar1 = *(uint *)((long)param_1 + 0x1c);
      *(uint *)((long)param_1 + 0x1c) = uVar1 + 1;
      *(void **)(*param_1 + (ulong)uVar1 * 8) = __dest;
    }
    *(int *)((long)param_1 + 0x14) = *(int *)((long)param_1 + 0x14) + 1;
  }
  return 0;
}

