// 功能：功能未能确认；可见对 enableVe、cdc_free 的调用。
// rea decompile_all
// name: VideoEngineReopen
// address: 0x102ea4
// body: available
// range: 0x102ea4-0x1032fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3e0d59484969aaa2f7271cdb401098f39b344aafca2dd88815cf9403c26e8493
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int VideoEngineReopen(VideoEngine *pVideoEngine,VConfig *pVConfig,VideoStreamInfo *pVideoInfo)

{
  int iVar1;
  char *pcVar2;
  DecoderInterface *pDVar3;
  VideoStreamInfo *pVideoInfo_local;
  VConfig *pVConfig_local;
  VideoEngine *pVideoEngine_local;
  VConfig *ppVConfig;
  int chipId;
  int ret;
  
  enableVe(pVideoEngine);
  if (((pVideoEngine->videoStreamInfo).pCodecSpecificData != (char *)0x0) &&
     (0 < (pVideoEngine->videoStreamInfo).nCodecSpecificDataLen)) {
    cdc_free((pVideoEngine->videoStreamInfo).pCodecSpecificData);
    (pVideoEngine->videoStreamInfo).pCodecSpecificData = (char *)0x0;
  }
  (*pVideoEngine->pDecoderInterface->Destroy)(pVideoEngine->pDecoderInterface);
  iVar1 = CdcVeGetChipId(pVideoEngine->veOpsS,pVideoEngine->pVeOpsSelf);
  if ((iVar1 == 1) || (iVar1 == 4)) {
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: chipId=%d\n\n",_close,"cedarc","VideoEngineReopen",0x2cd,iVar1);
    }
    if ((0xeff < pVideoInfo->nWidth) || (0x86f < pVideoInfo->nHeight)) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31munsurpport 4k video: %dx%d\x1b[0m\n",_strcmp,"cedarc",
               "VideoEngineReopen",0x2d1,(ulong)(uint)pVideoInfo->nWidth,
               (ulong)(uint)pVideoInfo->nHeight);
      }
      goto LAB_001032e8;
    }
  }
  if ((pVideoInfo->nCodecSpecificDataLen < 1) || (pVideoInfo->pCodecSpecificData == (char *)0x0)) {
    (pVideoEngine->videoStreamInfo).pCodecSpecificData = (char *)0x0;
    (pVideoEngine->videoStreamInfo).nCodecSpecificDataLen = 0;
  }
  else {
    pcVar2 = (char *)cdc_malloc(pVideoInfo->nCodecSpecificDataLen,"VideoEngineReopen",0x2d9);
    (pVideoEngine->videoStreamInfo).pCodecSpecificData = pcVar2;
    if ((pVideoEngine->videoStreamInfo).pCodecSpecificData == (char *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mmemory alloc fail, allocate %d bytes, VideoEngineCreate() return fail.\x1b[0m\n"
               ,_strcmp,"cedarc","VideoEngineReopen",0x2dd,
               (ulong)(uint)pVideoInfo->nCodecSpecificDataLen);
      }
      goto LAB_001032e8;
    }
    memcpy((pVideoEngine->videoStreamInfo).pCodecSpecificData,pVideoInfo->pCodecSpecificData,
           (long)pVideoInfo->nCodecSpecificDataLen);
  }
  (pVideoEngine->fbmInfo).nValidBufNum = 0;
  (pVideoEngine->fbmInfo).pMajorDispFrame = (VideoPicture *)0x0;
  (pVideoEngine->fbmInfo).pMajorDecoderFrame = (VideoPicture *)0x0;
  (pVideoEngine->fbmInfo).pFbmFirst = (void *)0x0;
  (pVideoEngine->fbmInfo).pFbmSecond = (void *)0x0;
  memset(&(pVideoEngine->fbmInfo).pFbmBufInfo,0,0x38);
  pDVar3 = CreateSpecificDecoder(pVideoEngine);
  pVideoEngine->pDecoderInterface = pDVar3;
  if (pVideoEngine->pDecoderInterface != (DecoderInterface *)0x0) {
    if (((pVideoEngine->bIsSoftwareDecoder == 0) &&
        (CdcVeReset(pVideoEngine->veOpsS,pVideoEngine->pVeOpsSelf),
        (pVideoEngine->vconfig).eOutputPixelFormat == 0)) &&
       ((pVideoEngine->vconfig).eOutputPixelFormat = 7, 0x1666 < pVideoEngine->nIcVeVersion)) {
      (pVideoEngine->vconfig).eOutputPixelFormat = 4;
    }
    iVar1 = (*pVideoEngine->pDecoderInterface->Init)
                      (pVideoEngine->pDecoderInterface,&pVideoEngine->vconfig,
                       &pVideoEngine->videoStreamInfo,&pVideoEngine->fbmInfo);
    disableVe(pVideoEngine);
    if (iVar1 == 0) {
      return 0;
    }
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31minitial specific decoder fail.\x1b[0m\n",_strcmp,"cedarc",
             "VideoEngineReopen",0x312);
    }
    return -1;
  }
  if (_GLOBAL_LOG_LEVEL < 7) {
    printf("%s: %s <%s:%u>: \x1b[40;31munsupported format %s\x1b[0m\n",_strcmp,"cedarc",
           "VideoEngineReopen",0x2f6,strCodecFormat[pVideoInfo->eCodecFormat + -0x101]);
  }
LAB_001032e8:
  disableVe(pVideoEngine);
  return -1;
}

