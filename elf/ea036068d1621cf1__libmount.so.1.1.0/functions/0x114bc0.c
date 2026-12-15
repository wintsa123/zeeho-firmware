// 功能：功能未能确认；可见对 getpid、mnt_reset_iter 的调用。
// rea decompile_all
// name: mnt_table_find_target
// address: 0x114bc0
// body: available
// range: 0x114bc0-0x114e87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long mnt_table_find_target(long param_1,char *param_2,uint param_3)

{
  FILE *pFVar1;
  __pid_t _Var2;
  int iVar3;
  void *__ptr;
  char *__s1;
  char *pcVar4;
  long local_20;
  undefined1 auStack_18 [24];
  
  pFVar1 = _stderr;
  local_20 = 0;
  if (((param_1 == 0 || param_2 == (char *)0x0) || (*param_2 == '\0')) || (1 < param_3)) {
    return 0;
  }
  if ((DAT_00154eac >> 5 & 1) != 0) {
    _Var2 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","TAB");
    FUN_00113c58(param_1,"lookup TARGET: \'%s\'",param_2);
  }
  mnt_reset_iter(auStack_18,param_3);
  while (iVar3 = mnt_table_next_fs(param_1,auStack_18,&local_20), iVar3 == 0) {
    iVar3 = mnt_fs_streq_target(local_20,param_2);
    if (iVar3 != 0) {
      return local_20;
    }
  }
  if ((*param_2 != '/') &&
     (__ptr = (void *)FUN_0012a38c(param_2), pFVar1 = _stderr, __ptr != (void *)0x0)) {
    if ((DAT_00154eac >> 5 & 1) != 0) {
      _Var2 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","TAB");
      FUN_00113c58(param_1,"lookup absolute TARGET: \'%s\'",__ptr);
    }
    mnt_reset_iter(auStack_18,param_3);
    while (iVar3 = mnt_table_next_fs(param_1,auStack_18,&local_20), iVar3 == 0) {
      iVar3 = mnt_fs_streq_target(local_20,__ptr);
      if (iVar3 != 0) {
        free(__ptr);
        return local_20;
      }
    }
    free(__ptr);
  }
  if (*(long *)(param_1 + 0x20) == 0) {
    return 0;
  }
  __s1 = (char *)mnt_resolve_path(param_2);
  pFVar1 = _stderr;
  if (__s1 == (char *)0x0) {
    return 0;
  }
  if ((DAT_00154eac >> 5 & 1) != 0) {
    _Var2 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","TAB");
    FUN_00113c58(param_1,"lookup canonical TARGET: \'%s\'",__s1);
  }
  mnt_reset_iter(auStack_18,param_3);
  while (iVar3 = mnt_table_next_fs(param_1,auStack_18,&local_20), iVar3 == 0) {
    iVar3 = mnt_fs_streq_target(local_20,__s1);
    if (iVar3 != 0) {
      return local_20;
    }
  }
  mnt_reset_iter(auStack_18,param_3);
  do {
    iVar3 = mnt_table_next_fs(param_1,auStack_18,&local_20);
    if (iVar3 != 0) {
      return 0;
    }
  } while ((((*(long *)(local_20 + 0x50) == 0) || (iVar3 = mnt_fs_is_swaparea(), iVar3 != 0)) ||
           ((iVar3 = mnt_fs_is_kernel(local_20), iVar3 != 0 ||
            (((pcVar4 = *(char **)(local_20 + 0x50), *pcVar4 == '/' && (pcVar4[1] == '\0')) ||
             (pcVar4 = (char *)mnt_resolve_target(pcVar4,*(undefined8 *)(param_1 + 0x20)),
             pcVar4 == (char *)0x0)))))) || (iVar3 = strcmp(__s1,pcVar4), iVar3 != 0));
  return local_20;
}

