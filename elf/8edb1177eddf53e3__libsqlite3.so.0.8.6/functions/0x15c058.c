// 功能：功能未能确认；可见逐字节比较两段内存、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0015c058
// address: 0x15c058
// body: available
// range: 0x15c058-0x15c15f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0015c058(long param_1,void *param_2,long param_3,int param_4,int param_5)

{
  char *pcVar1;
  void *__s;
  int iVar2;
  int iVar3;
  long lVar4;
  
  iVar2 = *(int *)(param_3 + 0x24) - param_4;
  if (iVar2 < 1) {
    lVar4 = 0;
    do {
      iVar3 = (int)lVar4;
      if (param_5 <= iVar3) goto LAB_0015c0a0;
      __s = (void *)((long)param_2 + lVar4);
      pcVar1 = (char *)((long)param_2 + lVar4);
      lVar4 = lVar4 + 1;
    } while (*pcVar1 == '\0');
    iVar2 = FUN_00158474(*(undefined8 *)(param_1 + 0x70));
    if (iVar2 == 0) {
      memset(__s,0,(long)(param_5 - iVar3));
    }
  }
  else {
    if ((iVar2 < param_5) &&
       (iVar3 = FUN_0015c058(param_1,(long)param_2 + (long)iVar2,param_3,*(int *)(param_3 + 0x24),
                             param_5 - iVar2), param_5 = iVar2, iVar3 != 0)) {
      return iVar3;
    }
    iVar2 = memcmp(param_2,(void *)(*(long *)(param_3 + 0x10) + (long)param_4),(long)param_5);
    if (iVar2 == 0) {
LAB_0015c0a0:
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_00158474(*(undefined8 *)(param_1 + 0x70));
      if (iVar2 == 0) {
        memcpy(param_2,(void *)(*(long *)(param_3 + 0x10) + (long)param_4),(long)param_5);
      }
    }
  }
  return iVar2;
}

