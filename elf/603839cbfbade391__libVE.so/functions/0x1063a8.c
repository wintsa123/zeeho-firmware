// 功能：功能未能确认；可见对 cdc_free、builtin_strncpy 的调用。
// rea decompile_all
// name: VeProcInfoReset
// address: 0x1063a8
// body: available
// range: 0x1063a8-0x1064e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 37d8ba92b94f2d85fcfa164e82067f0af77760cdd193e8f17eebf8513fefa018
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int32_t VeProcInfoReset(void *p)

{
  int nSize;
  void *p_local;
  char idInfo [64];
  char codecType [10];
  int32_t cout;
  VeContext *pVeContext;
  
  pthread_mutex_lock((pthread_mutex_t *)&gVeEnvironmentInfo.VeMutex);
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: VeProcInfoReset\n",_close,"veAw","VeProcInfoReset",0x851);
  }
  if (*(long *)((long)p + 0x80) != 0) {
    cdc_free(*(undefined8 *)((long)p + 0x80));
    *(undefined8 *)((long)p + 0x80) = 0;
  }
  *(undefined4 *)((long)p + 0x78) = 0;
  codecType[8] = '\0';
  codecType[9] = '\0';
  if (*(int *)((long)p + 0x10) == 1) {
    builtin_strncpy(codecType,"decoder",8);
  }
  else {
    builtin_strncpy(codecType,"encoder",8);
  }
  idInfo[0] = '\0';
  idInfo[1] = '\0';
  idInfo[2] = '\0';
  idInfo[3] = '\0';
  idInfo[4] = '\0';
  idInfo[5] = '\0';
  idInfo[6] = '\0';
  idInfo[7] = '\0';
  idInfo[8] = '\0';
  idInfo[9] = '\0';
  idInfo[10] = '\0';
  idInfo[0xb] = '\0';
  idInfo[0xc] = '\0';
  idInfo[0xd] = '\0';
  idInfo[0xe] = '\0';
  idInfo[0xf] = '\0';
  idInfo[0x10] = '\0';
  idInfo[0x11] = '\0';
  idInfo[0x12] = '\0';
  idInfo[0x13] = '\0';
  idInfo[0x14] = '\0';
  idInfo[0x15] = '\0';
  idInfo[0x16] = '\0';
  idInfo[0x17] = '\0';
  idInfo[0x18] = '\0';
  idInfo[0x19] = '\0';
  idInfo[0x1a] = '\0';
  idInfo[0x1b] = '\0';
  idInfo[0x1c] = '\0';
  idInfo[0x1d] = '\0';
  idInfo[0x1e] = '\0';
  idInfo[0x1f] = '\0';
  idInfo[0x20] = '\0';
  idInfo[0x21] = '\0';
  idInfo[0x22] = '\0';
  idInfo[0x23] = '\0';
  idInfo[0x24] = '\0';
  idInfo[0x25] = '\0';
  idInfo[0x26] = '\0';
  idInfo[0x27] = '\0';
  idInfo[0x28] = '\0';
  idInfo[0x29] = '\0';
  idInfo[0x2a] = '\0';
  idInfo[0x2b] = '\0';
  idInfo[0x2c] = '\0';
  idInfo[0x2d] = '\0';
  idInfo[0x2e] = '\0';
  idInfo[0x2f] = '\0';
  idInfo[0x30] = '\0';
  idInfo[0x31] = '\0';
  idInfo[0x32] = '\0';
  idInfo[0x33] = '\0';
  idInfo[0x34] = '\0';
  idInfo[0x35] = '\0';
  idInfo[0x36] = '\0';
  idInfo[0x37] = '\0';
  idInfo[0x38] = '\0';
  idInfo[0x39] = '\0';
  idInfo[0x3a] = '\0';
  idInfo[0x3b] = '\0';
  idInfo[0x3c] = '\0';
  idInfo[0x3d] = '\0';
  idInfo[0x3e] = '\0';
  idInfo[0x3f] = '\0';
  nSize = sprintf(idInfo,"\n*** %s [ pid = %d, tid = %d ]***\n",codecType,*(int *)((long)p + 0x70),
                  *(int *)((long)p + 0x74));
  procInfoAddData(p,idInfo,nSize);
  pthread_mutex_unlock((pthread_mutex_t *)&gVeEnvironmentInfo.VeMutex);
  return 0;
}

