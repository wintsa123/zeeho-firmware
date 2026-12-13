// 功能：功能未能确认；可见对 __assert_fail、asprintf 的调用。
// rea decompile_all
// name: FUN_00128730
// address: 0x128730
// body: available
// range: 0x128730-0x12894b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x12876c to 0x10cc70 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00128730(int *param_1,undefined4 *param_2,int *param_3)

{
  FILE *pFVar1;
  int iVar2;
  __pid_t _Var3;
  char *pcVar4;
  int *piVar5;
  char *pcVar6;
  uint __line;
  char *local_8;
  
  local_8 = (char *)0x0;
  if (param_1 == (int *)0x0) {
    pcVar4 = "me";
    __line = 0xdf;
LAB_0012876c:
                    /* WARNING: Subroutine does not return */
    __assert_fail(pcVar4,"libmount/src/monitor.c",__line,"userspace_add_watch");
  }
  if (*(char **)(param_1 + 2) == (char *)0x0) {
    pcVar4 = "me->path";
    __line = 0xe0;
    goto LAB_0012876c;
  }
  iVar2 = asprintf(&local_8,"%s.lock",*(char **)(param_1 + 2));
  piVar5 = __errno_location();
  if (iVar2 < 1) {
    iVar2 = *piVar5;
  }
  else {
    *piVar5 = 0;
    iVar2 = inotify_add_watch(*param_1,local_8,0x10);
    pFVar1 = _stderr;
    if (-1 < iVar2) {
      if ((DAT_00154eac >> 0xb & 1) != 0) {
        _Var3 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","MONITOR");
        FUN_00128690(" added inotify watch for %s [fd=%d]",local_8,iVar2);
      }
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = 1;
      }
LAB_00128858:
      if (param_3 != (int *)0x0) {
        *param_3 = iVar2;
      }
      iVar2 = 0;
      goto LAB_00128864;
    }
    iVar2 = *piVar5;
    pcVar4 = local_8;
    while (local_8 = pcVar4, iVar2 == 2) {
      pcVar6 = strchr(pcVar4,0x2f);
      if ((pcVar6 == (char *)0x0) || (FUN_0012ac88(pcVar4), *local_8 == '\0')) {
        iVar2 = -0x16;
        goto LAB_00128864;
      }
      *piVar5 = 0;
      iVar2 = inotify_add_watch(*param_1,local_8,0x40000100);
      pFVar1 = _stderr;
      if (-1 < iVar2) {
        if ((DAT_00154eac >> 0xb & 1) != 0) {
          _Var3 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","MONITOR");
          FUN_00128690(" added inotify watch for %s [fd=%d]",local_8,iVar2);
        }
        goto LAB_00128858;
      }
      pcVar4 = local_8;
      iVar2 = *piVar5;
    }
  }
  iVar2 = -iVar2;
LAB_00128864:
  free(local_8);
  return iVar2;
}

