// 功能：功能未能确认；可见比较两个字符串、计算字符串长度的操作。
// rea decompile_all
// name: FUN_0040ebf4
// address: 0x40ebf4
// body: available
// range: 0x40ebf4-0x40ed9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0040ebf4(undefined8 *param_1,long param_2,undefined4 param_3,char *param_4)

{
  long lVar1;
  long lVar2;
  int iVar3;
  size_t __n;
  undefined8 uVar4;
  void *__ptr;
  char *pcVar5;
  size_t local_8;
  
  iVar3 = strcmp(param_4,"NULL");
  if (iVar3 == 0) {
    __ptr = (void *)0x0;
    FUN_004161dc(2,"Unset configuration string \'%s\'",*param_1);
    local_8 = 0;
  }
  else {
    __ptr = (void *)FUN_004153dc(param_4,&local_8);
    if (__ptr == (void *)0x0) {
      if (*(int *)(param_1 + 7) != 0) {
        param_4 = "[KEY DATA REMOVED]";
      }
      FUN_004161dc(5,"Line %d: failed to parse %s \'%s\'.",param_3,*param_1,param_4);
      return 0xffffffff;
    }
    if (*(int *)(param_1 + 7) == 0) {
      FUN_00416304(1,*param_1,__ptr,local_8);
    }
    else {
      FUN_00416330(1);
    }
    if ((param_1[5] != 0) && (local_8 < (ulong)param_1[5])) {
      uVar4 = *param_1;
      pcVar5 = "Line %d: too short %s (len=%lu min_len=%ld)";
LAB_0040ed04:
      FUN_004161dc(5,pcVar5,param_3,uVar4);
      free(__ptr);
      return 0xffffffff;
    }
    if ((param_1[6] != 0) && ((ulong)param_1[6] < local_8)) {
      pcVar5 = "Line %d: too long %s (len=%lu max_len=%ld)";
      uVar4 = *param_1;
      goto LAB_0040ed04;
    }
  }
  lVar1 = param_1[3];
  lVar2 = param_1[4];
  pcVar5 = *(char **)(param_2 + lVar1);
  if (lVar2 == 0) {
    if (pcVar5 == (char *)0x0) goto LAB_0040ec5c;
    __n = strlen(pcVar5);
  }
  else {
    __n = *(size_t *)(param_2 + lVar2);
    if (pcVar5 == (char *)0x0) {
LAB_0040ec5c:
      if (__ptr != (void *)0x0) goto LAB_0040ed7c;
      goto LAB_0040ec60;
    }
  }
  if (((__ptr == (void *)0x0) || (local_8 != __n)) || (iVar3 = memcmp(pcVar5,__ptr,__n), iVar3 != 0)
     ) {
LAB_0040ed7c:
    free(pcVar5);
    *(void **)(param_2 + lVar1) = __ptr;
    if (param_1[4] != 0) {
      *(size_t *)(param_2 + lVar2) = local_8;
    }
    return 0;
  }
LAB_0040ec60:
  free(__ptr);
  return 1;
}

