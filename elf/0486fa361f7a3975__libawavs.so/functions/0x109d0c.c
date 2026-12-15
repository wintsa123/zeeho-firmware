// 功能：功能未能确认；可见对 FbmRequestBuffer、FbmReturnBuffer 的调用。
// rea decompile_all
// name: AvsGetEmptyFrameBuf
// address: 0x109d0c
// body: available
// range: 0x109d0c-0x109f07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 757fd98eadbda70479e1442ff08512fa7846ff5204470a922c571c4fa142f1ae
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s8 AvsGetEmptyFrameBuf(AvsDecodeInfo *pAvsDec,u8 bKeyFramOnlyFlag,Fbm *pAvsDecFrm,
                      Fbm *pAvsDecScaleRotFrm)

{
  bool bVar1;
  bool bVar2;
  VideoPicture *pVVar3;
  Fbm *pAvsDecScaleRotFrm_local;
  Fbm *pAvsDecFrm_local;
  u8 bKeyFramOnlyFlag_local;
  AvsDecodeInfo *pAvsDec_local;
  u8 flag2;
  u8 flag1;
  
  if ((pAvsDec->bRotateFlag == '\x01') || (pAvsDec->bScaleFlag == '\x01')) {
    pVVar3 = (VideoPicture *)FbmRequestBuffer(pAvsDecScaleRotFrm);
    (pAvsDec->frmBufInfo).pCurRSFrm = pVVar3;
    if ((pAvsDec->frmBufInfo).pCurRSFrm == (VideoPicture *)0x0) {
      return '\x04';
    }
    if ((bKeyFramOnlyFlag == '\0') && ((pAvsDec->picInfo).eCurPicType != '\x03')) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if ((bKeyFramOnlyFlag == '\x01') && ((pAvsDec->picInfo).eCurPicStructure != '\x01')) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if ((bVar1) || (bVar2)) {
      if ((pAvsDec->frmBufInfo).pForRefFrm == (VideoPicture *)0x0) {
        pVVar3 = (VideoPicture *)FbmRequestBuffer(pAvsDecFrm);
        (pAvsDec->frmBufInfo).pForRefFrm = pVVar3;
        if ((pAvsDec->frmBufInfo).pForRefFrm == (VideoPicture *)0x0) {
          FbmReturnBuffer(pAvsDecScaleRotFrm,(pAvsDec->frmBufInfo).pCurRSFrm,0);
          return '\x04';
        }
      }
      if ((pAvsDec->frmBufInfo).pBacRefFrm == (VideoPicture *)0x0) {
        pVVar3 = (VideoPicture *)FbmRequestBuffer(pAvsDecFrm);
        (pAvsDec->frmBufInfo).pBacRefFrm = pVVar3;
        if ((pAvsDec->frmBufInfo).pBacRefFrm == (VideoPicture *)0x0) {
          FbmReturnBuffer(pAvsDecScaleRotFrm,(pAvsDec->frmBufInfo).pCurRSFrm,0);
          FbmReturnBuffer(pAvsDecFrm,(pAvsDec->frmBufInfo).pForRefFrm,0);
          return '\x04';
        }
      }
      (pAvsDec->frmBufInfo).pCurFrm = (pAvsDec->frmBufInfo).pForRefFrm;
    }
    else {
      (pAvsDec->frmBufInfo).pCurFrm = (pAvsDec->frmBufInfo).pCurRSFrm;
    }
  }
  else {
    pVVar3 = (VideoPicture *)FbmRequestBuffer(pAvsDecFrm);
    (pAvsDec->frmBufInfo).pCurFrm = pVVar3;
    if ((pAvsDec->frmBufInfo).pCurFrm == (VideoPicture *)0x0) {
      return '\x04';
    }
  }
  return '\0';
}

