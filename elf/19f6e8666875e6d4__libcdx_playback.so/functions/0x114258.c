// 功能：功能未能确认；可见对 StreamManagerRewind、AwMessageQueueWaitMessage 的调用。
// rea decompile_all
// name: doDecode
// address: 0x114258
// body: available
// range: 0x114258-0x11480b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b252200e4aae9ec1a3a1bdec0b0bd95781299984f14eb05e707d381787e095f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void doDecode(AwMessage *msg,void *arg)

{
  int iVar1;
  StreamManager *p_00;
  int64_t curTime;
  StreamFrame *pSVar2;
  void *arg_local;
  AwMessage *msg_local;
  SubtitleStreamDataInfo streamData;
  StreamFrame *pFrame;
  int64_t nCurTime;
  StreamManager *pSm;
  SubtitleDecComp *p;
  int ret;
  
  if (*(int *)((long)arg + 0x158) == 1) {
    p_00 = *(StreamManager **)(*(long *)((long)arg + 0x1a0) + (long)*(int *)((long)arg + 0x18c) * 8)
    ;
    pthread_mutex_lock((pthread_mutex_t *)((long)arg + 0x1a8));
    if (((*(int *)((long)arg + 0x1dc) != 0) &&
        (iVar1 = (**(code **)(*(long *)((long)arg + 0x160) + 0x38))
                           (*(undefined8 *)((long)arg + 0x160)), iVar1 == 0x55)) &&
       (*(undefined4 *)((long)arg + 0x1dc) = 0, p_00 != (StreamManager *)0x0)) {
      curTime = (**(code **)(*(long *)((long)arg + 0x160) + 0x18))
                          (*(undefined8 *)((long)arg + 0x160));
      StreamManagerRewind(p_00,curTime);
    }
    pthread_mutex_unlock((pthread_mutex_t *)((long)arg + 0x1a8));
    if ((*(int *)(*(long *)((long)arg + 0x198) + (long)*(int *)((long)arg + 0x18c) * 0x110 + 0x44)
         == 1) &&
       (*(int *)(*(long *)((long)arg + 0x198) + (long)*(int *)((long)arg + 0x18c) * 0x110 + 100) !=
        0x101)) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: p->nInternalSubtitleNum = %d, nExternalSubtitleNum = %d\n",
               _pthread_join,"awplayer","doDecode",0x42e,*(int *)((long)arg + 0x194),
               *(int *)((long)arg + 400));
      }
      if (*(int *)((long)arg + 0x194) < 1) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: decode message for external text subtitle, ignore.\n",
                 _ReopenVideoEngine,"awplayer","doDecode",0x439);
        }
      }
      else {
        iVar1 = AwMessageQueueWaitMessage(*(undefined8 *)arg,10);
        if (iVar1 < 1) {
          BaseCompContinue((BaseCompCtx *)((long)arg + 8));
        }
      }
    }
    else if ((p_00 == (StreamManager *)0x0) &&
            (*(int *)(*(long *)((long)arg + 0x198) + (long)*(int *)((long)arg + 0x18c) * 0x110 + 100
                     ) != 0x101)) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mdecode message for external text subtitle, ignore.\x1b[0m\n"
               ,_usleep,"awplayer","doDecode",0x441);
      }
    }
    else {
      if (p_00 == (StreamManager *)0x0) {
        streamData.pData = (char *)0x0;
        streamData.nLength = 0;
        streamData.nPts = -1;
        streamData.nPcr = -1;
        streamData.nDuration = 0;
      }
      else {
        pSVar2 = StreamManagerGetFrameInfo(p_00,0);
        if (pSVar2 == (StreamFrame *)0x0) {
          if (*(int *)((long)arg + 0x178) == 0) {
            SemTimedWait((long)arg + 0x110,1000);
            BaseCompContinue((BaseCompCtx *)((long)arg + 8));
            return;
          }
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: subtitle decoder notify eos.\n",_pthread_join,"awplayer",
                   "doDecode",0x44c);
          }
          (**(code **)((long)arg + 0x168))(*(undefined8 *)((long)arg + 0x170),0xa2,0);
          return;
        }
        streamData.pData = pSVar2->pData;
        streamData.nLength = pSVar2->nLength;
        streamData.nPts = pSVar2->nPts;
        streamData.nPcr = pSVar2->nPcr;
        streamData.nDuration = pSVar2->nDuration;
      }
      iVar1 = DecodeSubtitleStream(*(undefined8 *)((long)arg + 0x180),&streamData);
      if ((iVar1 == 0) || (iVar1 == 1)) {
        if (p_00 != (StreamManager *)0x0) {
          pSVar2 = StreamManagerRequestStream(p_00);
          StreamManagerFlushStream(p_00,pSVar2);
        }
        BaseCompContinue((BaseCompCtx *)((long)arg + 8));
      }
      else if (iVar1 == 4) {
        if (_GLOBAL_LOG_LEVEL < 5) {
          printf("%s: %s <%s:%u>: no subtitle item buffer, wait.\n",_CdxMonoTimeUs,"awplayer",
                 "doDecode",0x475);
        }
        SemTimedWait((long)arg + 0x130,100);
        BaseCompContinue((BaseCompCtx *)((long)arg + 8));
      }
      else if (iVar1 == -2) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: DecodeSubtitleStream() return fatal error.\n",_ReopenVideoEngine,
                 "awplayer","doDecode",0x47c);
        }
        *(undefined4 *)((long)arg + 0x1d8) = 1;
        (**(code **)((long)arg + 0x168))(*(undefined8 *)((long)arg + 0x170),0xa1,0);
      }
      else {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: DecodeSubtitleStream() return %d, continue to decode\n",
                 _ReopenVideoEngine,"awplayer","doDecode",0x483,iVar1);
        }
        if (p_00 != (StreamManager *)0x0) {
          pSVar2 = StreamManagerRequestStream(p_00);
          StreamManagerFlushStream(p_00,pSVar2);
        }
        BaseCompContinue((BaseCompCtx *)((long)arg + 8));
      }
    }
  }
  else if (_GLOBAL_LOG_LEVEL < 6) {
    printf("%s: %s <%s:%u>: not in started status, ignore decode message.\n",_ReopenVideoEngine,
           "awplayer","doDecode",0x418);
  }
  return;
}

