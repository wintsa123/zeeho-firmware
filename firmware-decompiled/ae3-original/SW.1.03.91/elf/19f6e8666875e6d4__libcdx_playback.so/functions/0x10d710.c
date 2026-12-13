// 功能：功能未能确认；可见对 AudioDecCompRequestPcmData、AwMessageQueueWaitMessage 的调用。
// rea decompile_all
// name: requestPcmData
// address: 0x10d710
// body: available
// range: 0x10d710-0x10dbcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b252200e4aae9ec1a3a1bdec0b0bd95781299984f14eb05e707d381787e095f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int requestPcmData(AudioRenderComp *p)

{
  AudioRenderComp *p_local;
  uint nPcmDataLen;
  uint8_t *pPcmData;
  cdx_int64 passtime;
  cdx_int64 currenttime;
  int framecount;
  cdx_int64 starttime;
  int if_gapless_play;
  int timeout;
  int cacheout;
  int ret;
  RenderThreadCtx *threadCtx;
  int bPassTooLong;
  
  threadCtx = p->threadCtx;
  ret = 0;
  while( true ) {
    nPcmDataLen = ((threadCtx->nSampleRate * 0x28) / 1000) * threadCtx->nFrameSize;
    pPcmData = (uint8_t *)0x0;
    memset(&p->cfg,0,0x18);
    ret = AudioDecCompRequestPcmData(p->pDecComp,&pPcmData,&nPcmDataLen,&threadCtx->nPts,&p->cfg);
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: audio render, ret = %d, pPcmData = %p, nPcmDataLen=%u, %u\n",
             _pthread_join,"awplayer","requestPcmData",0x205,ret,pPcmData,nPcmDataLen,
             threadCtx->nFrameSize);
    }
    if (((-1 < ret) && (pPcmData != (uint8_t *)0x0)) && (threadCtx->nFrameSize <= nPcmDataLen)) {
      threadCtx->pPcmData = pPcmData;
      threadCtx->nPcmDataLen = nPcmDataLen;
      return 0;
    }
    if (p->bEosFlag != 0) break;
    ret = AwMessageQueueWaitMessage(p->mq,10);
    if (0 < ret) {
      return -1;
    }
  }
  cacheout = SoundDeviceGetCachedTime(p->pSoundCtrl);
  timeout = (cacheout * 2) / 1000;
  if_gapless_play = 0;
  starttime = CdxGetNowUs();
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>: we have %d ms\n",_InitializeVideoDecoder,"awplayer","requestPcmData",
           0x210,cacheout / 1000);
  }
  bPassTooLong = 0;
  SoundDeviceControl(p->pSoundCtrl,0x65,(void *)0x0);
  if_gapless_play = SoundDeviceControl(p->pSoundCtrl,0x12d,(void *)0x0);
  do {
    if (if_gapless_play != 0) goto LAB_0010db38;
    ret = AwMessageQueueWaitMessage(p->mq,5);
    if (0 < ret) {
      return -1;
    }
    cacheout = SoundDeviceGetCachedTime(p->pSoundCtrl);
    framecount = SoundDeviceGetFrameCount(p->pSoundCtrl);
    currenttime = CdxGetNowUs();
    passtime = (currenttime - starttime) / 1000;
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: we still have %d ms and pass %ld ms\n",_InitializeVideoDecoder,
             "awplayer","requestPcmData",0x221,cacheout / 1000,passtime);
    }
    if (cacheout < 0x2711) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: we quit but still have %d ms\n",_ReopenVideoEngine,"awplayer",
               "requestPcmData",0x224,cacheout / 1000);
      }
      goto LAB_0010db38;
    }
  } while (passtime <= timeout);
  bPassTooLong = 1;
  if (_GLOBAL_LOG_LEVEL < 6) {
    printf("%s: %s <%s:%u>: Pass too long, maybe something happen!!\n",_ReopenVideoEngine,"awplayer"
           ,"requestPcmData",0x22b);
  }
LAB_0010db38:
  if ((if_gapless_play != 0) || (bPassTooLong != 0)) {
    SoundDeviceStop(p->pSoundCtrl);
  }
  (*p->callback)(p->pUserData,0x81,(void *)0x0);
  return -1;
}

