// 功能：功能未能确认；可见对 VideoEngineGetFbm、FbmRequestPicture 的调用。
// rea decompile_all
// name: RequestPicture
// address: 0x10f8a0
// body: available
// range: 0x10f8a0-0x10fbff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b8046d0dadc3b448de8775bbb1140dc5dd25d04699bb78315fa4fa0b8f350838
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

VideoPicture * RequestPicture(VideoDecoder *pDecoder,int nStreamIndex)

{
  VideoDecoder pvVar1;
  VideoPicture *pPicture_00;
  int nStreamIndex_local;
  VideoDecoder *pDecoder_local;
  VideoPicture *pPicture;
  VideoDecoderContext *p;
  Fbm_conflict *pFbm;
  
  if (_GLOBAL_LOG_LEVEL < 5) {
    printf("%s: %s <%s:%u>: RequestPicture, nStreamIndex=%d\n",_sem_getvalue,"cedarc",
           "RequestPicture",0x6cd,nStreamIndex);
  }
  pFbm = pDecoder[(long)nStreamIndex + 0x22];
  if (pFbm == (Fbm_conflict *)0x0) {
    if (pDecoder[0x20] != (VideoDecoder)0x0) {
      pvVar1 = (VideoDecoder)VideoEngineGetFbm(pDecoder[0x20],nStreamIndex);
      pDecoder[(long)nStreamIndex + 0x22] = pvVar1;
      pFbm = pDecoder[(long)nStreamIndex + 0x22];
    }
    if (pFbm == (Fbm_conflict *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 5) {
        printf("%s: %s <%s:%u>: Fbm module of video stream %d not create yet,                 RequestPicture fail.\n"
               ,_sem_getvalue,"cedarc","RequestPicture",0x6db,nStreamIndex);
      }
      return (VideoPicture *)0x0;
    }
  }
  pPicture_00 = FbmRequestPicture((Fbm *)pFbm);
  if (pPicture_00 != (VideoPicture *)0x0) {
    if (pPicture_00->colour_primaries == '\t') {
      pPicture_00->matrix_coeffs = VIDEO_MATRIX_COEFFS_BT2020;
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: **** color_primaries = %d, matrix_coeffs = %d\n",_CdcMallocCheckFlag,
             "cedarc","RequestPicture",0x6ef,(uint)pPicture_00->colour_primaries,
             pPicture_00->matrix_coeffs);
    }
    pPicture_00->nStreamIndex = nStreamIndex;
    UpdateVideoStreamInfo((VideoDecoderContext *)pDecoder,pPicture_00);
    if (*(int *)((long)pDecoder + 0x374) == 1) {
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: picture w: %d,  h: %d, addr: %p, top: %d,                 bottom: %d, left: %d, right: %d, stride: %d\n"
               ,_realloc,"cedarc","RequestPicture",0x6f9,pPicture_00->nWidth,pPicture_00->nHeight,
               pPicture_00,pPicture_00->nTopOffset,pPicture_00->nBottomOffset,
               pPicture_00->nLeftOffset,pPicture_00->nRightOffset,pPicture_00->nLineStride);
      }
    }
    else if (_GLOBAL_LOG_LEVEL < 5) {
      printf("%s: %s <%s:%u>: picture w: %d,  h: %d, addr: %p, top: %d,                 bottom: %d, left: %d, right: %d, stride: %d\n"
             ,_sem_getvalue,"cedarc","RequestPicture",0x6f9,pPicture_00->nWidth,pPicture_00->nHeight
             ,pPicture_00,pPicture_00->nTopOffset,pPicture_00->nBottomOffset,
             pPicture_00->nLeftOffset,pPicture_00->nRightOffset,pPicture_00->nLineStride);
    }
    if (*(int *)(pDecoder + 0x69) == 1) {
      savePicture((VideoDecoderContext *)pDecoder,pPicture_00);
      *(int *)((long)pDecoder + 0x33c) = *(int *)((long)pDecoder + 0x33c) + 1;
    }
  }
  return pPicture_00;
}

