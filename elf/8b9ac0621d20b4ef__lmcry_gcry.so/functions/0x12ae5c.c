// 功能：功能未能确认；可见对 pthread_self、dbgprintf 的调用。
// rea decompile_all
// name: dbgExitFunc
// address: 0x12ae5c
// body: available
// range: 0x12ae5c-0x12afbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void dbgExitFunc(long param_1,int param_2,int param_3)

{
  int iVar1;
  long lVar2;
  pthread_t pVar3;
  undefined8 *puVar4;
  char *__s1;
  undefined1 auStack_40 [64];
  
  puVar4 = (undefined8 *)(param_1 + 0x28);
  lVar2 = FUN_00129dfc();
  pVar3 = pthread_self();
  iVar1 = 0;
  do {
    if ((*(int *)(puVar4 + 1) != -1) && ((pVar3 == 0 || (pVar3 == puVar4[2])))) {
      FUN_00129f48(auStack_40,puVar4[2],1);
      dbgprintf("%s:%d:%s:invocation %ld: %s %p[%d/%s]\n",*(undefined8 *)(param_1 + 0x18),
                *(undefined4 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x10),puVar4[3],
                "WARNING: mutex still owned by us as we exit function, mutex: ",*puVar4,iVar1,
                auStack_40);
    }
    iVar1 = iVar1 + 1;
    puVar4 = puVar4 + 4;
  } while (iVar1 != 5);
  if (DAT_0016dd78 != 0) {
    __s1 = *(char **)(param_1 + 0x18);
    iVar1 = FUN_00129eec(__s1,DAT_0016dd80);
    if ((iVar1 != 0) && (iVar1 = strcmp(__s1,"stringbuf.c"), iVar1 != 0)) {
      if (param_3 == -8) {
        dbgprintf("%s:%d: %s: exit: (no iRet)\n",__s1,*(undefined4 *)(param_1 + 0x20),
                  *(undefined8 *)(param_1 + 0x10));
      }
      else {
        dbgprintf("%s:%d: %s: exit: %d\n",__s1,*(undefined4 *)(param_1 + 0x20),
                  *(undefined8 *)(param_1 + 0x10),param_3);
      }
    }
  }
  *(int *)(lVar2 + 0x1778) = param_2;
  if (param_2 < 0) {
    dbgprintf("Stack pointer for thread %lx below 0 - resetting (some RETiRet still wrong!)\n",pVar3
             );
    *(undefined4 *)(lVar2 + 0x1778) = 0;
  }
  return;
}

