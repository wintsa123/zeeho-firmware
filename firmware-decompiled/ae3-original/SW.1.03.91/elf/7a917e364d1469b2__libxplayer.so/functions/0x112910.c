// 功能：功能未能确认；可见对 CdxParserGetMediaInfo、setMediaInfo 的调用。
// rea decompile_all
// name: ParserCallbackProcess
// address: 0x112910
// body: available
// range: 0x112910-0x112f7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5133acc6a158797a42e8ed861a66c74ea1f2471a559da461bb9748f9e5be5e66
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int ParserCallbackProcess(void *pUserData,int eMessageId,void *param)

{
  cdx_int32 cVar1;
  void *param_local;
  int eMessageId_local;
  void *pUserData_local;
  AwMessage msg;
  CdxMediaInfoT parserMediaInfo;
  cdx_int64 dur;
  int nMsg;
  int nMsg_1;
  TimeShiftEndInfoT *info;
  int nMsg_2;
  int nMsg_4;
  ExtraDataContainerT *extradata;
  int nMsg_3;
  int flag;
  DemuxCompContext *demux;
  
  demux = pUserData;
  if (eMessageId == 0x1000) {
    if (param == (void *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: sent by http stream\n",_strdup,"demuxComponent",
               "ParserCallbackProcess",0x174);
      }
    }
    else {
      nMsg_2 = 0x211;
      (**(code **)((long)pUserData + 0xc0))(*(undefined8 *)((long)pUserData + 200),0x211,param);
    }
  }
  else if (eMessageId < 0x1001) {
    if (eMessageId == 0x101) {
      memset(&parserMediaInfo,0,0x3950);
      CdxParserGetMediaInfo(demux->pParser,&parserMediaInfo);
      setMediaInfo(&demux->mediaInfo,&parserMediaInfo);
      (demux->mediaInfo).eContainerType = demux->pParser->type;
      if (demux->cacheThreadId == 0) {
        nMsg_1 = 0x210;
        (*demux->callback)(demux->pUserData,0x210,param);
      }
      else {
        msg.messageId = 0x111;
        msg.params[0] = (uintptr_t)&demux->semStreamChange;
        AwMessageQueuePostMessage(demux->mq,&msg);
        SemTimedWait(&demux->semStreamChange,0xffffffffffffffff);
      }
    }
    else if (eMessageId < 0x102) {
      if (eMessageId != 0x100) {
LAB_00112f04:
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: ignore demux callback message, eMessageId = 0x%x.\n",
                 _pthread_mutex_unlock,"demuxComponent","ParserCallbackProcess",0x1cd,eMessageId);
        }
        return -1;
      }
      memset(&parserMediaInfo,0,0x3950);
      CdxParserGetMediaInfo(demux->pParser,&parserMediaInfo);
      setMediaInfo(&demux->mediaInfo,&parserMediaInfo);
      (demux->mediaInfo).eContainerType = demux->pParser->type;
      if (demux->cacheThreadId == 0) {
        nMsg = 0x20f;
        (*demux->callback)(demux->pUserData,0x20f,param);
      }
      else {
        msg.messageId = 0x110;
        msg.params[0] = (uintptr_t)&demux->semStreamChange;
        msg.params[1] = 0;
        msg.params[2] = (uintptr_t)*(int *)param;
        AwMessageQueuePostMessage(demux->mq,&msg);
        SemTimedWait(&demux->semStreamChange,0xffffffffffffffff);
      }
    }
    else if (eMessageId == 0x102) {
      info = param;
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: PARSER_NOTIFY_TIMESHIFT_END_INFO seqnum:%d, duration:%lld ms\n",
               _strdup,"demuxComponent","ParserCallbackProcess",0x1c0,*(int *)param,
               *(longlong *)((long)param + 8));
      }
      demux->timeShiftLastSeqNum = info->timeShiftLastSeqNum;
      dur = info->timeShiftDuration;
      (*demux->callback)(demux->pUserData,0x215,&dur);
    }
    else {
      if (eMessageId != 0x104) goto LAB_00112f04;
      *(undefined4 *)((long)pUserData + 0x1328) = 1;
    }
  }
  else if (eMessageId == 0x1002) {
    if (((*(long *)((long)pUserData + 0xa8) != 0) &&
        (cVar1 = CdxParserControl(*(CdxParserT **)((long)pUserData + 0xa8),0x13,&parserMediaInfo),
        cVar1 != 0)) && (_GLOBAL_LOG_LEVEL < 7)) {
      printf("%s: %s <%s:%u>: \x1b[40;31mget  url failed\x1b[0m\n",_PlayerRequestStreamBuffer,
             "demuxComponent","ParserCallbackProcess",0x187);
    }
    msg.execute = (msgHandlerT)&parserMediaInfo;
    msg.params[0] = CONCAT44(msg.params[0]._4_4_,*(int *)param);
    demux->statusCode = *(int *)param;
    nMsg_3 = 0x212;
    (*demux->callback)(demux->pUserData,0x212,&msg);
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: demux: STREAM_EVT_DOWNLOAD_ERROR, statusCode(%d)\n",_memset,
             "demuxComponent","ParserCallbackProcess",400,(int)msg.params[0]);
    }
  }
  else if (eMessageId < 0x1002) {
    if ((*(int *)((long)param + 8) != 7) && (*(int *)((long)param + 8) == 8)) {
      nMsg_4 = 0x213;
      extradata = param;
      (**(code **)((long)pUserData + 0xc0))
                (*(undefined8 *)((long)pUserData + 200),0x213,*(undefined8 *)param);
    }
  }
  else if (eMessageId == 0x1003) {
    flag = *(int *)param;
    if ((*(int *)((long)pUserData + 0x12a0) == 0) && (flag == 1)) {
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: STREAM_EVT_NET_DISCONNECT, param = %d\n",_strdup,"demuxComponent",
               "ParserCallbackProcess",0x1a8,1);
      }
      demux->bDisconnet = 1;
    }
    if ((demux->bDisconnet == 1) && (flag == 0)) {
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: reconnect success\n",_strdup,"demuxComponent",
               "ParserCallbackProcess",0x1ad);
      }
      demux->bDisconnet = 0;
      if (demux->mLivemode == 1) {
        StreamCacheFlushAll(demux->pCache);
        (*demux->callback)(demux->pUserData,0x203,(void *)0x0);
      }
    }
  }
  else {
    if (eMessageId != 0x100a) goto LAB_00112f04;
    (**(code **)((long)pUserData + 0xc0))(*(undefined8 *)((long)pUserData + 200),0x214,param);
  }
  return 0;
}

