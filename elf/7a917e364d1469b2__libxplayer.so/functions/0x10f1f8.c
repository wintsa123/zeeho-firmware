// 功能：功能未能确认；可见对 printf、malloc 的调用。
// rea decompile_all
// name: StreamSetBufferingSettings
// address: 0x10f1f8
// body: available
// range: 0x10f1f8-0x10f52b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5133acc6a158797a42e8ed861a66c74ea1f2471a559da461bb9748f9e5be5e66
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int StreamSetBufferingSettings(StreamCache *c,AwBufferingSettings *pBuffering)

{
  int iVar1;
  AwBufferingSettings *pAVar2;
  AwBufferingSettings *pBuffering_local;
  StreamCache *c_local;
  
  if ((c == (StreamCache *)0x0) || (pBuffering == (AwBufferingSettings *)0x0)) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31minput is null.\x1b[0m\n",_PlayerRequestStreamBuffer,
             "awplayer","StreamSetBufferingSettings",0x86);
    }
    iVar1 = -1;
  }
  else {
    if (c->pBuffering == (AwBufferingSettings *)0x0) {
      pAVar2 = malloc(0x24);
      c->pBuffering = pAVar2;
      if (c->pBuffering == (AwBufferingSettings *)0x0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mcreate cache. pBuffering is NULL.\x1b[0m\n",
                 _PlayerRequestStreamBuffer,"awplayer","StreamSetBufferingSettings",0x8e);
        }
        return -1;
      }
      memset(c->pBuffering,0,0x24);
    }
    pthread_mutex_lock((pthread_mutex_t *)c);
    c->pBuffering->mInitialBufferingMode = pBuffering->mInitialBufferingMode;
    c->pBuffering->mRebufferingMode = pBuffering->mRebufferingMode;
    c->pBuffering->mInitialWatermarkKB = pBuffering->mInitialWatermarkKB;
    c->pBuffering->mInitialWatermarkMs = pBuffering->mInitialWatermarkMs;
    c->pBuffering->mRebufferingWatermarkHighKB = pBuffering->mRebufferingWatermarkHighKB;
    c->pBuffering->mRebufferingWatermarkLowKB = pBuffering->mRebufferingWatermarkLowKB;
    c->pBuffering->mRebufferingWatermarkHighMs = pBuffering->mRebufferingWatermarkHighMs;
    c->pBuffering->mRebufferingWatermarkLowMs = pBuffering->mRebufferingWatermarkLowMs;
    c->nMaxBufferSize = c->pBuffering->mRebufferingWatermarkHighKB << 10;
    if (c->pBuffering->mRebufferingWatermarkHighKB * 1000 <
        c->pBuffering->mRebufferingWatermarkLowKB * 2000) {
      iVar1 = (c->pBuffering->mRebufferingWatermarkHighKB * 1000) / 2 +
              (c->pBuffering->mRebufferingWatermarkLowKB * 1000) / 2;
    }
    else {
      iVar1 = c->pBuffering->mRebufferingWatermarkLowKB * 2000;
    }
    c->nCacheEnoughSize = (long)iVar1;
    c->nMaxBufferDurationUs = (long)(c->pBuffering->mRebufferingWatermarkHighMs * 1000);
    if (c->pBuffering->mRebufferingWatermarkHighMs * 1000 <
        c->pBuffering->mRebufferingWatermarkLowMs * 2000) {
      iVar1 = (c->pBuffering->mRebufferingWatermarkLowMs * 1000) / 2 +
              (c->pBuffering->mRebufferingWatermarkHighMs * 1000) / 2;
    }
    else {
      iVar1 = c->pBuffering->mRebufferingWatermarkLowMs * 2000;
    }
    c->nCacheEnoughDurationUs = (long)iVar1;
    pthread_mutex_unlock((pthread_mutex_t *)c);
    iVar1 = 0;
  }
  return iVar1;
}

