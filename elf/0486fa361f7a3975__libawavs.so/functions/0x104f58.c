// 功能：功能未能确认；可见对 FbmReturnBuffer 的调用。
// rea decompile_all
// name: AvsFlushPictures
// address: 0x104f58
// body: available
// range: 0x104f58-0x105537 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 757fd98eadbda70479e1442ff08512fa7846ff5204470a922c571c4fa142f1ae
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void AvsFlushPictures(AvsDecodeInfo *pAvsDec,Fbm *pAvsFbm,Fbm *pAvsFbmScaleDown,u8 bFlushPictureFlag
                     )

{
  u8 bFlushPictureFlag_local;
  Fbm *pAvsFbmScaleDown_local;
  Fbm *pAvsFbm_local;
  AvsDecodeInfo *pAvsDec_local;
  VideoPicture *fbmScaleDownBuf [8];
  VideoPicture *fbmBuf [8];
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
  if (pAvsFbm == (Fbm *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: ------- pAvsFbm == NULL ------\n",_GetBufferSize,"cedarc",
             "AvsFlushPictures",0xaf);
    }
  }
  else {
    if ((pAvsDec->bRotateFlag == '\x01') || (pAvsDec->bScaleFlag == '\x01')) {
      if ((pAvsDec->picInfo).nFrmNum < 2) {
        (pAvsDec->frmBufInfo).pBacRefRSFrm = (VideoPicture *)0x0;
      }
      else if (((pAvsDec->frmBufInfo).pBacRefRSFrm == (VideoPicture *)0x0) ||
              (((pAvsDec->frmBufInfo).pBacRefRSFrm)->nWidth == 0)) {
        if (((pAvsDec->frmBufInfo).pForRefRSFrm != (VideoPicture *)0x0) &&
           (((pAvsDec->frmBufInfo).pForRefRSFrm)->nWidth != 0)) {
          fbmScaleDownBuf[0] = (pAvsDec->frmBufInfo).pForRefRSFrm;
          (pAvsDec->frmBufInfo).pForRefRSFrm = (VideoPicture *)0x0;
        }
      }
      else {
        fbmScaleDownBuf[0] = (pAvsDec->frmBufInfo).pBacRefRSFrm;
        (pAvsDec->frmBufInfo).pBacRefRSFrm = (VideoPicture *)0x0;
      }
    }
    else if (1 < (pAvsDec->picInfo).nFrmNum) {
      if (((pAvsDec->frmBufInfo).pBacRefFrm == (VideoPicture *)0x0) ||
         (((pAvsDec->frmBufInfo).pBacRefFrm)->nWidth == 0)) {
        if (((pAvsDec->frmBufInfo).pForRefFrm != (VideoPicture *)0x0) &&
           (((pAvsDec->frmBufInfo).pForRefFrm)->nWidth != 0)) {
          fbmBuf[0] = (pAvsDec->frmBufInfo).pForRefFrm;
          (pAvsDec->frmBufInfo).pForRefFrm = (VideoPicture *)0x0;
        }
      }
      else {
        fbmBuf[0] = (pAvsDec->frmBufInfo).pBacRefFrm;
        (pAvsDec->frmBufInfo).pBacRefFrm = (VideoPicture *)0x0;
      }
    }
    frmBufIndex = 1;
    frmScaleDownBufIndex = 1;
    if ((pAvsDec->frmBufInfo).pBacRefFrm != (VideoPicture *)0x0) {
      frmBufIndex = 2;
      fbmBuf[1] = (pAvsDec->frmBufInfo).pBacRefFrm;
      (pAvsDec->frmBufInfo).pBacRefFrm = (VideoPicture *)0x0;
    }
    if ((pAvsDec->frmBufInfo).pForRefFrm != (VideoPicture *)0x0) {
      fbmBuf[frmBufIndex] = (pAvsDec->frmBufInfo).pForRefFrm;
      (pAvsDec->frmBufInfo).pForRefFrm = (VideoPicture *)0x0;
      frmBufIndex = frmBufIndex + 1;
    }
    if ((pAvsDec->frmBufInfo).pCurFrm != (VideoPicture *)0x0) {
      fbmBuf[frmBufIndex] = (pAvsDec->frmBufInfo).pCurFrm;
      (pAvsDec->frmBufInfo).pCurFrm = (VideoPicture *)0x0;
      frmBufIndex = frmBufIndex + 1;
    }
    if ((pAvsDec->frmBufInfo).pLastRefFrm != (VideoPicture *)0x0) {
      fbmBuf[frmBufIndex] = (pAvsDec->frmBufInfo).pLastRefFrm;
      (pAvsDec->frmBufInfo).pLastRefFrm = (VideoPicture *)0x0;
      frmBufIndex = frmBufIndex + 1;
    }
    if ((pAvsDec->frmBufInfo).pCurRSFrm != (VideoPicture *)0x0) {
      frmScaleDownBufIndex = 2;
      fbmScaleDownBuf[1] = (pAvsDec->frmBufInfo).pCurRSFrm;
      (pAvsDec->frmBufInfo).pCurRSFrm = (VideoPicture *)0x0;
    }
    if ((pAvsDec->frmBufInfo).pForRefRSFrm != (VideoPicture *)0x0) {
      fbmScaleDownBuf[frmScaleDownBufIndex] = (pAvsDec->frmBufInfo).pForRefRSFrm;
      (pAvsDec->frmBufInfo).pForRefRSFrm = (VideoPicture *)0x0;
      frmScaleDownBufIndex = frmScaleDownBufIndex + 1;
    }
    if ((pAvsDec->frmBufInfo).pBacRefRSFrm != (VideoPicture *)0x0) {
      fbmScaleDownBuf[frmScaleDownBufIndex] = (pAvsDec->frmBufInfo).pBacRefRSFrm;
      (pAvsDec->frmBufInfo).pBacRefRSFrm = (VideoPicture *)0x0;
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
      FbmReturnBuffer(pAvsFbm,fbmBuf[0],bFlushPictureFlag);
    }
    for (i = 1; i < frmBufIndex; i = i + 1) {
      if (fbmBuf[i] != (VideoPicture *)0x0) {
        FbmReturnBuffer(pAvsFbm,fbmBuf[i],0);
        fbmBuf[i] = (VideoPicture *)0x0;
      }
    }
    if (fbmScaleDownBuf[0] != (VideoPicture *)0x0) {
      FbmReturnBuffer(pAvsFbmScaleDown,fbmScaleDownBuf[0],bFlushPictureFlag);
      fbmScaleDownBuf[0] = (VideoPicture *)0x0;
    }
    for (i = 1; i < frmScaleDownBufIndex; i = i + 1) {
      if (fbmScaleDownBuf[i] != (VideoPicture *)0x0) {
        FbmReturnBuffer(pAvsFbmScaleDown,fbmScaleDownBuf[i],0);
        fbmScaleDownBuf[i] = (VideoPicture *)0x0;
      }
    }
  }
  return;
}

