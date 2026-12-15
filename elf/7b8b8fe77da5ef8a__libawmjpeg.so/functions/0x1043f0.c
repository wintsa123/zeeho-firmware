// 功能：功能未能确认；可见对 JpegReadMarkers、SetJpegFormat 的调用。
// rea decompile_all
// name: JpegDecoderMain
// address: 0x1043f0
// body: available
// range: 0x1043f0-0x104717 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 80646a75a0a015ba4264c2e9e7c6430520544543911811f9cf52f979e4e5a907
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s32 JpegDecoderMain(MjpegDecodeContext *pMjpegContext,JpegDec *jpgctx)

{
  s32 sVar1;
  int iVar2;
  VideoPicture *pVVar3;
  size_addr sVar4;
  JpegDec *jpgctx_local;
  MjpegDecodeContext *pMjpegContext_local;
  s32 ret;
  
  jpgctx->sawSOI = '\0';
  jpgctx->sawSOF = '\0';
  jpgctx->unreadMarker = '\0';
  sVar1 = JpegReadMarkers(jpgctx);
  if (sVar1 == 2) {
    sVar1 = SetJpegFormat(jpgctx);
    if (sVar1 == 0) {
      ret = -1;
    }
    else {
      ret = 2;
      if ((jpgctx->pFbm == (Fbm *)0x0) &&
         (ret = JpegMallocFrmBuffer(pMjpegContext,jpgctx), ret != 0)) {
        return ret;
      }
      pVVar3 = (VideoPicture *)FbmRequestBuffer(jpgctx->pFbm);
      jpgctx->pRefPicture = pVVar3;
      if (jpgctx->pRefPicture == (VideoPicture *)0x0) {
        ret = 4;
      }
      else {
        sVar4 = jpgctx->pRefPicture->phyYBufAddr;
        iVar2 = FbmGetBufferOffset(jpgctx->pFbm,1);
        jpgctx->nRefPicLumaAddr = (int)sVar4 + iVar2;
        sVar4 = jpgctx->pRefPicture->phyCBufAddr;
        iVar2 = FbmGetBufferOffset(jpgctx->pFbm,0);
        jpgctx->nRefPicChromaAddr = (int)sVar4 + iVar2;
        if (((jpgctx->enScaleDownOut == 1) || (jpgctx->bYv12OutFlag == 1)) ||
           (jpgctx->bNv21OutFlag == 1)) {
          pVVar3 = (VideoPicture *)FbmRequestBuffer(jpgctx->pFbmScaleDown);
          jpgctx->pReconPicture = pVVar3;
          if (jpgctx->pReconPicture == (VideoPicture *)0x0) {
            FbmReturnBuffer(jpgctx->pFbm,jpgctx->pRefPicture,0);
            jpgctx->pRefPicture = (VideoPicture *)0x0;
            return 4;
          }
          sVar4 = jpgctx->pReconPicture->phyYBufAddr;
          iVar2 = FbmGetBufferOffset(jpgctx->pFbmScaleDown,1);
          jpgctx->nReconPicLumaAddr = (int)sVar4 + iVar2;
          sVar4 = jpgctx->pReconPicture->phyCBufAddr;
          iVar2 = FbmGetBufferOffset(jpgctx->pFbmScaleDown,0);
          jpgctx->nReconPicChromaAddr = (int)sVar4 + iVar2;
        }
        sVar1 = InitJpegHw(jpgctx,pMjpegContext);
        if (sVar1 == 0) {
          if (jpgctx->pRefPicture != (VideoPicture *)0x0) {
            FbmReturnBuffer(jpgctx->pFbm,jpgctx->pRefPicture,0);
            jpgctx->pRefPicture = (VideoPicture *)0x0;
          }
          if (jpgctx->pReconPicture != (VideoPicture *)0x0) {
            FbmReturnBuffer(jpgctx->pFbmScaleDown,jpgctx->pReconPicture,0);
            jpgctx->pReconPicture = (VideoPicture *)0x0;
          }
          ret = -1;
        }
        else {
          sVar1 = JpegHwDec(jpgctx,pMjpegContext);
          if (sVar1 == 0) {
            if (jpgctx->pRefPicture != (VideoPicture *)0x0) {
              FbmReturnBuffer(jpgctx->pFbm,jpgctx->pRefPicture,0);
              jpgctx->pRefPicture = (VideoPicture *)0x0;
            }
            if (jpgctx->pReconPicture != (VideoPicture *)0x0) {
              FbmReturnBuffer(jpgctx->pFbmScaleDown,jpgctx->pReconPicture,0);
              jpgctx->pReconPicture = (VideoPicture *)0x0;
            }
            ret = -1;
          }
        }
      }
    }
  }
  else {
    ret = -1;
  }
  return ret;
}

