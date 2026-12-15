// 功能：功能未能确认；可见对 pthread_mutex_lock、pthread_mutex_unlock 的调用。
// rea decompile_all
// name: StreamCacheUnderflow
// address: 0x10f6d8
// body: available
// range: 0x10f6d8-0x10f94f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5133acc6a158797a42e8ed861a66c74ea1f2471a559da461bb9748f9e5be5e66
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int StreamCacheUnderflow(StreamCache *c)

{
  StreamCache *c_local;
  int bUnderFlow;
  
  if (c->pBuffering == (AwBufferingSettings *)0x0) {
    pthread_mutex_lock((pthread_mutex_t *)c);
    bUnderFlow = (int)(c->nFrameNum < 1);
    pthread_mutex_unlock((pthread_mutex_t *)c);
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)c);
    if (c->pBuffering->mRebufferingMode == AW_BUFFERING_MODE_SIZE_ONLY) {
      bUnderFlow = (int)(c->nDataSize <= c->pBuffering->mRebufferingWatermarkLowKB * 0x400);
    }
    else if (c->pBuffering->mRebufferingMode == AW_BUFFERING_MODE_TIME_ONLY) {
      bUnderFlow = (int)(c->nLastValidPts - c->nFirstValidPts <
                        (long)(c->pBuffering->mRebufferingWatermarkLowMs * 1000));
    }
    else if (c->pBuffering->mRebufferingMode == AW_BUFFERING_MODE_TIME_THEN_SIZE) {
      if (c->nStreamPtsAvailable == 1) {
        bUnderFlow = (int)(c->nLastValidPts - c->nFirstValidPts <
                          (long)(c->pBuffering->mRebufferingWatermarkLowMs * 1000));
      }
      else {
        bUnderFlow = (int)(c->nDataSize <= c->pBuffering->mRebufferingWatermarkLowKB * 0x400);
      }
    }
    else {
      bUnderFlow = (int)(c->nDataSize <= c->pBuffering->mRebufferingWatermarkLowKB * 0x400);
    }
    pthread_mutex_unlock((pthread_mutex_t *)c);
    if ((bUnderFlow != 0) && (_GLOBAL_LOG_LEVEL < 3)) {
      printf("%s: %s <%s:%u>: underflow. data size is %fKB. Mode is %d. Time duration is %fS.\n",
             _memset,"awplayer","StreamCacheUnderflow",0xf5,(double)((float)c->nDataSize / 1024.0),
             c->pBuffering->mRebufferingMode,
             (double)(((float)(c->nLastValidPts - c->nFirstValidPts) / 1000.0) / 1000.0));
    }
  }
  return bUnderFlow;
}

