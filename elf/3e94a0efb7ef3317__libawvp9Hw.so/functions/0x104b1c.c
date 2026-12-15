// 功能：功能未能确认；可见对 memcpy、cdc_malloc 的调用。
// rea decompile_all
// name: Vp9HwDecoderInit
// address: 0x104b1c
// body: available
// range: 0x104b1c-0x104e93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 56f0d2d87119cd2f6c3adcc78bc77bd75d32860f0d2b023f02b4a957882000cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int Vp9HwDecoderInit(DecoderInterface *pSelf,VConfig *pConfig,VideoStreamInfo *pVideoInfo,
                    VideoFbmInfo *pFbmInfo)

{
  int iVar1;
  s32 sVar2;
  Vp9HwDecode *pVp9HwDec;
  u8 *puVar3;
  void *pvVar4;
  VideoFbmInfo *pFbmInfo_local;
  VideoStreamInfo *pVideoInfo_local;
  VConfig *pConfig_local;
  DecoderInterface *pSelf_local;
  Vp9HwDecode *pVp9HwDecHandle;
  Vp9HwDecodeContext *pVp9HwContext;
  
  pSelf[4].Destroy = (_func_void_DecoderInterface_ptr *)pFbmInfo;
  memcpy(&pSelf[1].Reset,pConfig,0xc0);
  if (pVideoInfo->nWidth < 0x1001) {
    *(int *)&pSelf[3].GetFbmNum = pVideoInfo->eCodecFormat;
    *(int *)((long)&pSelf[3].GetFbmNum + 4) = pVideoInfo->nWidth;
    *(int *)&pSelf[3].GetFbm = pVideoInfo->nHeight;
    *(int *)((long)&pSelf[3].GetFbm + 4) = pVideoInfo->nFrameRate;
    *(int *)&pSelf[3].Decode = pVideoInfo->nFrameDuration;
    *(int *)((long)&pSelf[3].Decode + 4) = pVideoInfo->nAspectRatio;
    *(int *)((long)&pSelf[3].Destroy + 4) = pVideoInfo->nCodecSpecificDataLen;
    pSelf[3].SetSpecialData =
         (_func_int_DecoderInterface_ptr_void_ptr *)pVideoInfo->pCodecSpecificData;
    *(int *)&pSelf[3].Destroy = pVideoInfo->bIs3DStream;
    pVp9HwDec = (Vp9HwDecode *)cdc_malloc(0xf8,"Vp9HwDecoderInit",0x97);
    if (pVp9HwDec == (Vp9HwDecode *)0x0) {
      cdc_free(pSelf);
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mVp9Hw_open, malloc memory fail.\x1b[0m\n",
               CONCAT44(uRam000000000013006c,_GLOBAL_LOG_LEVEL),"cedarc","Vp9HwDecoderInit",0x9c);
      }
      iVar1 = -1;
    }
    else {
      memset(pVp9HwDec,0,0xf8);
      pVp9HwDec->memops = pConfig->memops;
      pVp9HwDec->veOpsS = pConfig->veOpsS;
      pVp9HwDec->pVeOpsSelf = pConfig->pVeOpsSelf;
      pVp9HwDec->bThumbnailMode = pConfig->bThumbnailMode;
      pVp9RegisterBaseAddr =
           CdcVeGetGroupRegAddr((VeOpsS *)pSelf[2].SetSpecialData,pSelf[2].SetExtraScaleInfo,0);
      pSelf[4].Init =
           (_func_int_DecoderInterface_ptr_VConfig_ptr_VideoStreamInfo_ptr_VideoFbmInfo_ptr *)
           pVp9HwDec;
      sVar2 = Vp9MallocDecodeBuffer(pVp9HwDec);
      if (sVar2 < 0) {
        cdc_free(pVp9HwDec);
        pSelf[4].Init =
             (_func_int_DecoderInterface_ptr_VConfig_ptr_VideoStreamInfo_ptr_VideoFbmInfo_ptr *)0x0;
        cdc_free(pSelf);
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mVp9Hw_open, malloc memory fail.\x1b[0m\n",
                 CONCAT44(uRam000000000013006c,_GLOBAL_LOG_LEVEL),"cedarc","Vp9HwDecoderInit",0xb1);
        }
        iVar1 = -1;
      }
      else {
        (pVp9HwDec->tempsbminfo).nSbmBufSize = 0x180000;
        puVar3 = CdcMemPalloc(pVp9HwDec->memops,(pVp9HwDec->tempsbminfo).nSbmBufSize,
                              pSelf[2].SetSpecialData,pSelf[2].SetExtraScaleInfo);
        (pVp9HwDec->tempsbminfo).pSbmBuf = puVar3;
        pvVar4 = CdcMemGetPhysicAddress(pVp9HwDec->memops,(pVp9HwDec->tempsbminfo).pSbmBuf);
        (pVp9HwDec->tempsbminfo).nVbvBufPhyAddr = (uintptr_t)pvVar4;
        (pVp9HwDec->tempsbminfo).nSbmDataSize = 0;
        pSelf[4].GetFbm = (_func_Fbm_ptr_DecoderInterface_ptr_int *)0x0;
        pSelf[4].Decode = (_func_int_DecoderInterface_ptr_int_int_int_int64_t *)0x0;
        Vp9HwInitDecode((Vp9HwDecodeContext *)pSelf,(Vp9HwDecode *)pSelf[4].Init);
        iVar1 = 0;
      }
    }
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mthe width is %d,height is %d\n\x1b[0m\n",
             CONCAT44(uRam000000000013006c,_GLOBAL_LOG_LEVEL),"cedarc","Vp9HwDecoderInit",0x89,
             (ulong)(uint)pVideoInfo->nWidth,(ulong)(uint)pVideoInfo->nHeight);
    }
    iVar1 = -1;
  }
  return iVar1;
}

