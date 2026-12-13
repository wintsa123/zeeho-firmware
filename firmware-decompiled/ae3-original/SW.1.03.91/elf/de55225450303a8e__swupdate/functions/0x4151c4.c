// 功能：功能未能确认；可见对 strlen、calloc 的调用。
// rea decompile_all
// name: FUN_004151c4
// address: 0x4151c4
// body: available
// range: 0x4151c4-0x4152f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: deb9d8368cddf632579cb2010947dd912d1dbd4cde998aaef7e53f8dd0ad43f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4152d0 to 0x4039a0 <EXTERNAL>::pthread_mutex_unlock (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004151c4(undefined4 param_1,undefined4 param_2,undefined4 param_3,char *param_4)

{
  ulong uVar1;
  void *__ptr;
  int iVar2;
  size_t sVar3;
  undefined4 *puVar4;
  char *pcVar5;
  
  if (param_4 == (char *)0x0) {
    iVar2 = 0;
  }
  else {
    sVar3 = strlen(param_4);
    iVar2 = (int)sVar3;
  }
  puVar4 = calloc(1,(long)iVar2 + 0x21);
  if (puVar4 == (undefined4 *)0x0) {
    return 0;
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_0043a350);
  __ptr = DAT_0043a388;
  uVar1 = DAT_0043a380;
  DAT_0043a380 = DAT_0043a380 + 1;
  if (100 < DAT_0043a380) {
    DAT_0043a388 = *(void **)((long)DAT_0043a388 + 0x18);
    if (DAT_0043a388 == (void *)0x0) {
      DAT_0043a390 = &DAT_0043a388;
    }
    free(__ptr);
    DAT_0043a380 = uVar1;
  }
  *puVar4 = param_1;
  puVar4[1] = param_2;
  puVar4[2] = param_3;
  *(undefined4 **)(puVar4 + 4) = puVar4 + 8;
  if (param_4 != (char *)0x0) {
    pcVar5 = strncpy((char *)(puVar4 + 8),param_4,(long)iVar2);
    FUN_00415178(pcVar5,9);
    FUN_00415178(*(undefined8 *)(puVar4 + 4),10);
    FUN_00415178(*(undefined8 *)(puVar4 + 4),0xd);
  }
  *(undefined8 *)(puVar4 + 6) = 0;
  *DAT_0043a390 = puVar4;
  DAT_0043a390 = (undefined8 *)(puVar4 + 6);
  iVar2 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_0043a350);
  return iVar2;
}

