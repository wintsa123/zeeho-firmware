// 功能：功能未能确认；可见对 strcpy、strcat 的调用。
// rea decompile_all
// name: FcAtomicLock
// address: 0x107bcc
// body: available
// range: 0x107bcc-0x107d2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FcAtomicLock(undefined8 *param_1)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  __pid_t _Var4;
  FILE *param0;
  int *piVar5;
  time_t tVar6;
  undefined8 uVar7;
  undefined1 auStack_80 [88];
  long local_28;
  
  strcpy((char *)param_1[3],(char *)*param_1);
  strcat((char *)param_1[3],".TMP-XXXXXX");
  iVar3 = FUN_0010f538(param_1[3]);
  if (iVar3 < 0) {
    return 0;
  }
  param0 = fdopen(iVar3,"w");
  if (param0 == (FILE *)0x0) {
    close(iVar3);
LAB_00107c3c:
    unlink((char *)param_1[3]);
    return 0;
  }
  _Var4 = getpid();
  iVar3 = fprintf(param0,"%ld\n",(long)_Var4);
  if (iVar3 < 1) {
    fclose(param0);
    goto LAB_00107c3c;
  }
  iVar3 = fclose(param0);
  if (iVar3 == -1) goto LAB_00107c3c;
  iVar3 = link((char *)param_1[3],(char *)param_1[2]);
  if (iVar3 < 0) {
    piVar5 = __errno_location();
    iVar1 = *piVar5;
    if ((iVar1 == 0x5f || iVar1 == 1) || (iVar1 == 0xd)) {
      bVar2 = true;
      iVar3 = mkdir((char *)param_1[2],0x180);
      goto LAB_00107cc0;
    }
  }
  bVar2 = false;
LAB_00107cc0:
  unlink((char *)param_1[3]);
  if (-1 < iVar3) {
    unlink((char *)param_1[1]);
    return 1;
  }
  iVar3 = thunk_FUN_00123fb0(param_1[2],auStack_80);
  if (iVar3 < 0) {
    return 0;
  }
  tVar6 = time((time_t *)0x0);
  if (tVar6 - local_28 < 0x259) {
    return 0;
  }
  if (bVar2) {
    iVar3 = rmdir((char *)param_1[2]);
  }
  else {
    iVar3 = unlink((char *)param_1[2]);
  }
  if (iVar3 == 0) {
    uVar7 = FcAtomicLock(param_1);
    return uVar7;
  }
  return 0;
}

