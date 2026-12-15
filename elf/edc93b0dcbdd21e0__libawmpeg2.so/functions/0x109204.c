// 功能：功能未能确认；可见对 FbmReturnBuffer、FbmShareBuffer 的调用。
// rea decompile_all
// name: Mpeg2PutPictureOut
// address: 0x109204
// body: available
// range: 0x109204-0x1096c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 92e7ef631db16cb4b9ac91cdfbc13a53e1fb4b7d59b4308db6de430ba3ac3991
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Mpeg2PutPictureOut(Mpeg2DecodeInfo *pMpeg2Dec,Fbm *pMpeg2DecFrm,Fbm *pMpeg2DecScaleRotFrm,
                       u8 bDecKeyFrmFlag)

{
  bool bVar1;
  undefined1 uVar2;
  char cVar3;
  u8 bDecKeyFrmFlag_local;
  Fbm *pMpeg2DecScaleRotFrm_local;
  Fbm *pMpeg2DecFrm_local;
  Mpeg2DecodeInfo *pMpeg2Dec_local;
  u8 bDispFrameFlag;
  
  if (((pMpeg2Dec->picInfo).eCurPicType == '\x03') || (bDecKeyFrmFlag == '\x01')) {
    if ((((pMpeg2Dec->bRotateFlag == '\x01') || (pMpeg2Dec->bScaleFlag == '\x01')) ||
        (pMpeg2Dec->bYv12OutFlag == 1)) || (pMpeg2Dec->bNv21OutFlag == 1)) {
      if ((bDecKeyFrmFlag == '\x01') &&
         ((pMpeg2Dec->frmBufInfo).pCurFrm != (pMpeg2Dec->frmBufInfo).pCurRSFrm)) {
        FbmReturnBuffer(pMpeg2DecFrm,(pMpeg2Dec->frmBufInfo).pCurFrm,0);
      }
      if ((pMpeg2Dec->pConfig->bDispErrorFrame == 1) ||
         (((pMpeg2Dec->frmBufInfo).pCurRSFrm)->bFrameErrorFlag == 0)) {
        uVar2 = 1;
      }
      else {
        uVar2 = 0;
      }
      FbmReturnBuffer(pMpeg2DecScaleRotFrm,(pMpeg2Dec->frmBufInfo).pCurRSFrm,uVar2);
      (pMpeg2Dec->frmBufInfo).pCurRSFrm = (VideoPicture *)0x0;
    }
    else {
      if ((pMpeg2Dec->pConfig->bDispErrorFrame == 1) ||
         (((pMpeg2Dec->frmBufInfo).pCurFrm)->bFrameErrorFlag == 0)) {
        cVar3 = '\x01';
      }
      else {
        cVar3 = '\0';
      }
      if ((pMpeg2Dec->mafInfo).bUseMafFlag == '\0') {
        FbmReturnBuffer(pMpeg2DecFrm,(pMpeg2Dec->frmBufInfo).pCurFrm,cVar3);
        (pMpeg2Dec->frmBufInfo).pCurFrm = (VideoPicture *)0x0;
      }
      else {
        if ((pMpeg2Dec->frmBufInfo).pRefDispMafFrm != (VideoPicture *)0x0) {
          FbmReturnBuffer(pMpeg2DecFrm,(pMpeg2Dec->frmBufInfo).pRefDispMafFrm,0);
          (pMpeg2Dec->frmBufInfo).pRefDispMafFrm = (VideoPicture *)0x0;
        }
        if (cVar3 == '\x01') {
          FbmShareBuffer(pMpeg2DecFrm,(pMpeg2Dec->frmBufInfo).pCurFrm);
        }
        (pMpeg2Dec->frmBufInfo).pRefDispMafFrm = (pMpeg2Dec->frmBufInfo).pCurFrm;
      }
    }
  }
  else if ((pMpeg2Dec->picInfo).nFrmNum == 1) {
    if ((((pMpeg2Dec->bRotateFlag == '\x01') || (pMpeg2Dec->bScaleFlag == '\x01')) ||
        (pMpeg2Dec->bYv12OutFlag == 1)) || (pMpeg2Dec->bNv21OutFlag == 1)) {
      if ((pMpeg2Dec->pConfig->bDispErrorFrame == 1) ||
         (((pMpeg2Dec->frmBufInfo).pCurRSFrm)->bFrameErrorFlag == 0)) {
        uVar2 = 1;
      }
      else {
        uVar2 = 0;
      }
      FbmReturnBuffer(pMpeg2DecScaleRotFrm,(pMpeg2Dec->frmBufInfo).pCurRSFrm,uVar2);
      (pMpeg2Dec->frmBufInfo).pCurRSFrm = (VideoPicture *)0x0;
    }
    else {
      if ((pMpeg2Dec->mafInfo).bUseMafFlag == '\x01') {
        FbmReturnBuffer(pMpeg2DecFrm,(pMpeg2Dec->frmBufInfo).pRefMafFrm,0);
        (pMpeg2Dec->frmBufInfo).pRefMafFrm = (VideoPicture *)0x0;
      }
      if ((pMpeg2Dec->pConfig->bDispErrorFrame == 1) ||
         (((pMpeg2Dec->frmBufInfo).pCurFrm)->bFrameErrorFlag == 0)) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (bVar1) {
        FbmShareBuffer(pMpeg2DecFrm,(pMpeg2Dec->frmBufInfo).pCurFrm);
      }
    }
  }
  else if (2 < (pMpeg2Dec->picInfo).nFrmNum) {
    if ((((pMpeg2Dec->bRotateFlag == '\x01') || (pMpeg2Dec->bScaleFlag == '\x01')) ||
        (pMpeg2Dec->bYv12OutFlag == 1)) || (pMpeg2Dec->bNv21OutFlag == 1)) {
      if ((pMpeg2Dec->frmBufInfo).pForRefRSFrm != (VideoPicture *)0x0) {
        if ((pMpeg2Dec->pConfig->bDispErrorFrame == 1) ||
           (((pMpeg2Dec->frmBufInfo).pForRefRSFrm)->bFrameErrorFlag == 0)) {
          uVar2 = 1;
        }
        else {
          uVar2 = 0;
        }
        FbmReturnBuffer(pMpeg2DecScaleRotFrm,(pMpeg2Dec->frmBufInfo).pForRefRSFrm,uVar2);
        (pMpeg2Dec->frmBufInfo).pForRefRSFrm = (VideoPicture *)0x0;
      }
    }
    else {
      if ((pMpeg2Dec->frmBufInfo).pLastRefFrm != (VideoPicture *)0x0) {
        FbmReturnBuffer(pMpeg2DecFrm,(pMpeg2Dec->frmBufInfo).pLastRefFrm,0);
        (pMpeg2Dec->frmBufInfo).pLastRefFrm = (VideoPicture *)0x0;
      }
      if ((pMpeg2Dec->frmBufInfo).pRefDispMafFrm != (VideoPicture *)0x0) {
        FbmReturnBuffer(pMpeg2DecFrm,(pMpeg2Dec->frmBufInfo).pRefDispMafFrm,0);
        (pMpeg2Dec->frmBufInfo).pRefDispMafFrm = (VideoPicture *)0x0;
      }
      if ((pMpeg2Dec->frmBufInfo).pForRefFrm != (VideoPicture *)0x0) {
        if ((pMpeg2Dec->pConfig->bDispErrorFrame == 1) ||
           (((pMpeg2Dec->frmBufInfo).pForRefFrm)->bFrameErrorFlag == 0)) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        if (bVar1) {
          FbmShareBuffer(pMpeg2DecFrm,(pMpeg2Dec->frmBufInfo).pForRefFrm);
        }
      }
    }
  }
  return;
}

