// 功能：功能未能确认；可见对 getpid、fdopen 的调用。
// rea decompile_all
// name: mnt_table_replace_file
// address: 0x11a4fc
// body: available
// range: 0x11a4fc-0x11a733 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int mnt_table_replace_file(undefined8 param_1,char *param_2)

{
  FILE *param0;
  __pid_t _Var1;
  int iVar2;
  int iVar3;
  int iVar4;
  FILE *pFVar5;
  int *piVar6;
  char *local_88;
  undefined1 auStack_80 [24];
  __uid_t local_68;
  __gid_t _Stack_64;
  
  pFVar5 = _stderr;
  local_88 = (char *)0x0;
  if ((DAT_00154eac >> 5 & 1) != 0) {
    _Var1 = getpid();
    fprintf(pFVar5,"%d: %s: %8s: ",_Var1,"libmount","TAB");
    FUN_00119204(param_1,"%s: replacing",param_2);
  }
  iVar2 = FUN_0011cd5c(param_2,&local_88);
  if (iVar2 < 0) {
    return iVar2;
  }
  pFVar5 = fdopen(iVar2,"we");
  if (pFVar5 == (FILE *)0x0) {
    piVar6 = __errno_location();
    iVar3 = -*piVar6;
    close(iVar2);
    goto LAB_0011a618;
  }
  mnt_table_write_file(param_1,pFVar5);
  iVar3 = fflush(pFVar5);
  if (iVar3 != 0) {
    piVar6 = __errno_location();
    param0 = _stderr;
    iVar3 = -*piVar6;
    if ((DAT_00154eac >> 7 & 1) != 0) {
      _Var1 = getpid();
      fprintf(param0,"%d: %s: %8s: ",_Var1,"libmount","UPDATE");
      FUN_001192cc("%s: fflush failed: %m",local_88);
    }
    fclose(pFVar5);
    goto LAB_0011a618;
  }
  iVar4 = fchmod(iVar2,0x1a4);
  iVar3 = 0;
  if (iVar4 == 0) {
LAB_0011a6b8:
    iVar4 = FUN_0013bd40(param_2,auStack_80);
    if (iVar4 == 0) {
      iVar2 = fchown(iVar2,local_68,_Stack_64);
      iVar3 = 0;
      if (iVar2 != 0) {
        piVar6 = __errno_location();
        iVar3 = -*piVar6;
      }
    }
  }
  else {
    piVar6 = __errno_location();
    iVar3 = -*piVar6;
    if (*piVar6 == 0) goto LAB_0011a6b8;
  }
  fclose(pFVar5);
  if (iVar3 == 0) {
    iVar2 = rename(local_88,param_2);
    iVar3 = 0;
    if (iVar2 != 0) {
      piVar6 = __errno_location();
      iVar3 = -*piVar6;
    }
  }
LAB_0011a618:
  unlink(local_88);
  free(local_88);
  pFVar5 = _stderr;
  if ((DAT_00154eac >> 5 & 1) != 0) {
    _Var1 = getpid();
    fprintf(pFVar5,"%d: %s: %8s: ",_Var1,"libmount","TAB");
    FUN_00119204(param_1,"replace done [rc=%d]",iVar3);
  }
  return iVar3;
}

