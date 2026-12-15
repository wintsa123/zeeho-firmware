// 功能：使用互斥锁并通过条件变量通知等待者。
// rea decompile_all
// name: __CdxFlvParserSeekTo
// address: 0x143838
// body: available
// range: 0x143838-0x143c23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 __CdxFlvParserSeekTo(CdxParserT *parser,cdx_int64 timeUs,SeekModeType seekModeType)

{
  long seekTime_00;
  cdx_int32 cVar1;
  VdecFlvIn *s_00;
  SeekModeType seekModeType_local;
  cdx_int64 timeUs_local;
  CdxParserT *parser_local;
  VdecFlvIn *s;
  CdxFlvParserImplT *impl;
  CdxParserT *__mptr;
  cdx_int64 seekTime;
  int high;
  int low;
  int mid;
  cdx_int32 ret;
  
  ret = 0;
  seekTime_00 = timeUs / 1000;
  s_00 = (VdecFlvIn *)parser[6].ops;
  if (seekTime_00 < 0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mBad seek_time. seekTime = %lld, totalTime = %d\x1b[0m\n",
             _pthread_mutex_destroy,"awplayer","__CdxFlvParserSeekTo",0xd4a,seekTime_00,
             (ulong)s_00->totalTime);
    }
    *(undefined4 *)&parser[7].ops = 1;
    *(undefined4 *)&parser[7].field_0x4 = 5;
    return -1;
  }
  if ((long)(ulong)s_00->totalTime <= seekTime_00) {
    if (_GLOBAL_LOG_LEVEL < 5) {
      printf("%s: %s <%s:%u>: flv eos.\n",_MD5_Update,"awplayer","__CdxFlvParserSeekTo",0xd51);
    }
    *(undefined4 *)&parser[7].field_0x4 = 7;
    return 0;
  }
  pthread_mutex_lock((pthread_mutex_t *)(parser + 0x32));
  if (parser[7].type != CDX_PARSER_MOV) {
    pthread_mutex_unlock((pthread_mutex_t *)(parser + 0x32));
    return -1;
  }
  *(undefined4 *)&parser[7].ops = 4;
  pthread_mutex_unlock((pthread_mutex_t *)(parser + 0x32));
  if ((s_00->keyFrameIndex).hasKeyFrameIdx == 1) {
    low = 0;
    high = (s_00->keyFrameIndex).length + -1;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: s->keyFrameIndex.hasKeyFrameIdx == TRUE\n",_pthread_join,"awplayer",
             "__CdxFlvParserSeekTo",0xd65);
    }
    while ((low <= high &&
           (mid = (low + high) / 2, seekTime_00 != (s_00->keyFrameIndex).keyFramePtsIdx[mid]))) {
      if (seekTime_00 < (s_00->keyFrameIndex).keyFramePtsIdx[mid]) {
        high = mid + -1;
      }
      else {
        low = mid + 1;
      }
    }
    if (high < low) {
      if ((long)(ulong)s_00->lastKeyFrmPts < seekTime_00) {
        mid = low;
      }
      else {
        mid = high;
      }
    }
    if ((s_00->keyFrameIndex).length <= mid) {
      mid = mid + -1;
    }
    if (mid < 0) {
      mid = 0;
    }
    cVar1 = CdxStreamSeek(s_00->fp,(s_00->keyFrameIndex).keyFramePosIdx[mid] + -4,0);
    if (cVar1 < 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mSeek back failed.\x1b[0m\n",_pthread_mutex_destroy,
               "awplayer","__CdxFlvParserSeekTo",0xd9f);
      }
      *(undefined4 *)&parser[7].field_0x4 = 6;
      ret = -1;
      goto LAB_00143be0;
    }
  }
  else {
    FlvSeektoTime(s_00,seekTime_00);
  }
  *(undefined1 *)&parser[0xb].ops = 0;
  *(undefined1 *)((long)&parser[0xb].ops + 1) = 0;
LAB_00143be0:
  pthread_mutex_lock((pthread_mutex_t *)(parser + 0x32));
  *(undefined4 *)&parser[7].ops = 1;
  *(undefined4 *)&parser[7].field_0x4 = 0;
  pthread_mutex_unlock((pthread_mutex_t *)(parser + 0x32));
  pthread_cond_signal((pthread_cond_t *)(parser + 0x35));
  return ret;
}

