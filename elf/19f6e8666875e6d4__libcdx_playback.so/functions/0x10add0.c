// 功能：功能未能确认；可见对 StreamManagerRewind、SemTimedWait 的调用。
// rea decompile_all
// name: doDecode
// address: 0x10add0
// body: available
// range: 0x10add0-0x10b503 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b252200e4aae9ec1a3a1bdec0b0bd95781299984f14eb05e707d381787e095f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void doDecode(AwMessage *msg,void *arg)

{
  int iVar1;
  void *arg_local;
  AwMessage *msg_local;
  int nBufSize1;
  int nBufSize0;
  uchar *pBuf1;
  uchar *pBuf0;
  int nPcmDataLen;
  char *pOutputBuf;
  int64_t nCurTime;
  StreamFrame *pFrame;
  StreamManager *pSm;
  AudioDecComp *p;
  int ret;
  
  ret = 0;
  pOutputBuf = (char *)0x0;
  nPcmDataLen = 0;
  pSm = *(StreamManager **)(*(long *)((long)arg + 0x2a8) + (long)*(int *)((long)arg + 0x29c) * 8);
  pFrame = (StreamFrame *)0x0;
  pBuf0 = (uchar *)0x0;
  pBuf1 = (uchar *)0x0;
  nBufSize0 = 0;
  nBufSize1 = 0;
  p = arg;
  if (*(int *)((long)arg + 0x158) == 1) {
    pthread_mutex_lock((pthread_mutex_t *)((long)arg + 0x2b0));
    if ((p->afterSwitchStream != 0) &&
       (iVar1 = (*p->pAvTimer->GetStatus)(p->pAvTimer), iVar1 == 0x55)) {
      p->afterSwitchStream = 0;
      nCurTime = (*p->pAvTimer->GetTime)(p->pAvTimer);
      StreamManagerRewind(pSm,nCurTime);
    }
    pthread_mutex_unlock((pthread_mutex_t *)&p->streamManagerMutex);
    iVar1 = (*(p->AlibItf).DecRequestPcmBuffer)((p->AlibItf).libadecoder,&pOutputBuf);
    if (iVar1 < 0) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: no pcm buffer, wait.\n",_pthread_join,"awplayer","doDecode",0x50d);
      }
      SemTimedWait(&p->frameBufferSem,0x14);
      BaseCompContinue(&p->base);
    }
    else {
      pFrame = StreamManagerGetFrameInfo(pSm,0);
      if (pFrame != (StreamFrame *)0x0) {
        if ((p->bFirstFramePtsValid == 0) && (pFrame->nPts == -1)) {
          pFrame = StreamManagerRequestStream(pSm);
          StreamManagerFlushStream(pSm,pFrame);
          if ((p->bEosFlag == 0) ||
             (iVar1 = StreamManagerStreamFrameNum(p->pStreamManagerArr[p->nStreamSelected]),
             iVar1 != 0)) {
            BaseCompContinue(&p->base);
            return;
          }
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>: audio decoder notify eos.\n",_InitializeVideoDecoder,"awplayer",
                   "doDecode",0x51f);
          }
          (*p->callback)(p->pUserData,0x62,(void *)0x0);
          return;
        }
        ret = (*(p->AlibItf).ParserRequestBsBuffer)
                        ((p->AlibItf).libadecoder,pFrame->nLength,&pBuf0,&nBufSize0,&pBuf1,
                         &nBufSize1,&p->nOffset);
        if (pFrame->nLength <= nBufSize0 + nBufSize1) {
          pFrame = StreamManagerRequestStream(pSm);
          if (nBufSize0 < pFrame->nLength) {
            memcpy(pBuf0,pFrame->pData,(long)nBufSize0);
            memcpy(pBuf1,(void *)((long)pFrame->pData + (long)nBufSize0),
                   (long)(pFrame->nLength - nBufSize0));
          }
          else {
            memcpy(pBuf0,pFrame->pData,(long)pFrame->nLength);
          }
          (*(p->AlibItf).ParserUpdateBsBuffer)
                    ((p->AlibItf).libadecoder,pFrame->nLength,pFrame->nPts,p->nOffset);
          StreamManagerFlushStreamWithHoldFrames(pSm,0x50);
          p->bFirstFramePtsValid = 1;
        }
      }
      ret = (*(p->AlibItf).DecodeAudioStream)
                      ((p->AlibItf).libadecoder,p->pStreamInfoArr + p->nStreamSelected,pOutputBuf,
                       &nPcmDataLen);
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: DecodeAudioStream, ret = %d\n",_pthread_join,"awplayer","doDecode",
               0x548,ret);
      }
      if (ret == 0) {
        if ((p->pStreamInfoArr[p->nStreamSelected].nSampleRate != (p->bsInfo).out_samplerate) ||
           (p->pStreamInfoArr[p->nStreamSelected].nChannelNum != (p->bsInfo).out_channels)) {
          p->pStreamInfoArr[p->nStreamSelected].nSampleRate = (p->bsInfo).out_samplerate;
          p->pStreamInfoArr[p->nStreamSelected].nChannelNum = (p->bsInfo).out_channels;
        }
        (*(p->AlibItf).DecUpdatePcmBuffer)((p->AlibItf).libadecoder,nPcmDataLen);
        BaseCompContinue(&p->base);
      }
      else if ((ret == 5) || (ret == -2)) {
        if ((p->bEosFlag == 0) ||
           (iVar1 = StreamManagerStreamFrameNum(p->pStreamManagerArr[p->nStreamSelected]),
           iVar1 != 0)) {
          iVar1 = StreamManagerStreamFrameNum(p->pStreamManagerArr[p->nStreamSelected]);
          if (iVar1 == 0) {
            SemTimedWait(&p->streamDataSem,0x32);
          }
          BaseCompContinue(&p->base);
        }
        else {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: audio decoder notify eos.\n",_pthread_join,"awplayer","doDecode"
                   ,0x55a);
          }
          (*p->callback)(p->pUserData,0x62,(void *)0x0);
        }
      }
      else if ((ret == -4) || (ret == -3)) {
        p->bCrashFlag = 1;
        (*p->callback)(p->pUserData,0x61,(void *)0x0);
      }
      else {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: DecodeAudioStream() return %d, continue to decode\n",
                 _ReopenVideoEngine,"awplayer","doDecode",0x56e,ret);
        }
        BaseCompContinue(&p->base);
      }
    }
  }
  else if (_GLOBAL_LOG_LEVEL < 6) {
    printf("%s: %s <%s:%u>: not in started status, ignore decode message.\n",_ReopenVideoEngine,
           "awplayer","doDecode",0x4fc);
  }
  return;
}

