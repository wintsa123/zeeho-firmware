// 功能：功能未能确认；可见对 H264ExchangePts 的调用。
// rea decompile_all
// name: H264CalculatePicturePts
// address: 0x112598
// body: available
// range: 0x112598-0x112d57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6f41e86407fb32687858981213d65f7086708e6caa6d909bb93bd353cf2eb2f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void H264CalculatePicturePts(H264Context *hCtx)

{
  long lVar1;
  int iVar2;
  H264Context *hCtx_local;
  s32 diffPoc;
  int64_t nPicDuration;
  s32 flag2;
  s32 flag1;
  VideoPicture *pVPicture;
  int64_t *pPicPts;
  int64_t *ptsPtr;
  s32 nPoc;
  s32 j;
  s32 i;
  s32 idrFrmIndex;
  
  idrFrmIndex = 0;
  pPicPts = (int64_t *)0x0;
  if (((hCtx->frmBufInf).pCurPicturePtr)->pScaleDownVPicture == (VideoPicture *)0x0) {
    pVPicture = ((hCtx->frmBufInf).pCurPicturePtr)->pVPicture;
  }
  else {
    pVPicture = ((hCtx->frmBufInf).pCurPicturePtr)->pScaleDownVPicture;
  }
  if (pVPicture != (VideoPicture *)0x0) {
    pVPicture->nPts = (hCtx->vbvInfo).nValidDataPts;
    if ((hCtx->vbvInfo).nValidDataPts != -1) {
      (hCtx->vbvInfo).nLastUsedValidPts = (hCtx->vbvInfo).nValidDataPts;
    }
    (hCtx->vbvInfo).nValidDataPts = -1;
    if (hCtx->bDecodeKeyFrameOnly != 1) {
      if ((hCtx->nPicPocDeltaNum == '\0') &&
         ((hCtx->frmBufInf).pLastPicturePtr != (H264PicInfo *)0x0)) {
        hCtx->nPicPocDeltaNum = '\x02';
      }
      if ((hCtx->vbvInfo).nPicDuration == 0) {
        if (hCtx->nEstimatePicDuration == 0) {
          hCtx->nEstimatePicDuration = 40000;
        }
      }
      else {
        hCtx->nEstimatePicDuration = (hCtx->vbvInfo).nPicDuration;
      }
      if (pVPicture->nPts == -1) {
        if ((((hCtx->frmBufInf).pCurPicturePtr)->nPoc == 0) || (hCtx->nPicPocDeltaNum == '\0')) {
          if ((hCtx->vbvInfo).nNextPicPts < 1) {
            pVPicture->nPts = (hCtx->vbvInfo).nVbvDataPts;
            (hCtx->vbvInfo).nPrePicPts = pVPicture->nPts;
            (hCtx->vbvInfo).nPrePicPoc = ((hCtx->frmBufInf).pCurPicturePtr)->nPoc;
          }
          else {
            pVPicture->nPts = (hCtx->vbvInfo).nNextPicPts;
            (hCtx->vbvInfo).nPrePicPts = pVPicture->nPts;
            (hCtx->vbvInfo).nPrePicPoc = ((hCtx->frmBufInf).pCurPicturePtr)->nPoc;
          }
        }
        else {
          pVPicture->nPts = (hCtx->vbvInfo).nPrePicPts;
          lVar1 = 0;
          if ((ulong)hCtx->nPicPocDeltaNum != 0) {
            lVar1 = hCtx->nEstimatePicDuration / (long)(ulong)hCtx->nPicPocDeltaNum;
          }
          pVPicture->nPts =
               pVPicture->nPts +
               (((hCtx->frmBufInf).pCurPicturePtr)->nPoc - (hCtx->vbvInfo).nPrePicPoc) * lVar1;
        }
      }
      else {
        if (((((hCtx->vbvInfo).nPrePicPoc != 0) && ((hCtx->vbvInfo).nPrePicPts != 0)) &&
            (((hCtx->frmBufInf).pCurPicturePtr)->nPoc != 0)) &&
           (iVar2 = ((hCtx->frmBufInf).pCurPicturePtr)->nPoc - (hCtx->vbvInfo).nPrePicPoc,
           iVar2 != 0)) {
          hCtx->nEstimatePicDuration = pVPicture->nPts - (hCtx->vbvInfo).nPrePicPts;
          lVar1 = 0;
          if ((long)iVar2 != 0) {
            lVar1 = hCtx->nEstimatePicDuration / (long)iVar2;
          }
          hCtx->nEstimatePicDuration = lVar1;
          hCtx->nEstimatePicDuration = hCtx->nEstimatePicDuration * (ulong)hCtx->nPicPocDeltaNum;
          (hCtx->vbvInfo).nPicDuration = 0;
        }
        (hCtx->vbvInfo).nPrePicPts = pVPicture->nPts;
        (hCtx->vbvInfo).nPrePicPoc = ((hCtx->frmBufInf).pCurPicturePtr)->nPoc;
      }
      if ((hCtx->vbvInfo).nNextPicPts < pVPicture->nPts + hCtx->nEstimatePicDuration) {
        (hCtx->vbvInfo).nNextPicPts = pVPicture->nPts + hCtx->nEstimatePicDuration;
      }
      if (((hCtx->frmBufInf).pCurPicturePtr)->nPoc != 0) {
        i = hCtx->nDelayedPicNum;
        do {
          i = i + -1;
          if (i < 0) goto LAB_00112a54;
        } while ((hCtx->frmBufInf).pDelayedPic[i]->nPoc != 0);
        idrFrmIndex = i;
LAB_00112a54:
        j = idrFrmIndex + -1;
        ptsPtr = &pVPicture->nPts;
        nPoc = ((hCtx->frmBufInf).pCurPicturePtr)->nPoc;
        i = j;
        while( true ) {
          while ((j = j + 1, (hCtx->frmBufInf).pDelayedPic[j] != (H264PicInfo *)0x0 &&
                 ((hCtx->frmBufInf).pDelayedPic[j]->pVPicture != (VideoPicture *)0x0))) {
            if ((hCtx->frmBufInf).pDelayedPic[j]->pScaleDownVPicture == (VideoPicture *)0x0) {
              if ((hCtx->frmBufInf).pDelayedPic[j]->pVPicture != (VideoPicture *)0x0) {
                pPicPts = &(hCtx->frmBufInf).pDelayedPic[j]->pVPicture->nPts;
              }
            }
            else {
              pPicPts = &(hCtx->frmBufInf).pDelayedPic[j]->pScaleDownVPicture->nPts;
            }
            if (((char)((nPoc < (hCtx->frmBufInf).pDelayedPic[j]->nPoc) + (*ptsPtr < *pPicPts)) ==
                 '\x01') && (nPoc != (hCtx->frmBufInf).pDelayedPic[j]->nPoc)) {
              H264ExchangePts(ptsPtr,pPicPts);
            }
          }
          j = i + 1;
          if ((hCtx->frmBufInf).pDelayedPic[j] == (H264PicInfo *)0x0) break;
          if ((hCtx->frmBufInf).pDelayedPic[j]->pScaleDownVPicture == (VideoPicture *)0x0) {
            if ((hCtx->frmBufInf).pDelayedPic[j]->pVPicture != (VideoPicture *)0x0) {
              ptsPtr = &(hCtx->frmBufInf).pDelayedPic[j]->pVPicture->nPts;
            }
          }
          else {
            ptsPtr = &(hCtx->frmBufInf).pDelayedPic[j]->pScaleDownVPicture->nPts;
          }
          nPoc = (hCtx->frmBufInf).pDelayedPic[j]->nPoc;
          i = j;
        }
      }
    }
  }
  return;
}

