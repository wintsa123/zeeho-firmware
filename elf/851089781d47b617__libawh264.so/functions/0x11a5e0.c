// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: H264InitDecode
// address: 0x11a5e0
// body: available
// range: 0x11a5e0-0x11a887 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6f41e86407fb32687858981213d65f7086708e6caa6d909bb93bd353cf2eb2f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s32 H264InitDecode(H264DecCtx *h264DecCtx,H264Dec *h264Dec,H264Context *hCtx)

{
  long lVar1;
  ulong uVar2;
  H264Context *hCtx_local;
  H264Dec *h264Dec_local;
  H264DecCtx *h264DecCtx_local;
  
  h264Dec->memops = (h264DecCtx->vconfig).memops;
  h264Dec->pConfig = &h264DecCtx->vconfig;
  memset(hCtx,0,0xe698);
  hCtx->bNeedFindPPS = 1;
  hCtx->bNeedFindSPS = 1;
  hCtx->bNeedFindIFrm = 1;
  (hCtx->vbvInfo).nVbvDataPts = -1;
  (hCtx->vbvInfo).nValidDataPts = -1;
  (hCtx->vbvInfo).nLastValidPts = -1;
  (hCtx->vbvInfo).nFrameRate = (h264DecCtx->videoStreamInfo).nFrameRate;
  hCtx->nByteLensCurFrame = 0;
  hCtx->bLastDropBFrame = '\0';
  hCtx->bPreDropFrame = '\0';
  hCtx->bDropFrame = '\0';
  if ((hCtx->vbvInfo).nFrameRate != 0) {
    if (((hCtx->vbvInfo).nFrameRate != 0) && ((hCtx->vbvInfo).nFrameRate < 100)) {
      (hCtx->vbvInfo).nFrameRate = (hCtx->vbvInfo).nFrameRate * 1000;
    }
    (hCtx->vbvInfo).nPicDuration = 1000;
    (hCtx->vbvInfo).nPicDuration = (hCtx->vbvInfo).nPicDuration * 1000000;
    uVar2 = (ulong)(hCtx->vbvInfo).nFrameRate;
    lVar1 = 0;
    if (uVar2 != 0) {
      lVar1 = (hCtx->vbvInfo).nPicDuration / (long)uVar2;
    }
    (hCtx->vbvInfo).nPicDuration = lVar1;
    if (80000 < (hCtx->vbvInfo).nPicDuration) {
      (hCtx->vbvInfo).nPicDuration = 33000;
    }
  }
  (h264Dec->H264PerformInf).H264PerfInfo.nFrameDuration = (int)(hCtx->vbvInfo).nPicDuration;
  if ((h264Dec->nVeVersion == 0x1623) || (h264Dec->nVeVersion == 0x1620)) {
    hCtx->bUseMafFlag = (u8)(h264DecCtx->vconfig).bSupportMaf;
  }
  hCtx->nMinDispPoc = 0;
  hCtx->nDelayedPicNum = 0;
  hCtx->nPicStructure = 0xff;
  hCtx->bFstField = 0xff;
  hCtx->bIsAvc = '\0';
  hCtx->nColorPrimary = -1;
  hCtx->nSeiRecoveryFrameCnt = 0;
  hCtx->nRequestBufFailedNum = '\0';
  hCtx->bProgressice = 0xff;
  return 0;
}

