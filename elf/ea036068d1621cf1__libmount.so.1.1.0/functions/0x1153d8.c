// 功能：功能未能确认；可见对 getpid、mnt_reset_iter 的调用。
// rea decompile_all
// name: mnt_table_find_tag
// address: 0x1153d8
// body: available
// range: 0x1153d8-0x11552b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long mnt_table_find_tag(long param_1,char *param_2,char *param_3,uint param_4)

{
  FILE *param0;
  __pid_t param2;
  int iVar1;
  long lVar2;
  char *__s1;
  long local_20;
  undefined1 auStack_18 [24];
  
  param0 = _stderr;
  local_20 = 0;
  if ((((param_1 == 0 || param_2 == (char *)0x0) || (*param_2 == '\0')) || (param_3 == (char *)0x0))
     || (1 < param_4)) {
LAB_00115400:
    lVar2 = 0;
  }
  else {
    if ((DAT_00154eac >> 5 & 1) != 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"libmount","TAB");
      FUN_00113c58(param_1,"lookup by TAG: %s %s",param_2,param_3);
    }
    mnt_reset_iter(auStack_18,param_4);
    do {
      iVar1 = mnt_table_next_fs(param_1,auStack_18,&local_20);
      lVar2 = local_20;
      if (iVar1 != 0) {
        if ((*(long *)(param_1 + 0x20) != 0) &&
           (lVar2 = mnt_resolve_tag(param_2,param_3), lVar2 != 0)) {
          lVar2 = mnt_table_find_srcpath(param_1,lVar2,param_4);
          return lVar2;
        }
        goto LAB_00115400;
      }
    } while (((*(char **)(local_20 + 0x38) == (char *)0x0) ||
             (__s1 = *(char **)(local_20 + 0x40), __s1 == (char *)0x0)) ||
            ((iVar1 = strcmp(*(char **)(local_20 + 0x38),param_2), iVar1 != 0 ||
             (iVar1 = strcmp(__s1,param_3), iVar1 != 0))));
  }
  return lVar2;
}

