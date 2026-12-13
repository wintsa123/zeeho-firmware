// 功能：功能未能确认；可见对 getrusage、sqlite3_changes 的调用。
// rea decompile_all
// name: FUN_00414490
// address: 0x414490
// body: available
// range: 0x414490-0x41468b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 988ac9bf6ed1857e8314df9d6f4944661005215c3d5c257abf7e3dfe881890ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00414490(undefined8 *param_1,undefined8 param_2,long param_3,undefined4 param_4)

{
  int iVar1;
  int param3;
  long lVar2;
  char *param3_00;
  FILE *pFVar3;
  undefined4 uVar4;
  char *local_98;
  rusage local_90;
  
  local_98 = (char *)0x0;
  FUN_00414204(param_1,0);
  if ((*(uint *)(param_1 + 10) >> 2 & 1) != 0) {
    FUN_004070a0(param_2);
  }
  if (DAT_00433d60 != 0) {
    iVar1 = getrusage(RUSAGE_SELF,(rusage *)&DAT_00433d68);
    DAT_00433df8 = FUN_004090c0(iVar1);
  }
  iVar1 = FUN_00413680(param_1,param_2,&local_98);
  if (DAT_00433d60 != 0) {
    lVar2 = FUN_004090c0();
    getrusage(RUSAGE_SELF,&local_90);
    printf("Run Time: real %.3f user %f sys %f\n",(double)(lVar2 - DAT_00433df8) * 0.001,
           (double)(local_90.ru_utime.tv_sec - DAT_00433d68) +
           (double)(local_90.ru_utime.tv_usec - DAT_00433d70) * 1e-06,
           (double)(local_90.ru_stime.tv_sec - DAT_00433d78) +
           (double)(local_90.ru_stime.tv_usec - DAT_00433d80) * 1e-06);
  }
  if ((iVar1 == 0) && (local_98 == (char *)0x0)) {
    uVar4 = 0;
    if ((*(uint *)(param_1 + 10) >> 5 & 1) != 0) {
      pFVar3 = (FILE *)param_1[4];
      iVar1 = sqlite3_changes(*param_1);
      param3 = sqlite3_total_changes(*param_1);
      fprintf(pFVar3,"changes: %3d   total_changes: %d\n",iVar1,param3);
    }
  }
  else {
    if ((param_3 == 0) && (DAT_00432980 != 0)) {
      sqlite3_snprintf(100,&local_90,"Error:");
    }
    else {
      sqlite3_snprintf(100,&local_90,"Error: near line %d:",param_4);
    }
    pFVar3 = stderr;
    if (local_98 == (char *)0x0) {
      param3_00 = (char *)sqlite3_errmsg(*param_1);
      fprintf(pFVar3,"%s %s\n",(char *)&local_90,param3_00);
    }
    else {
      fprintf(stderr,"%s %s\n",(char *)&local_90,local_98);
      sqlite3_free(local_98);
    }
    uVar4 = 1;
  }
  return uVar4;
}

