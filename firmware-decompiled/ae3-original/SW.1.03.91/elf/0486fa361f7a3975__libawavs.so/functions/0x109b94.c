// 功能：功能未能确认。
// rea decompile_all
// name: AvsProcessPictureFinish
// address: 0x109b94
// body: available
// range: 0x109b94-0x109d0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 757fd98eadbda70479e1442ff08512fa7846ff5204470a922c571c4fa142f1ae
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AvsProcessPictureFinish(AvsDecodeContext *pAvsCtx,AvsDecodeInfo *pAvsDec)

{
  AvsDecodeInfo *pAvsDec_local;
  AvsDecodeContext *pAvsCtx_local;
  VideoPicture *pCurFrmInfo;
  
  if ((pAvsDec->bScaleFlag == '\x01') || (pAvsDec->bRotateFlag == '\x01')) {
    pCurFrmInfo = (pAvsDec->frmBufInfo).pCurRSFrm;
  }
  else {
    pCurFrmInfo = (pAvsDec->frmBufInfo).pCurFrm;
  }
  if (pCurFrmInfo != (VideoPicture *)0x0) {
    pCurFrmInfo->nFrameRate = (pAvsDec->picInfo).nFrmRate;
    pCurFrmInfo->nAspectRatio = 1000;
    pCurFrmInfo->nAspectRatio =
         pCurFrmInfo->nAspectRatio << (ulong)((pAvsCtx->vconfig).nHorizonScaleDownRatio & 0x1f);
    pCurFrmInfo->nAspectRatio =
         pCurFrmInfo->nAspectRatio >> ((pAvsCtx->vconfig).nVerticalScaleDownRatio & 0x1fU);
    pCurFrmInfo->bIsProgressive = (uint)(pAvsDec->picInfo).bIsProgressive;
    pCurFrmInfo->bTopFieldFirst = (pAvsDec->picInfo).bTopFieldFstFlag;
    pCurFrmInfo->bRepeatTopField = (pAvsDec->picInfo).bRepeatFstFieldFlag;
    pCurFrmInfo->ePixelFormat = (pAvsCtx->vconfig).eOutputPixelFormat;
    pCurFrmInfo->nPts = -1;
    if (((pAvsDec->picInfo).bHasPtsFlag == '\x01') || ((pAvsDec->picInfo).eCurPicType == '\x03')) {
      pCurFrmInfo->nPts = (pAvsDec->picInfo).nCurPicPts;
    }
    pCurFrmInfo->bPreFrmValid = (uint)((pAvsDec->picInfo).nFrmNum != 0);
    (pAvsDec->picInfo).nFrmNum = (pAvsDec->picInfo).nFrmNum + 1;
  }
  return;
}

