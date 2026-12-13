// 功能：功能未能确认；可见对 abort、FbmReturnBuffer 的调用。
// rea decompile_all
// name: H264ProcessDecodeFrameBuffer
// address: 0x11f4f0
// body: available
// range: 0x11f4f0-0x11fa03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6f41e86407fb32687858981213d65f7086708e6caa6d909bb93bd353cf2eb2f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11f554 to 0x104160 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x11f588 to 0x104160 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void H264ProcessDecodeFrameBuffer(H264DecCtx *h264DecCtx,H264Context *hCtx,u8 bForceReturnFrame)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  H264PicInfo *pHVar4;
  u8 bForceReturnFrame_local;
  H264Context *hCtx_local;
  H264DecCtx *h264DecCtx_local;
  H264PicInfo *outPicInf;
  H264Dec *pH264Dec;
  s32 nDecodeFrmNum;
  u32 minDecFrmOrder;
  s32 minOrderFrmIndex;
  s32 refFrmNum;
  s32 i;
  
  refFrmNum = 0;
  minOrderFrmIndex = 0;
  minDecFrmOrder = 0xffffffff;
  pvVar3 = h264DecCtx->pH264Dec;
  if (bForceReturnFrame == '\x01') {
    for (i = 0; i < hCtx->nDelayedPicNum; i = i + 1) {
      if (0x1f < i) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      pHVar4 = (hCtx->frmBufInf).pDelayedPic[i];
      if (0x1f < pHVar4->nDispBufIndex) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (((hCtx->frmBufInf).pDelayedPic[i]->nReference == 0) ||
         ((hCtx->frmBufInf).pDelayedPic[i]->nReference == 4)) {
        FbmReturnBuffer(hCtx->pFbm,(hCtx->frmBufInf).pDelayedPic[i]->pVPicture,0);
        (hCtx->frmBufInf).picture[pHVar4->nDispBufIndex].pVPicture = (VideoPicture *)0x0;
      }
      else {
        (hCtx->frmBufInf).picture[pHVar4->nDispBufIndex].bHasDispedFlag = '\x01';
      }
      if (hCtx->nMinDispPoc < pHVar4->nPoc) {
        hCtx->nMinDispPoc = pHVar4->nPoc;
      }
      (hCtx->frmBufInf).pDelayedPic[i] = (H264PicInfo *)0x0;
    }
    hCtx->nDelayedPicNum = 0;
  }
  else {
    iVar1 = (hCtx->frmBufInf).nMaxValidFrmBufNum;
    iVar2 = FbmValidPictureNum(hCtx->pFbm);
    if (hCtx->nRefFrmCount < (iVar1 - iVar2) + -2) {
      for (i = hCtx->nBufIndexOffset;
          i < (hCtx->frmBufInf).nMaxValidFrmBufNum + hCtx->nBufIndexOffset; i = i + 1) {
        if (((hCtx->frmBufInf).picture[i].pVPicture != (VideoPicture *)0x0) &&
           ((hCtx->frmBufInf).picture + i != (H264PicInfo *)*(undefined1 **)((long)pvVar3 + 0x38)))
        {
          if (((hCtx->frmBufInf).picture[i].bHasDispedFlag == '\x01') ||
             ((hCtx->frmBufInf).picture[i].pScaleDownVPicture != (VideoPicture *)0x0)) {
            if (((hCtx->frmBufInf).picture[i].nReference == 0) ||
               ((hCtx->frmBufInf).picture[i].nReference == 4)) {
              FbmReturnBuffer(hCtx->pFbm,(hCtx->frmBufInf).picture[i].pVPicture,0);
              (hCtx->frmBufInf).picture[i].nReference = 0;
              (hCtx->frmBufInf).picture[i].pVPicture = (VideoPicture *)0x0;
              (hCtx->frmBufInf).picture[i].bHasDispedFlag = '\0';
            }
            else {
              refFrmNum = refFrmNum + 1;
              if ((hCtx->frmBufInf).picture[i].nDecFrameOrder < minDecFrmOrder) {
                minDecFrmOrder = (hCtx->frmBufInf).picture[i].nDecFrameOrder;
                minOrderFrmIndex = i;
              }
            }
          }
          else if (((hCtx->frmBufInf).picture[i].nReference != 0) &&
                  ((hCtx->frmBufInf).picture[i].nReference != 4)) {
            refFrmNum = refFrmNum + 1;
          }
        }
      }
      if ((hCtx->nRefFrmCount < refFrmNum) && (minOrderFrmIndex < 0x20)) {
        FbmReturnBuffer(hCtx->pFbm,(hCtx->frmBufInf).picture[minOrderFrmIndex].pVPicture,0);
        (hCtx->frmBufInf).picture[minOrderFrmIndex].pVPicture = (VideoPicture *)0x0;
        (hCtx->frmBufInf).picture[minOrderFrmIndex].nReference = 0;
        (hCtx->frmBufInf).picture[minOrderFrmIndex].bHasDispedFlag = '\0';
      }
    }
  }
  return;
}

