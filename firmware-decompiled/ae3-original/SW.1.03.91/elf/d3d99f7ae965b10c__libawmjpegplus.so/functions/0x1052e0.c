// 功能：功能未能确认；可见对 JpegReadMarkersPlus、SetJpegFormatPlus 的调用。
// rea decompile_all
// name: JpegDecoderMainPlus
// address: 0x1052e0
// body: available
// range: 0x1052e0-0x10595f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3463c40532556edc9cfce8b09c6d179679be215443ce464b7049c6923181d3b1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s32 JpegDecoderMainPlus(MjpegDecodeContext *pMjpegContext,JpegDec *jpgctx)

{
  s32 sVar1;
  u32 uVar2;
  VideoPicture *pVVar3;
  ulong uVar4;
  size_addr sVar5;
  JpegDec *jpgctx_local;
  MjpegDecodeContext *pMjpegContext_local;
  size_addr nReconPicCBufAddr;
  size_addr nRefPicCBufAddr;
  s32 ret;
  
  jpgctx->sawSOI = '\0';
  jpgctx->sawSOF = '\0';
  jpgctx->unreadMarker = '\0';
  if (jpgctx->dataOffset == 0) {
    sVar1 = JpegReadMarkersPlus(jpgctx);
    if (sVar1 != 2) {
      return -1;
    }
    jpgctx->dataOffset = (int)jpgctx->data - (int)jpgctx->pVbvBase;
    ret = 2;
  }
  else {
    jpgctx->data = jpgctx->data + jpgctx->dataOffset;
  }
  sVar1 = SetJpegFormatPlus(jpgctx);
  if (sVar1 == 0) {
    return -1;
  }
  if ((jpgctx->mode_selection == 0) || (jpgctx->mode_selection == 2)) {
    if ((jpgctx->pFbm == (Fbm *)0x0) &&
       (ret = JpegMallocFrmBufferPlus(pMjpegContext,jpgctx), ret != 0)) {
      return ret;
    }
    if (jpgctx->mode_selection == 0) {
      pVVar3 = (VideoPicture *)FbmRequestBuffer(jpgctx->pFbm);
      jpgctx->pRefPicture = pVVar3;
      if (jpgctx->pRefPicture == (VideoPicture *)0x0) {
        return 4;
      }
      if ((pMjpegContext->vconfig).bSupportPallocBufBeforeDecode == 1) {
        JpegUpdatePicInfo(pMjpegContext,jpgctx);
        uVar2 = JpegAlign(jpgctx->nWidth,0x10);
        jpgctx->pRefPicture->nLineStride = uVar2;
        uVar2 = JpegAlign((pMjpegContext->vconfig).nSupportMaxWidth,
                          (pMjpegContext->vconfig).nAlignStride);
        jpgctx->pRefPicture->nWidth = uVar2;
        uVar2 = JpegAlign((pMjpegContext->vconfig).nSupportMaxHeight,
                          (pMjpegContext->vconfig).nAlignStride);
        jpgctx->pRefPicture->nHeight = uVar2;
        jpgctx->pRefPicture->nTopOffset = 0;
        jpgctx->pRefPicture->nBottomOffset = jpgctx->nHeight;
        jpgctx->pRefPicture->nLeftOffset = 0;
        jpgctx->pRefPicture->nRightOffset = jpgctx->nWidth;
      }
      sVar5 = jpgctx->pRefPicture->phyYBufAddr;
      uVar4 = FbmGetBufferOffset(jpgctx->pFbm,1);
      jpgctx->JpegLumaOutStartAddr = sVar5 + (uVar4 & 0xffffffff);
      sVar5 = jpgctx->pRefPicture->phyCBufAddr;
      uVar4 = FbmGetBufferOffset(jpgctx->pFbm,0);
      sVar5 = sVar5 + (uVar4 & 0xffffffff);
      if (jpgctx->pri_output_format == 4) {
        jpgctx->JpegChroCbOutStartAddr = sVar5;
        jpgctx->JpegChroCrOutStartAddr =
             jpgctx->JpegChroCbOutStartAddr +
             (long)(jpgctx->pRefPicture->nWidth * jpgctx->pRefPicture->nHeight >> 2);
      }
      else if (jpgctx->pri_output_format == 5) {
        jpgctx->JpegChroCrOutStartAddr = sVar5;
        jpgctx->JpegChroCbOutStartAddr =
             jpgctx->JpegChroCrOutStartAddr +
             (long)(jpgctx->pRefPicture->nWidth * jpgctx->pRefPicture->nHeight >> 2);
      }
      else if ((jpgctx->pri_output_format == 6) || (jpgctx->pri_output_format == 7)) {
        jpgctx->JpegChroCbOutStartAddr = sVar5;
      }
      else if (jpgctx->pri_output_format == 0xc) {
        jpgctx->JpegChroCbOutStartAddr = sVar5;
        jpgctx->JpegChroCrOutStartAddr =
             jpgctx->JpegChroCbOutStartAddr +
             (long)(jpgctx->pRefPicture->nWidth * jpgctx->pRefPicture->nHeight >> 1);
      }
      else if (jpgctx->pri_output_format == 0xd) {
        jpgctx->JpegChroCrOutStartAddr = sVar5;
        jpgctx->JpegChroCbOutStartAddr =
             jpgctx->JpegChroCrOutStartAddr +
             (long)(jpgctx->pRefPicture->nWidth * jpgctx->pRefPicture->nHeight >> 1);
      }
      else if (jpgctx->pri_output_format == 0xe) {
        jpgctx->JpegChroCbOutStartAddr = sVar5;
        jpgctx->JpegChroCrOutStartAddr =
             jpgctx->JpegChroCbOutStartAddr +
             (long)(jpgctx->pRefPicture->nWidth * jpgctx->pRefPicture->nHeight);
      }
      else if (jpgctx->pri_output_format == 0xf) {
        jpgctx->JpegChroCrOutStartAddr = sVar5;
        jpgctx->JpegChroCbOutStartAddr =
             jpgctx->JpegChroCrOutStartAddr +
             (long)(jpgctx->pRefPicture->nWidth * jpgctx->pRefPicture->nHeight);
      }
      if (jpgctx->sec_output_enable == 1) {
        pVVar3 = (VideoPicture *)FbmRequestBuffer(jpgctx->pFbmScaleDown);
        jpgctx->pReconPicture = pVVar3;
        if (jpgctx->pReconPicture == (VideoPicture *)0x0) {
          FbmReturnBuffer(jpgctx->pFbm,jpgctx->pRefPicture,0);
          return 4;
        }
        sVar5 = jpgctx->pReconPicture->phyYBufAddr;
        uVar4 = FbmGetBufferOffset(jpgctx->pFbmScaleDown,1);
        jpgctx->JpegLumaSecOutStartAddr = sVar5 + (uVar4 & 0xffffffff);
        sVar5 = jpgctx->pReconPicture->phyCBufAddr;
        uVar4 = FbmGetBufferOffset(jpgctx->pFbmScaleDown,0);
        sVar5 = sVar5 + (uVar4 & 0xffffffff);
        if (jpgctx->sec_output_format == 0) {
          jpgctx->JpegChroCbSecOutStartAddr = sVar5;
          jpgctx->JpegChroCrSecOutStartAddr =
               jpgctx->JpegChroCbSecOutStartAddr +
               (long)(jpgctx->pReconPicture->nWidth * jpgctx->pReconPicture->nHeight >> 2);
        }
        else if (jpgctx->sec_output_format == 1) {
          jpgctx->JpegChroCrSecOutStartAddr = sVar5;
          jpgctx->JpegChroCbSecOutStartAddr =
               jpgctx->JpegChroCrSecOutStartAddr +
               (long)(jpgctx->pReconPicture->nWidth * jpgctx->pReconPicture->nHeight >> 2);
        }
        else {
          jpgctx->JpegChroCbSecOutStartAddr = sVar5;
        }
      }
    }
  }
  sVar1 = InitJpegHwPlus(jpgctx,pMjpegContext);
  if (sVar1 == 0) {
    ret = -1;
  }
  else {
    sVar1 = JpegHwDecPlus(pMjpegContext,jpgctx);
    if (sVar1 == 0) {
      ret = -1;
    }
  }
  return ret;
}

