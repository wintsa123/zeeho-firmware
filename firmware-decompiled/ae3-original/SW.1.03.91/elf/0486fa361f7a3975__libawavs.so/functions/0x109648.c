// 功能：功能未能确认；可见对 FbmReturnBuffer、FbmShareBuffer 的调用。
// rea decompile_all
// name: AvsPutPictureOut
// address: 0x109648
// body: available
// range: 0x109648-0x1098a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 757fd98eadbda70479e1442ff08512fa7846ff5204470a922c571c4fa142f1ae
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void AvsPutPictureOut(AvsDecodeInfo *pAvsDec,Fbm *pAvsDecFrm,Fbm *pAvsDecScaleRotFrm,
                     u8 bDecKeyFrmFlag)

{
  u8 bDecKeyFrmFlag_local;
  Fbm *pAvsDecScaleRotFrm_local;
  Fbm *pAvsDecFrm_local;
  AvsDecodeInfo *pAvsDec_local;
  
  if ((pAvsDec->picInfo).eCurPicType == '\0') {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: ---invalid eCurPicType---\n",_GetBufferSize,"cedarc",
             "AvsPutPictureOut",0x7e3);
    }
  }
  else if (((pAvsDec->picInfo).eCurPicType == '\x03') || (bDecKeyFrmFlag == '\x01')) {
    if ((pAvsDec->bRotateFlag == '\x01') || (pAvsDec->bScaleFlag == '\x01')) {
      if ((bDecKeyFrmFlag == '\x01') &&
         ((pAvsDec->frmBufInfo).pCurFrm != (pAvsDec->frmBufInfo).pCurRSFrm)) {
        FbmReturnBuffer(pAvsDecFrm,(pAvsDec->frmBufInfo).pCurFrm,0);
      }
      FbmReturnBuffer(pAvsDecScaleRotFrm,(pAvsDec->frmBufInfo).pCurRSFrm,1);
      (pAvsDec->frmBufInfo).pCurRSFrm = (VideoPicture *)0x0;
    }
    else {
      FbmReturnBuffer(pAvsDecFrm,(pAvsDec->frmBufInfo).pCurFrm,1);
      (pAvsDec->frmBufInfo).pCurFrm = (VideoPicture *)0x0;
    }
  }
  else if ((pAvsDec->picInfo).nFrmNum == 1) {
    if ((pAvsDec->bRotateFlag == '\x01') || (pAvsDec->bScaleFlag == '\x01')) {
      FbmReturnBuffer(pAvsDecScaleRotFrm,(pAvsDec->frmBufInfo).pCurRSFrm,1);
      (pAvsDec->frmBufInfo).pCurRSFrm = (VideoPicture *)0x0;
    }
    else {
      FbmShareBuffer(pAvsDecFrm,(pAvsDec->frmBufInfo).pCurFrm);
    }
  }
  else if (2 < (pAvsDec->picInfo).nFrmNum) {
    if ((pAvsDec->bRotateFlag == '\x01') || (pAvsDec->bScaleFlag == '\x01')) {
      if ((pAvsDec->frmBufInfo).pForRefRSFrm != (VideoPicture *)0x0) {
        FbmReturnBuffer(pAvsDecScaleRotFrm,(pAvsDec->frmBufInfo).pForRefRSFrm,1);
        (pAvsDec->frmBufInfo).pForRefRSFrm = (VideoPicture *)0x0;
      }
    }
    else {
      if ((pAvsDec->frmBufInfo).pLastRefFrm != (VideoPicture *)0x0) {
        FbmReturnBuffer(pAvsDecFrm,(pAvsDec->frmBufInfo).pLastRefFrm,0);
        (pAvsDec->frmBufInfo).pLastRefFrm = (VideoPicture *)0x0;
      }
      if ((pAvsDec->frmBufInfo).pForRefFrm != (VideoPicture *)0x0) {
        FbmShareBuffer(pAvsDecFrm,(pAvsDec->frmBufInfo).pForRefFrm);
      }
    }
  }
  return;
}

