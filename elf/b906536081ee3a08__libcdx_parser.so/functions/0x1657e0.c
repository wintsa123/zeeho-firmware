// 功能：功能未能确认；可见对 GetEs、CdxStreamTell 的调用。
// rea decompile_all
// name: EstimateDuration
// address: 0x1657e0
// body: available
// range: 0x1657e0-0x16610f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 EstimateDuration(TSParser *mTSParser)

{
  cdx_uint64 cVar1;
  ulong uVar2;
  cdx_uint32 cVar3;
  cdx_int32 cVar4;
  int iVar5;
  TSParser *mTSParser_local;
  CdxDataSourceT dupSource;
  char tmpUrl [4096];
  CdxStreamT *dupStream;
  ExtraDataContainerT *extraData;
  CdxListNodeS *__mptr_1;
  cdx_int32 dataSize;
  cdx_uint32 bufSize;
  cdx_int64 firstPTS;
  cdx_int64 curPos;
  CdxStreamT *cdxStream;
  CdxListNodeS *__mptr;
  Program *program;
  cdx_int32 i;
  cdx_uint8 *tmpBuf;
  cdx_int64 lastPTS;
  cdx_uint32 durationMs;
  cdx_int32 err;
  Stream *stream;
  
  if (mTSParser->fileSize < 1) {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: mTSParser->fileSize <= 0, EstimateDuration fail\n",_usleep,"awplayer",
             "EstimateDuration",0x10fc);
    }
    return 0;
  }
  program = mTSParser->curProgram;
  __mptr = (program->mStreams).head;
  stream = (Stream *)__mptr;
  while (stream != (Stream *)&program->mStreams) {
    if ((stream->hasFirstPTS != 0) && (stream->firstPTS < (ulong)program->mFirstPTS)) {
      program->mFirstPTS = stream->firstPTS;
    }
    __mptr_1 = (stream->node).next;
    stream = (Stream *)__mptr_1;
  }
  while (mTSParser->curProgram->mFirstPTS == -1) {
    if (mTSParser->endPosFlag != 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mprogram->mFirstPTS == -1 && mTSParser->mCacheBuffer->endPos != -1\x1b[0m\n"
               ,_pthread_mutex_destroy,"awplayer","EstimateDuration",0x1115);
      }
      return -1;
    }
    cVar4 = GetEs(mTSParser,(CdxPacketT *)0x0);
    if (cVar4 < 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mTSPrefetch fail\x1b[0m\n",_pthread_mutex_destroy,
               "awplayer","EstimateDuration",0x111b);
      }
      return -1;
    }
  }
  cdxStream = mTSParser->cdxStream;
  curPos = CdxStreamTell(cdxStream);
  if (curPos < 0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mCdxStreamTell is unsupported\x1b[0m\n",
             _pthread_mutex_destroy,"awplayer","EstimateDuration",0x1158);
    }
    return -1;
  }
  err = 0;
  durationMs = 0;
  firstPTS = mTSParser->curProgram->mFirstPTS;
  lastPTS = 0;
  if ((mTSParser->isNetStream == 0) && (mTSParser->isDvbStream == 0)) {
    bufSize = 0x180000;
    tmpBuf = malloc(0x180000);
    if ((tmpBuf == (cdx_uint8 *)0x0) && (_GLOBAL_LOG_LEVEL < 4)) {
      printf("%s: %s <%s:%u>: CDX_CHECK(%s) failed.\n",_MD5_Final,"awplayer","EstimateDuration",
             0x11ce,"tmpBuf");
    }
    err = ProbeByteRate(tmpBuf,bufSize,mTSParser);
    if (err < 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mProbeByteRate fail\x1b[0m\n",_pthread_mutex_destroy,
               "awplayer","EstimateDuration",0x11d2);
      }
      goto LAB_001660e8;
    }
  }
  else {
    cVar3 = CdxStreamAttribute(cdxStream);
    if ((cVar3 & 1) == 0) {
      if (mTSParser->overallRate == 0) {
        mTSParser->seekMethod = -1;
        mTSParser->durationMs = 0;
        return 0;
      }
      mTSParser->seekMethod = -1;
      uVar2 = 0;
      if (mTSParser->overallRate != 0) {
        uVar2 = (ulong)mTSParser->fileSize / mTSParser->overallRate;
      }
      mTSParser->durationMs = uVar2 * 1000;
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: durationMs = %lld\n",_pthread_join,"awplayer","EstimateDuration",
               0x11bf,mTSParser->durationMs);
      }
      return 0;
    }
    bufSize = mTSParser->mRawPacketSize * 1000;
    tmpBuf = malloc((ulong)bufSize / 0x14);
    if ((tmpBuf == (cdx_uint8 *)0x0) && (_GLOBAL_LOG_LEVEL < 4)) {
      printf("%s: %s <%s:%u>: CDX_CHECK(%s) failed.\n",_MD5_Final,"awplayer","EstimateDuration",
             0x116c,"tmpBuf");
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: fileSize = %llu, tmp_size =%u\n",_pthread_join,"awplayer",
             "EstimateDuration",0x116d,mTSParser->fileSize,bufSize);
    }
    dupSource.pHTTPServer = (void *)0x0;
    dupSource.uri = (cdx_char *)0x0;
    dupSource.extraData = (void *)0x0;
    dupSource.extraDataType = EXTRA_DATA_UNKNOWN;
    dupSource._28_4_ = 0;
    dupSource.offset = 0;
    dupSource.probeSize = 0;
    dupSource._44_4_ = 0;
    memset(tmpUrl,0,0x1000);
    cVar4 = TSControl(&mTSParser->base,0x13,tmpUrl);
    if (cVar4 != 0) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: get uri failed\n",_usleep,"awplayer","EstimateDuration",0x1173);
      }
      goto LAB_001660e8;
    }
    dupSource.uri = (cdx_char *)tmpUrl;
    extraData = (ExtraDataContainerT *)0x0;
    cVar4 = TSControl(&mTSParser->base,0x11,&extraData);
    if (cVar4 != 0) {
      extraData = (ExtraDataContainerT *)0x0;
    }
    if (extraData != (ExtraDataContainerT *)0x0) {
      dupSource.extraData = extraData->extraData;
      dupSource.extraDataType = extraData->extraDataType;
    }
    dupSource.offset = mTSParser->fileSize - (ulong)bufSize;
    if (dupSource.offset < 0) {
      dupSource.offset = 0;
    }
    dupSource.probeSize = 0x80;
    dupStream = (CdxStreamT *)0x0;
    iVar5 = CdxStreamOpen(&dupSource,&mTSParser->statusLock,&mTSParser->forceStop,&dupStream,0);
    if (iVar5 != 0) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: stream open failed\n",_usleep,"awplayer","EstimateDuration",0x1189);
      }
      if (dupStream != (CdxStreamT *)0x0) {
        CdxStreamClose(dupStream);
      }
      err = -1;
      goto LAB_001660e8;
    }
    for (i = 0; i < 0x14; i = i + 1) {
      dataSize = CdxStreamRead(dupStream,tmpBuf,bufSize / 0x14);
      if (dataSize < 1) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mCdxStreamRead fail\x1b[0m\n",_pthread_mutex_destroy,
                 "awplayer","EstimateDuration",0x1195);
        }
        err = -1;
        CdxStreamClose(dupStream);
        goto LAB_001660e8;
      }
      lastPTS = ProbeLastPTS(tmpBuf,dataSize,mTSParser);
      if (mTSParser->forceStop != 0) {
        err = -1;
        CdxStreamClose(dupStream);
        goto LAB_001660e8;
      }
      if ((firstPTS < lastPTS) &&
         (durationMs = (cdx_uint32)((lastPTS - firstPTS) / 0x5a), durationMs < 36000000)) break;
    }
    CdxStreamClose(dupStream);
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: firstPTS %lld, lastPTS %lld, durationMs %u, fileSize %llu\n",
             _pthread_join,"awplayer","EstimateDuration",0x11ab,firstPTS,lastPTS,durationMs,
             mTSParser->fileSize);
    }
    if (i == 0x14) {
      if (mTSParser->overallRate != 0) {
        iVar5 = 0;
        if (mTSParser->overallRate != 0) {
          iVar5 = (int)((ulong)mTSParser->fileSize / mTSParser->overallRate);
        }
        durationMs = iVar5 * 1000;
        if (durationMs < 36000000) goto LAB_00165f00;
      }
      durationMs = 1800000;
    }
LAB_00165f00:
    cVar1 = 0;
    if ((ulong)durationMs != 0) {
      cVar1 = (mTSParser->fileSize * 1000) / (long)(ulong)durationMs;
    }
    mTSParser->byteRate = cVar1;
    mTSParser->durationMs = (ulong)durationMs;
    mTSParser->seekMethod = 1;
  }
  err = CdxStreamSeek(cdxStream,curPos,0);
LAB_001660e8:
  if (tmpBuf != (cdx_uint8 *)0x0) {
    free(tmpBuf);
  }
  return err;
}

