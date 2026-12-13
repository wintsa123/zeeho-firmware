// 功能：功能未能确认；可见对 FbmReturnBuffer 的调用。
// rea decompile_all
// name: Mpeg2FlushPictures
// address: 0x1049ac
// body: available
// range: 0x1049ac-0x10505f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 92e7ef631db16cb4b9ac91cdfbc13a53e1fb4b7d59b4308db6de430ba3ac3991
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Mpeg2FlushPictures(Mpeg2DecodeInfo *pMpeg2Dec,Fbm *pMpeg2Fbm,Fbm *pMpeg2FbmScaleDown,
                       u8 bFlushPictureFlag)

{
  bool bVar1;
  undefined8 uVar2;
  u8 bFlushPictureFlag_local;
  Fbm *pMpeg2FbmScaleDown_local;
  Fbm *pMpeg2Fbm_local;
  Mpeg2DecodeInfo *pMpeg2Dec_local;
  VideoPicture *fbmScaleDownBuf [8];
  VideoPicture *fbmBuf [8];
  u8 bDispFrameFlag;
  s32 frmScaleDownBufIndex;
  s32 frmBufIndex;
  s32 j;
  s32 i;
  
  fbmBuf[0] = (VideoPicture *)0x0;
  fbmBuf[1] = (VideoPicture *)0x0;
  fbmBuf[2] = (VideoPicture *)0x0;
  fbmBuf[3] = (VideoPicture *)0x0;
  fbmBuf[4] = (VideoPicture *)0x0;
  fbmBuf[5] = (VideoPicture *)0x0;
  fbmBuf[6] = (VideoPicture *)0x0;
  fbmBuf[7] = (VideoPicture *)0x0;
  fbmScaleDownBuf[0] = (VideoPicture *)0x0;
  fbmScaleDownBuf[1] = (VideoPicture *)0x0;
  fbmScaleDownBuf[2] = (VideoPicture *)0x0;
  fbmScaleDownBuf[3] = (VideoPicture *)0x0;
  fbmScaleDownBuf[4] = (VideoPicture *)0x0;
  fbmScaleDownBuf[5] = (VideoPicture *)0x0;
  fbmScaleDownBuf[6] = (VideoPicture *)0x0;
  fbmScaleDownBuf[7] = (VideoPicture *)0x0;
  if (pMpeg2Fbm != (Fbm *)0x0) {
    if ((((pMpeg2Dec->bRotateFlag == '\x01') || (pMpeg2Dec->bScaleFlag == '\x01')) ||
        (pMpeg2Dec->bYv12OutFlag == 1)) || (pMpeg2Dec->bNv21OutFlag == 1)) {
      if ((pMpeg2Dec->picInfo).nFrmNum < 2) {
        (pMpeg2Dec->frmBufInfo).pBacRefRSFrm = (VideoPicture *)0x0;
      }
      else if (((pMpeg2Dec->frmBufInfo).pBacRefRSFrm == (VideoPicture *)0x0) ||
              (((pMpeg2Dec->frmBufInfo).pBacRefRSFrm)->nWidth == 0)) {
        if (((pMpeg2Dec->frmBufInfo).pForRefRSFrm != (VideoPicture *)0x0) &&
           (((pMpeg2Dec->frmBufInfo).pForRefRSFrm)->nWidth != 0)) {
          fbmScaleDownBuf[0] = (pMpeg2Dec->frmBufInfo).pForRefRSFrm;
          (pMpeg2Dec->frmBufInfo).pForRefRSFrm = (VideoPicture *)0x0;
        }
      }
      else {
        fbmScaleDownBuf[0] = (pMpeg2Dec->frmBufInfo).pBacRefRSFrm;
        (pMpeg2Dec->frmBufInfo).pBacRefRSFrm = (VideoPicture *)0x0;
      }
    }
    else if (1 < (pMpeg2Dec->picInfo).nFrmNum) {
      if (((pMpeg2Dec->frmBufInfo).pBacRefFrm == (VideoPicture *)0x0) ||
         (((pMpeg2Dec->frmBufInfo).pBacRefFrm)->nWidth == 0)) {
        if (((pMpeg2Dec->frmBufInfo).pForRefFrm != (VideoPicture *)0x0) &&
           (((pMpeg2Dec->frmBufInfo).pForRefFrm)->nWidth != 0)) {
          fbmBuf[0] = (pMpeg2Dec->frmBufInfo).pForRefFrm;
          (pMpeg2Dec->frmBufInfo).pForRefFrm = (VideoPicture *)0x0;
        }
      }
      else {
        fbmBuf[0] = (pMpeg2Dec->frmBufInfo).pBacRefFrm;
        (pMpeg2Dec->frmBufInfo).pBacRefFrm = (VideoPicture *)0x0;
      }
    }
    frmBufIndex = 1;
    frmScaleDownBufIndex = 1;
    if ((pMpeg2Dec->frmBufInfo).pBacRefFrm != (VideoPicture *)0x0) {
      frmBufIndex = 2;
      fbmBuf[1] = (pMpeg2Dec->frmBufInfo).pBacRefFrm;
      (pMpeg2Dec->frmBufInfo).pBacRefFrm = (VideoPicture *)0x0;
    }
    if ((pMpeg2Dec->frmBufInfo).pForRefFrm != (VideoPicture *)0x0) {
      fbmBuf[frmBufIndex] = (pMpeg2Dec->frmBufInfo).pForRefFrm;
      (pMpeg2Dec->frmBufInfo).pForRefFrm = (VideoPicture *)0x0;
      frmBufIndex = frmBufIndex + 1;
    }
    if ((pMpeg2Dec->frmBufInfo).pCurFrm != (VideoPicture *)0x0) {
      fbmBuf[frmBufIndex] = (pMpeg2Dec->frmBufInfo).pCurFrm;
      (pMpeg2Dec->frmBufInfo).pCurFrm = (VideoPicture *)0x0;
      frmBufIndex = frmBufIndex + 1;
    }
    if ((pMpeg2Dec->frmBufInfo).pLastRefFrm != (VideoPicture *)0x0) {
      fbmBuf[frmBufIndex] = (pMpeg2Dec->frmBufInfo).pLastRefFrm;
      (pMpeg2Dec->frmBufInfo).pLastRefFrm = (VideoPicture *)0x0;
      frmBufIndex = frmBufIndex + 1;
    }
    if ((pMpeg2Dec->frmBufInfo).pRefDispMafFrm != (VideoPicture *)0x0) {
      fbmBuf[frmBufIndex] = (pMpeg2Dec->frmBufInfo).pRefDispMafFrm;
      (pMpeg2Dec->frmBufInfo).pRefDispMafFrm = (VideoPicture *)0x0;
      frmBufIndex = frmBufIndex + 1;
    }
    if ((pMpeg2Dec->frmBufInfo).pRefMafFrm != (VideoPicture *)0x0) {
      fbmBuf[frmBufIndex] = (pMpeg2Dec->frmBufInfo).pRefMafFrm;
      (pMpeg2Dec->frmBufInfo).pRefMafFrm = (VideoPicture *)0x0;
      frmBufIndex = frmBufIndex + 1;
    }
    if ((pMpeg2Dec->frmBufInfo).pCurRSFrm != (VideoPicture *)0x0) {
      frmScaleDownBufIndex = 2;
      fbmScaleDownBuf[1] = (pMpeg2Dec->frmBufInfo).pCurRSFrm;
      (pMpeg2Dec->frmBufInfo).pCurRSFrm = (VideoPicture *)0x0;
    }
    if ((pMpeg2Dec->frmBufInfo).pForRefRSFrm != (VideoPicture *)0x0) {
      fbmScaleDownBuf[frmScaleDownBufIndex] = (pMpeg2Dec->frmBufInfo).pForRefRSFrm;
      (pMpeg2Dec->frmBufInfo).pForRefRSFrm = (VideoPicture *)0x0;
      frmScaleDownBufIndex = frmScaleDownBufIndex + 1;
    }
    if ((pMpeg2Dec->frmBufInfo).pBacRefRSFrm != (VideoPicture *)0x0) {
      fbmScaleDownBuf[frmScaleDownBufIndex] = (pMpeg2Dec->frmBufInfo).pBacRefRSFrm;
      (pMpeg2Dec->frmBufInfo).pBacRefRSFrm = (VideoPicture *)0x0;
      frmScaleDownBufIndex = frmScaleDownBufIndex + 1;
    }
    for (i = 0; j = i, i < frmBufIndex + -1; i = i + 1) {
      while (j = j + 1, j < frmBufIndex) {
        if (fbmBuf[i] == fbmBuf[j]) {
          fbmBuf[j] = (VideoPicture *)0x0;
        }
      }
    }
    for (i = 0; j = i, i < frmScaleDownBufIndex + -1; i = i + 1) {
      while (j = j + 1, j < frmScaleDownBufIndex) {
        if (fbmScaleDownBuf[i] == fbmScaleDownBuf[j]) {
          fbmScaleDownBuf[j] = (VideoPicture *)0x0;
        }
      }
    }
    if (fbmBuf[0] != (VideoPicture *)0x0) {
      if ((pMpeg2Dec->pConfig->bDispErrorFrame == 1) || (fbmBuf[0]->bFrameErrorFlag == 0)) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if ((bFlushPictureFlag == '\0') || (!bVar1)) {
        uVar2 = 0;
      }
      else {
        uVar2 = 1;
      }
      FbmReturnBuffer(pMpeg2Fbm,fbmBuf[0],uVar2);
    }
    for (i = 1; i < frmBufIndex; i = i + 1) {
      if (fbmBuf[i] != (VideoPicture *)0x0) {
        FbmReturnBuffer(pMpeg2Fbm,fbmBuf[i],0);
      }
    }
    if (fbmScaleDownBuf[0] != (VideoPicture *)0x0) {
      if ((pMpeg2Dec->pConfig->bDispErrorFrame == 1) || (fbmScaleDownBuf[0]->bFrameErrorFlag == 0))
      {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if ((bFlushPictureFlag == '\0') || (!bVar1)) {
        uVar2 = 0;
      }
      else {
        uVar2 = 1;
      }
      FbmReturnBuffer(pMpeg2FbmScaleDown,fbmScaleDownBuf[0],uVar2);
    }
    for (i = 1; i < frmScaleDownBufIndex; i = i + 1) {
      if (fbmScaleDownBuf[i] != (VideoPicture *)0x0) {
        FbmReturnBuffer(pMpeg2FbmScaleDown,fbmScaleDownBuf[i],0);
      }
    }
  }
  return;
}

