// 功能：功能未能确认；可见对 getpid、gnu_dev_major 的调用。
// rea decompile_all
// name: blkid_send_uevent
// address: 0x10e710
// body: available
// range: 0x10e710-0x10e957 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int blkid_send_uevent(long param_1,char *param_2)

{
  char *pcVar1;
  __pid_t _Var2;
  int iVar3;
  uint param3;
  uint param4;
  int iVar4;
  int iVar5;
  FILE *pFVar6;
  long lVar7;
  int *piVar8;
  undefined1 auStack_1080 [16];
  uint local_1070;
  ulonglong local_1060;
  char acStack_1000 [4096];
  
  pFVar6 = _stderr;
  if ((DAT_00150b0c >> 7 & 1) != 0) {
    _Var2 = getpid();
    fprintf(pFVar6,"%d: %s: %8s: ",_Var2,"libblkid","EVALUATE");
    FUN_0010e418("%s: uevent \'%s\' requested",param_1,param_2);
  }
  if (((param_1 == 0 || param_2 == (char *)0x0) ||
      (iVar3 = FUN_00136648(param_1,auStack_1080), iVar3 != 0)) || ((local_1070 & 0xf000) != 0x6000)
     ) {
    return -1;
  }
  param3 = gnu_dev_major(local_1060);
  param4 = gnu_dev_minor(local_1060);
  snprintf(acStack_1000,0x1000,"/sys/dev/block/%d:%d/uevent",param3,param4);
  pFVar6 = fopen64(acStack_1000,"we");
  if (pFVar6 == (FILE *)0x0) {
    iVar3 = -1;
  }
  else {
    fputs(param_2,pFVar6);
    lVar7 = __fpending(pFVar6);
    iVar4 = ferror(pFVar6);
    iVar5 = fclose(pFVar6);
    iVar3 = 0;
    if (iVar4 == 0) {
      if ((iVar5 == 0) || ((lVar7 == 0 && (piVar8 = __errno_location(), *piVar8 == 9))))
      goto LAB_0010e878;
    }
    else if ((iVar5 == 0) && (piVar8 = __errno_location(), *piVar8 != 0x20)) {
      *piVar8 = 0;
    }
    pFVar6 = _stderr;
    if ((DAT_00150b0c >> 7 & 1) != 0) {
      _Var2 = getpid();
      fprintf(pFVar6,"%d: %s: %8s: ",_Var2,"libblkid","EVALUATE");
      FUN_0010e418("write failed: %s",acStack_1000);
    }
  }
LAB_0010e878:
  pFVar6 = _stderr;
  if ((DAT_00150b0c >> 7 & 1) != 0) {
    _Var2 = getpid();
    fprintf(pFVar6,"%d: %s: %8s: ",_Var2,"libblkid","EVALUATE");
    pcVar1 = "SUCCESS";
    if (iVar3 != 0) {
      pcVar1 = "FAILED";
    }
    FUN_0010e418("%s: send uevent %s",acStack_1000,pcVar1);
  }
  return iVar3;
}

