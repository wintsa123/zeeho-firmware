// 功能：功能未能确认；可见对 pthread_mutex_lock、printf 的调用。
// rea decompile_all
// name: BandwidthEst
// address: 0x1143f0
// body: available
// range: 0x1143f0-0x1145d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a768dcc461823b223969efc1b79a51bc1dc283444fc1e18d488ed52855f69573
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void BandwidthEst(HttpBandwidthT *b,cdx_int32 numBytes,cdx_int64 delayUs)

{
  long lVar1;
  cdx_int64 delayUs_local;
  cdx_int32 numBytes_local;
  HttpBandwidthT *b_local;
  BandwidthEntryT begin;
  
  if (b != (HttpBandwidthT *)0x0) {
    pthread_mutex_lock((pthread_mutex_t *)b);
    b->bandWidthHistory[b->mBandwidthIndex].mDelayUs = delayUs;
    b->bandWidthHistory[b->mBandwidthIndex].mNumBytes = numBytes;
    b->mTotalMeasureBytes = b->mTotalMeasureBytes + numBytes;
    b->mTotalMeasureTimeUs = b->mTotalMeasureTimeUs + delayUs;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: mTotalMeasureBytes(%d), mTotalMeasureTimeUs(%lld), mBandwidthNum(%d)\n"
             ,_pthread_join,"httpUtils","BandwidthEst",0x453,b->mTotalMeasureBytes,
             b->mTotalMeasureTimeUs,b->mBandwidthNum);
    }
    b->mBandwidthNum = b->mBandwidthNum + 1;
    if (b->mMaxBandwidthNum < b->mBandwidthNum) {
      lVar1 = b->bandWidthHistory[b->mBandwidthIndex].mDelayUs;
      begin.mNumBytes = (cdx_int32)*(undefined8 *)&b->bandWidthHistory[b->mBandwidthIndex].mNumBytes
      ;
      b->mTotalMeasureBytes = b->mTotalMeasureBytes - begin.mNumBytes;
      b->mTotalMeasureTimeUs = b->mTotalMeasureTimeUs - lVar1;
      b->mBandwidthNum = b->mBandwidthNum + -1;
    }
    b->mBandwidthIndex = b->mBandwidthIndex + 1;
    if (b->mMaxBandwidthNum <= b->mBandwidthIndex) {
      b->mBandwidthIndex = 0;
    }
    pthread_mutex_unlock((pthread_mutex_t *)b);
  }
  return;
}

