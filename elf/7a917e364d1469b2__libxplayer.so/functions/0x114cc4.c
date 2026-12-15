// 功能：功能未能确认；可见对 StreamCacheSetSize 的调用。
// rea decompile_all
// name: DemuxCompUseDefaultCacheParams
// address: 0x114cc4
// body: available
// range: 0x114cc4-0x114ecf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5133acc6a158797a42e8ed861a66c74ea1f2471a559da461bb9748f9e5be5e66
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int DemuxCompUseDefaultCacheParams(DemuxCompContext *demux)

{
  long lVar1;
  DemuxCompContext *demux_local;
  int nBitrate;
  int nCacheTimeMs;
  int nMaxBufferSize;
  int nStartPlaySize;
  
  nCacheTimeMs = demux->nStartPlayCacheTime;
  if ((demux->mediaInfo).nDurationMs < (long)nCacheTimeMs) {
    nCacheTimeMs = (int)(demux->mediaInfo).nDurationMs;
  }
  if ((demux->mediaInfo).nFileSize < 1) {
    if ((demux->mediaInfo).nBitrate < 1) {
      nBitrate = 0x32000;
    }
    else {
      nBitrate = (demux->mediaInfo).nBitrate;
    }
  }
  else if ((demux->mediaInfo).nDurationMs == 0) {
    nBitrate = 0x32000;
  }
  else {
    lVar1 = (demux->mediaInfo).nDurationMs;
    nBitrate = 0;
    if (lVar1 != 0) {
      nBitrate = (int)(((demux->mediaInfo).nFileSize * 8000) / lVar1);
    }
  }
  if (nBitrate < 0x10001) {
    nBitrate = 0x10000;
  }
  if (0x1400000 < nBitrate) {
    nBitrate = 0x1400000;
  }
  nStartPlaySize = (int)(((long)nBitrate * (long)nCacheTimeMs) / 8000);
  if (nStartPlaySize < demux->nStartPlayCacheSize) {
    nStartPlaySize = demux->nStartPlayCacheSize;
  }
  if (demux->nMaxStartPlayChacheSize < nStartPlaySize) {
    nStartPlaySize = demux->nMaxStartPlayChacheSize;
  }
  nMaxBufferSize = (nStartPlaySize << 2) / 3;
  if (demux->bLiveStream == 0) {
    if (nMaxBufferSize < demux->nCacheBufferSize) {
      nMaxBufferSize = demux->nCacheBufferSize;
    }
  }
  else if (nMaxBufferSize < demux->nCacheBufferSizeLive) {
    nMaxBufferSize = demux->nCacheBufferSizeLive;
  }
  if (demux->nMaxCacheBufferSize < nMaxBufferSize) {
    nMaxBufferSize = demux->nMaxCacheBufferSize;
  }
  StreamCacheSetSize(demux->pCache,nStartPlaySize,nMaxBufferSize);
  return 0;
}

