// 功能：功能未能确认；可见对 FbmRequestBuffer、FbmReturnBuffer 的调用。
// rea decompile_all
// name: Mpeg2GetEmptyFrameBuf
// address: 0x10a174
// body: available
// range: 0x10a174-0x10a507 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 92e7ef631db16cb4b9ac91cdfbc13a53e1fb4b7d59b4308db6de430ba3ac3991
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s8 Mpeg2GetEmptyFrameBuf
             (Mpeg2DecodeInfo *pMpeg2Dec,u8 bKeyFramOnlyFlag,Fbm *pMpeg2DecFrm,
             Fbm *pMpeg2DecScaleRotFrm)

{
  bool bVar1;
  bool bVar2;
  ScMemOpsS *memops;
  VideoPicture *pVVar3;
  Fbm *pMpeg2DecScaleRotFrm_local;
  Fbm *pMpeg2DecFrm_local;
  u8 bKeyFramOnlyFlag_local;
  Mpeg2DecodeInfo *pMpeg2Dec_local;
  ScMemOpsS *_memops;
  u8 flag2;
  u8 flag1;
  
  memops = pMpeg2Dec->memops;
  if (((pMpeg2Dec->picInfo).eCurPicStructure == 3) || ((pMpeg2Dec->picInfo).bFstFieldFlag != '\0'))
  {
    if ((pMpeg2Dec->bRotateFlag == '\x01') ||
       (((pMpeg2Dec->bScaleFlag == '\x01' || (pMpeg2Dec->bYv12OutFlag == 1)) ||
        (pMpeg2Dec->bNv21OutFlag == 1)))) {
      pVVar3 = (VideoPicture *)FbmRequestBuffer(pMpeg2DecScaleRotFrm);
      (pMpeg2Dec->frmBufInfo).pCurRSFrm = pVVar3;
      if ((pMpeg2Dec->frmBufInfo).pCurRSFrm == (VideoPicture *)0x0) {
        return '\x04';
      }
      if ((bKeyFramOnlyFlag == '\0') && ((pMpeg2Dec->picInfo).eCurPicType != '\x03')) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if ((bKeyFramOnlyFlag == '\x01') && ((pMpeg2Dec->picInfo).eCurPicStructure != 3)) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      if ((bVar1) || (bVar2)) {
        if ((pMpeg2Dec->frmBufInfo).pForRefFrm == (VideoPicture *)0x0) {
          pVVar3 = (VideoPicture *)FbmRequestBuffer(pMpeg2DecFrm);
          (pMpeg2Dec->frmBufInfo).pForRefFrm = pVVar3;
          if ((pMpeg2Dec->frmBufInfo).pForRefFrm == (VideoPicture *)0x0) {
            FbmReturnBuffer(pMpeg2DecScaleRotFrm,(pMpeg2Dec->frmBufInfo).pCurRSFrm,0);
            return '\x04';
          }
        }
        if ((pMpeg2Dec->frmBufInfo).pBacRefFrm == (VideoPicture *)0x0) {
          pVVar3 = (VideoPicture *)FbmRequestBuffer(pMpeg2DecFrm);
          (pMpeg2Dec->frmBufInfo).pBacRefFrm = pVVar3;
          if ((pMpeg2Dec->frmBufInfo).pBacRefFrm == (VideoPicture *)0x0) {
            FbmReturnBuffer(pMpeg2DecScaleRotFrm,(pMpeg2Dec->frmBufInfo).pCurRSFrm,0);
            FbmReturnBuffer(pMpeg2DecFrm,(pMpeg2Dec->frmBufInfo).pForRefFrm,0);
            return '\x04';
          }
        }
        (pMpeg2Dec->frmBufInfo).pCurFrm = (pMpeg2Dec->frmBufInfo).pForRefFrm;
      }
      else {
        (pMpeg2Dec->frmBufInfo).pCurFrm = (pMpeg2Dec->frmBufInfo).pCurRSFrm;
      }
    }
    else {
      pVVar3 = (VideoPicture *)FbmRequestBuffer(pMpeg2DecFrm);
      (pMpeg2Dec->frmBufInfo).pCurFrm = pVVar3;
      if ((pMpeg2Dec->frmBufInfo).pCurFrm == (VideoPicture *)0x0) {
        return '\x04';
      }
      if (((pMpeg2Dec->mafInfo).bUseMafFlag == '\x01') && ((pMpeg2Dec->picInfo).nFrmNum == 0)) {
        pVVar3 = (VideoPicture *)FbmRequestBuffer(pMpeg2DecFrm);
        (pMpeg2Dec->frmBufInfo).pRefMafFrm = pVVar3;
        if ((pMpeg2Dec->frmBufInfo).pRefMafFrm == (VideoPicture *)0x0) {
          FbmReturnBuffer(pMpeg2DecFrm,(pMpeg2Dec->frmBufInfo).pCurFrm,0);
          return '\x04';
        }
        memset(((pMpeg2Dec->frmBufInfo).pRefMafFrm)->pData0,0,
               (ulong)(pMpeg2Dec->picInfo).nRefYBufSize);
        CdcMemFlushCache(memops,((pMpeg2Dec->frmBufInfo).pRefMafFrm)->pData0,
                         (pMpeg2Dec->picInfo).nRefYBufSize);
        memset(((pMpeg2Dec->frmBufInfo).pRefMafFrm)->pData1,0,
               (ulong)(pMpeg2Dec->picInfo).nRefCBufSize);
        CdcMemFlushCache(memops,((pMpeg2Dec->frmBufInfo).pRefMafFrm)->pData1,
                         (pMpeg2Dec->picInfo).nRefCBufSize);
        memcpy(((pMpeg2Dec->frmBufInfo).pRefMafFrm)->pData2,(pMpeg2Dec->mafInfo).pInitMafBuf,
               (ulong)(pMpeg2Dec->mafInfo).nMafBufSize);
        CdcMemFlushCache(memops,((pMpeg2Dec->frmBufInfo).pRefMafFrm)->pData2,
                         (pMpeg2Dec->mafInfo).nMafBufSize);
      }
    }
  }
  return '\0';
}

