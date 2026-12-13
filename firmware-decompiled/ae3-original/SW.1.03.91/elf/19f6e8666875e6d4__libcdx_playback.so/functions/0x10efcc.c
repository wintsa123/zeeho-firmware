// 功能：功能未能确认；可见对 memcpy、MemAdapterGetOpsS 的调用。
// rea decompile_all
// name: VideoDecCompSetVideoStreamInfo
// address: 0x10efcc
// body: available
// range: 0x10efcc-0x10f37f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b252200e4aae9ec1a3a1bdec0b0bd95781299984f14eb05e707d381787e095f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int VideoDecCompSetVideoStreamInfo(VideoDecComp *p,VideoStreamInfo *pStreamInfo,VConfig *pVconfig)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  ScMemOpsS *pSVar5;
  VConfig *pVconfig_local;
  VideoStreamInfo *pStreamInfo_local;
  VideoDecComp *p_local;
  int ret;
  int bNotUseAfbc;
  
  pVconfig->nAlignStride = p->nGpuAlignStride;
  pVconfig->bGpuBufValid = 1;
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>: ++++++++ pVconfig->bGpuBufValid = %d,nGpuAlignStride = %d \n",
           _InitializeVideoDecoder,"awplayer","VideoDecCompSetVideoStreamInfo",0x104,
           pVconfig->bGpuBufValid,p->nGpuAlignStride);
  }
  if ((p->videoStreamInfo).pCodecSpecificData != (char *)0x0) {
    free((p->videoStreamInfo).pCodecSpecificData);
    (p->videoStreamInfo).pCodecSpecificData = (char *)0x0;
    (p->videoStreamInfo).nCodecSpecificDataLen = 0;
  }
  memcpy(&p->vconfig,pVconfig,0xc0);
  iVar3 = pStreamInfo->nWidth;
  iVar1 = pStreamInfo->nHeight;
  iVar2 = pStreamInfo->nFrameRate;
  (p->videoStreamInfo).eCodecFormat = pStreamInfo->eCodecFormat;
  (p->videoStreamInfo).nWidth = iVar3;
  (p->videoStreamInfo).nHeight = iVar1;
  (p->videoStreamInfo).nFrameRate = iVar2;
  iVar3 = pStreamInfo->nAspectRatio;
  iVar1 = pStreamInfo->bIs3DStream;
  iVar2 = pStreamInfo->nCodecSpecificDataLen;
  (p->videoStreamInfo).nFrameDuration = pStreamInfo->nFrameDuration;
  (p->videoStreamInfo).nAspectRatio = iVar3;
  (p->videoStreamInfo).bIs3DStream = iVar1;
  (p->videoStreamInfo).nCodecSpecificDataLen = iVar2;
  iVar3 = pStreamInfo->bSecureStreamFlag;
  iVar1 = pStreamInfo->bSecureStreamFlagLevel1;
  (p->videoStreamInfo).pCodecSpecificData = pStreamInfo->pCodecSpecificData;
  (p->videoStreamInfo).bSecureStreamFlag = iVar3;
  (p->videoStreamInfo).bSecureStreamFlagLevel1 = iVar1;
  iVar3 = pStreamInfo->h265ReferencePictureNum;
  iVar1 = pStreamInfo->bReOpenEngine;
  iVar2 = pStreamInfo->bIsFrameCtsTestFlag;
  (p->videoStreamInfo).bIsFramePackage = pStreamInfo->bIsFramePackage;
  (p->videoStreamInfo).h265ReferencePictureNum = iVar3;
  (p->videoStreamInfo).bReOpenEngine = iVar1;
  (p->videoStreamInfo).bIsFrameCtsTestFlag = iVar2;
  if (0 < pStreamInfo->nCodecSpecificDataLen) {
    pcVar4 = malloc((long)pStreamInfo->nCodecSpecificDataLen);
    (p->videoStreamInfo).pCodecSpecificData = pcVar4;
    if ((p->videoStreamInfo).pCodecSpecificData == (char *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mmalloc video codec specific data fail!\x1b[0m\n",_usleep,
               "awplayer","VideoDecCompSetVideoStreamInfo",0x115);
      }
      return -1;
    }
    memcpy((p->videoStreamInfo).pCodecSpecificData,pStreamInfo->pCodecSpecificData,
           (long)pStreamInfo->nCodecSpecificDataLen);
    (p->videoStreamInfo).nCodecSpecificDataLen = pStreamInfo->nCodecSpecificDataLen;
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: pStreamInfo->bSecureStreamFlag = %d\n",_pthread_join,"awplayer",
           "VideoDecCompSetVideoStreamInfo",0x11e,pStreamInfo->bSecureStreamFlag);
  }
  if (pStreamInfo->bSecureStreamFlag == 0) {
    pSVar5 = (ScMemOpsS *)MemAdapterGetOpsS();
    pVconfig->memops = pSVar5;
  }
  else {
    pSVar5 = (ScMemOpsS *)SecureMemAdapterGetOpsS();
    pVconfig->memops = pSVar5;
  }
  if (((((pStreamInfo->eCodecFormat == 0x116) || (pStreamInfo->eCodecFormat == 0x115)) ||
       (pStreamInfo->eCodecFormat == 0x113)) || (pStreamInfo->eCodecFormat == 0x118)) &&
     ((p->mFlag & 1U) == 0)) {
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: enable afbc mode for 4k\n",_InitializeVideoDecoder,"awplayer",
             "VideoDecCompSetVideoStreamInfo",0x130);
    }
    pVconfig->eCtlAfbcMode = ENABLE_AFBC_JUST_BIG_SIZE;
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: disable afbc mode\n",_InitializeVideoDecoder,"awplayer",
             "VideoDecCompSetVideoStreamInfo",0x135);
    }
    pVconfig->eCtlAfbcMode = DISABLE_AFBC_ALL_SIZE;
  }
  iVar3 = InitializeVideoDecoder(p->pDecoder,pStreamInfo,pVconfig);
  if ((iVar3 < 0) && (p->bCrashFlag = 1, _GLOBAL_LOG_LEVEL < 7)) {
    printf("%s: %s <%s:%u>: \x1b[40;31mVideoDecCompSetVideoStreamInfo fail\x1b[0m\n",_usleep,
           "awplayer","VideoDecCompSetVideoStreamInfo",0x143);
  }
  return iVar3;
}

