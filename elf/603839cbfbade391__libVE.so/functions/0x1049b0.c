// 功能：功能未能确认；可见对 ioctl、munmap 的调用。
// rea decompile_all
// name: VeRelease
// address: 0x1049b0
// body: available
// range: 0x1049b0-0x104c3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 37d8ba92b94f2d85fcfa164e82067f0af77760cdd193e8f17eebf8513fefa018
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void VeRelease(void *p)

{
  void *p_local;
  VeContext *pVeContext;
  
  pthread_mutex_lock((pthread_mutex_t *)&gVeEnvironmentInfo.VeMutex);
  if (*(int *)((long)p + 0x88) == 1) {
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: stop proc info: pid = %d, tid = %d\n\n",_close,"veAw","VeRelease",
             0x55c,*(int *)((long)p + 0x70),*(int *)((long)p + 0x74));
    }
    ioctl(gVeEnvironmentInfo.nVeDriverFd,0x611,(long)p + 0x70);
  }
  if (gVeEnvironmentInfo.nVeRefCount < 1) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31minvalid status, gVeEnvironmentInfo.nVeRefCount=%d at AdpaterRelease\x1b[0m\n"
             ,_mmap,&DAT_00107ee0,"VeRelease",0x565,(ulong)(uint)gVeEnvironmentInfo.nVeRefCount);
    }
    pthread_mutex_unlock((pthread_mutex_t *)&gVeEnvironmentInfo.VeMutex);
  }
  else {
    gVeEnvironmentInfo.nVeRefCount = gVeEnvironmentInfo.nVeRefCount + -1;
    if ((gVeEnvironmentInfo.nVeRefCount == 0) && (gVeEnvironmentInfo.nVeDriverFd != -1)) {
      ioctl(gVeEnvironmentInfo.nVeDriverFd,0x207,0);
      munmap((void *)gVeEnvironmentInfo.address_macc,0x800);
      close(gVeEnvironmentInfo.nVeDriverFd);
      gVeEnvironmentInfo.nVeDriverFd = -1;
      gVeEnvironmentInfo.nClkCount = 0;
    }
    pthread_mutex_unlock((pthread_mutex_t *)&gVeEnvironmentInfo.VeMutex);
    if (_GLOBAL_LOG_LEVEL < 5) {
      printf("%s: %s <%s:%u>: not malloc locks\n\n",
             (char *)CONCAT44(uRam000000000011b074,_GLOBAL_LOG_LEVEL),"veAw","VeRelease",0x586);
    }
    if (*(long *)((long)p + 0x80) != 0) {
      cdc_free(*(undefined8 *)((long)p + 0x80));
      *(undefined8 *)((long)p + 0x80) = 0;
    }
    if (p != (void *)0x0) {
      cdc_free(p);
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: ve release ok\n\n",_close,"veAw","VeRelease",0x59c);
    }
  }
  return;
}

