// 功能：功能未能确认；可见对 FcConfigGetSysRoot、FcConfigFilename 的调用。
// rea decompile_all
// name: FUN_0010d64c
// address: 0x10d64c
// body: available
// range: 0x10d64c-0x10d75f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0010d64c(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  char *pcVar3;
  char *__path;
  ssize_t sVar4;
  void *__ptr;
  void *__ptr_00;
  char acStack_1000 [4096];
  
  lVar2 = FcConfigGetSysRoot();
  pcVar3 = (char *)FcConfigFilename(param_2);
  if (pcVar3 == (char *)0x0) {
    return (char *)0x0;
  }
  if (lVar2 == 0) {
    __path = strdup(pcVar3);
  }
  else {
    __path = (char *)FcStrBuildFilename(lVar2,pcVar3,0);
  }
  FcStrFree(pcVar3);
  sVar4 = readlink(__path,acStack_1000,0xfff);
  if (sVar4 != -1) {
    acStack_1000[sVar4] = '\0';
    iVar1 = FUN_0011eba4(acStack_1000);
    if (iVar1 == 0) {
      __ptr = (void *)FcStrDirname(__path);
      FcStrFree(__path);
      if (__ptr != (void *)0x0) {
        __ptr_00 = (void *)FcStrBuildFilename(__ptr,acStack_1000,0);
        FcStrFree(__ptr);
        if (__ptr_00 != (void *)0x0) {
          pcVar3 = (char *)FUN_0011f33c(__ptr_00);
          FcStrFree(__ptr_00);
          return pcVar3;
        }
      }
      return (char *)0x0;
    }
    FcStrFree(__path);
    __path = strdup(acStack_1000);
  }
  return __path;
}

