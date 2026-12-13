// 功能：功能未能确认；可见对 PlayerHasVideo、PlayerGetValidPictureNum 的调用。
// rea decompile_all
// name: PlayerBufferOverflow
// address: 0x11c6ec
// body: available
// range: 0x11c6ec-0x11c9cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5133acc6a158797a42e8ed861a66c74ea1f2471a559da461bb9748f9e5be5e66
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int PlayerBufferOverflow(Player *p)

{
  int iVar1;
  long lVar2;
  Player *p_local;
  int nBitsPerSample;
  int nChannelCount;
  int nSampleRate;
  int nPcmDataSize;
  int nBitrate;
  int nStreamBufferSize;
  int nStreamDataSize;
  int nFrameDuration;
  int nPictureNum;
  int64_t nAudioCacheTime;
  int64_t nVideoCacheTime;
  int bAudioOverflow;
  int bVideoOverflow;
  
  bVideoOverflow = 1;
  bAudioOverflow = 1;
  iVar1 = PlayerHasVideo(p);
  if (iVar1 != 0) {
    nPictureNum = PlayerGetValidPictureNum(p);
    nFrameDuration = PlayerGetVideoFrameDuration(p);
    nStreamDataSize = PlayerGetVideoStreamDataSize(p);
    nStreamBufferSize = PlayerGetVideoStreamBufferSize(p);
    nBitrate = PlayerGetVideoBitrate(p);
    nVideoCacheTime = (int64_t)(nPictureNum * nFrameDuration);
    if (0 < nBitrate) {
      lVar2 = 0;
      if ((long)nBitrate != 0) {
        lVar2 = ((long)nStreamDataSize * 8000000) / (long)nBitrate;
      }
      nVideoCacheTime = nVideoCacheTime + lVar2;
    }
    if ((nVideoCacheTime < 0x1e8481) || (nStreamDataSize < nStreamBufferSize / 2)) {
      bVideoOverflow = 0;
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: picNum = %d, frameDuration = %d, dataSize = %d,             bitrate = %d, bVideoOverflow = %d ,nStreamDataSize = %d ,nStreamBufferSize = %d\n"
             ,_memset,"demuxComponent","PlayerBufferOverflow",0x1075,nPictureNum,nFrameDuration,
             nStreamDataSize,nBitrate,bVideoOverflow,nStreamDataSize,nStreamBufferSize);
    }
  }
  iVar1 = PlayerHasAudio(p);
  if (iVar1 != 0) {
    nPcmDataSize = PlayerGetAudioPcmDataSize(p);
    nStreamDataSize = PlayerGetAudioStreamDataSize(p);
    nBitrate = PlayerGetAudioBitrate(p);
    PlayerGetAudioParam(p,&nSampleRate,&nChannelCount,&nBitsPerSample);
    nAudioCacheTime = 0;
    if (((nSampleRate != 0) && (nChannelCount != 0)) && (nBitsPerSample != 0)) {
      lVar2 = (long)(nSampleRate * nChannelCount * nBitsPerSample);
      nAudioCacheTime = 0;
      if (lVar2 != 0) {
        nAudioCacheTime = ((long)nPcmDataSize * 8000000) / lVar2;
      }
    }
    if (0 < nBitrate) {
      lVar2 = 0;
      if ((long)nBitrate != 0) {
        lVar2 = ((long)nStreamDataSize * 8000000) / (long)nBitrate;
      }
      nAudioCacheTime = nAudioCacheTime + lVar2;
    }
    if (nAudioCacheTime < 0x2dc6c1) {
      bAudioOverflow = 0;
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: nPcmDataSize = %d, nStreamDataSize = %d,               nBitrate = %d, nAudioCacheTime = %lld, bAudioOverflow = %d\n"
             ,_memset,"demuxComponent","PlayerBufferOverflow",0x108f,nPcmDataSize,nStreamDataSize,
             nBitrate,nAudioCacheTime,bAudioOverflow);
    }
  }
  if ((bVideoOverflow == 0) || (bAudioOverflow == 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}

