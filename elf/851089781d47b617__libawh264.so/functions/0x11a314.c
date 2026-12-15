// 功能：功能未能确认；可见对 H264ReferenceRefresh 的调用。
// rea decompile_all
// name: H264ResetDecoderParams
// address: 0x11a314
// body: available
// range: 0x11a314-0x11a5df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6f41e86407fb32687858981213d65f7086708e6caa6d909bb93bd353cf2eb2f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void H264ResetDecoderParams(H264Context *hCtx)

{
  H264Context *hCtx_local;
  s32 i;
  
  for (i = 0; i < 0x12; i = i + 1) {
    if ((hCtx->frmBufInf).pDelayedPic[i] != (H264PicInfo *)0x0) {
      (hCtx->frmBufInf).pDelayedPic[i]->nReference = 0;
      (hCtx->frmBufInf).pDelayedPic[i]->pVPicture = (VideoPicture *)0x0;
    }
  }
  if ((hCtx->frmBufInf).pDelayedOutPutPic != (H264PicInfo *)0x0) {
    ((hCtx->frmBufInf).pDelayedOutPutPic)->nReference = 0;
    ((hCtx->frmBufInf).pDelayedOutPutPic)->pVPicture = (VideoPicture *)0x0;
  }
  if ((hCtx->frmBufInf).pCurPicturePtr != (H264PicInfo *)0x0) {
    ((hCtx->frmBufInf).pCurPicturePtr)->nReference = 0;
    ((hCtx->frmBufInf).pCurPicturePtr)->pVPicture = (VideoPicture *)0x0;
  }
  H264ReferenceRefresh(hCtx);
  hCtx->bNeedFindIFrm = 1;
  hCtx->nPicStructure = 0xff;
  hCtx->bFstField = 0xff;
  hCtx->nCurSliceNum = 0;
  memset((hCtx->frmBufInf).defaultRefList,0,0x4600);
  memset((hCtx->frmBufInf).refList,0,0x4600);
  hCtx->nDecStep = '\0';
  (hCtx->vbvInfo).nLastValidPts = -1;
  (hCtx->vbvInfo).nValidDataPts = -1;
  (hCtx->vbvInfo).nVbvDataPts = -1;
  (hCtx->vbvInfo).nNextPicPts = -1;
  (hCtx->vbvInfo).pVbvStreamData = (VideoStreamDataInfo *)0x0;
  hCtx->pCurStreamFrame = (FramePicInfo *)0x0;
  hCtx->nCurFrmNum = 0;
  hCtx->nMinDispPoc = 0;
  hCtx->nDelayedPicNum = 0;
  hCtx->nFrmNumOffset = 0;
  hCtx->nPrevFrmNumOffset = 0;
  hCtx->nPrevPocMsb = 0;
  hCtx->nPrevPocLsb = 0;
  hCtx->nDeltaPocBottom = 0;
  (hCtx->frmBufInf).pDelayedOutPutPic = (H264PicInfo *)0x0;
  (hCtx->frmBufInf).pCurPicturePtr = (H264PicInfo *)0x0;
  (hCtx->frmBufInf).pLastPicturePtr = (H264PicInfo *)0x0;
  (hCtx->frmBufInf).pNextPicturePtr = (H264PicInfo *)0x0;
  (hCtx->frmBufInf).nRef2MafBufAddr = 0;
  (hCtx->frmBufInf).nRef1MafBufAddr = 0;
  (hCtx->vbvInfo).nNextPicPts = 0;
  (hCtx->vbvInfo).nPrePicPts = 0;
  (hCtx->vbvInfo).nPrePicPoc = 0;
  (hCtx->vbvInfo).pVbvStreamData = (VideoStreamDataInfo *)0x0;
  hCtx->nDecFrameStatus = '\x02';
  hCtx->nFrmNum = 0;
  hCtx->nLastFrmNum = 0;
  hCtx->nSeiRecoveryFrameCnt = 0;
  (hCtx->vbvInfo).nLastUsedValidPts = -1;
  return;
}

