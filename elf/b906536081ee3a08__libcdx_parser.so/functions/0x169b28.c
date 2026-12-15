// 功能：功能未能确认；可见对 pthread_rwlock_rdlock、GetCacheState 的调用。
// rea decompile_all
// name: TSControl
// address: 0x169b28
// body: available
// range: 0x169b28-0x16a48b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 TSControl(CdxParserT *parser,cdx_int32 cmd,void *param)

{
  cdx_uint32 cVar1;
  cdx_int32 cVar2;
  size_t sVar3;
  void *param_local;
  cdx_int32 cmd_local;
  CdxParserT *parser_local;
  char *tmpUrl;
  cdx_int32 urlLen;
  CallBack *cb;
  TSParser *mTSParser;
  cdx_int64 streamSeekPos;
  cdx_int32 ret;
  
  ret = 0;
  mTSParser = (TSParser *)parser;
  if (cmd == 10) {
    pthread_rwlock_rdlock((pthread_rwlock_t *)&parser[0x18fc3].ops);
    ret = GetCacheState(mTSParser,param);
    pthread_rwlock_unlock((pthread_rwlock_t *)&mTSParser->controlLock);
  }
  else if (cmd < 0xb) {
    if (cmd == 6) {
      if (*(long *)(parser + 1) != 0) {
        CdxStreamControl(*(CdxStreamT **)(parser + 1),0x105,(void *)0x0);
      }
      pthread_rwlock_wrlock((pthread_rwlock_t *)&mTSParser->controlLock);
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: replace stream!!!mTSParser->cdxStream(%p), param(%p)\n",_MD5_Final,
               "awplayer","TSControl",0x17ac,mTSParser->cdxStream,param);
      }
      if (mTSParser->cdxStream != (CdxStreamT *)0x0) {
        CdxStreamClose(mTSParser->cdxStream);
      }
      mTSParser->cdxStream = param;
      mTSParser->cdxStreamEos = 0;
      mTSParser->mIslastSegment = 0;
      if (mTSParser->mClrInfo == 1) {
        ResetCacheBuffer(&mTSParser->mCacheBuffer);
        ResetStreamsInProgram(mTSParser->curProgram);
        ResetPSISection(mTSParser);
        mTSParser->mClrInfo = 0;
      }
      mTSParser->mErrno = 0;
      pthread_rwlock_unlock((pthread_rwlock_t *)&mTSParser->controlLock);
    }
    else if (cmd < 7) {
      if (-1 < cmd) {
        if (cmd < 2) {
          if (_GLOBAL_LOG_LEVEL < 5) {
            printf("%s: %s <%s:%u>:  Ts parser is not support switch stream yet!!!\n",_MD5_Update,
                   "awplayer","TSControl",0x17a1);
          }
        }
        else if (cmd == 5) {
          *(undefined8 *)(parser + 3) = *(undefined8 *)param;
        }
      }
    }
    else if (cmd == 8) {
      pthread_rwlock_rdlock((pthread_rwlock_t *)&parser[0x18fc3].ops);
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: CDX_PSR_CMD_CLR_INFO\n",_MD5_Final,"awplayer","TSControl",0x17c1);
      }
      mTSParser->mClrInfo = 1;
      pthread_rwlock_unlock((pthread_rwlock_t *)&mTSParser->controlLock);
    }
    else if (cmd < 9) {
      pthread_rwlock_rdlock((pthread_rwlock_t *)&parser[0x18fc3].ops);
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: CDX_PSR_CMD_SET_LASTSEGMENT_FLAG\n",_MD5_Final,"awplayer",
               "TSControl",0x17c7);
      }
      mTSParser->mIslastSegment = 1;
      pthread_rwlock_unlock((pthread_rwlock_t *)&mTSParser->controlLock);
    }
    else {
      pthread_rwlock_rdlock((pthread_rwlock_t *)&parser[0x18fc3].ops);
      if (mTSParser->cdxStream == (CdxStreamT *)0x0) {
        pthread_rwlock_unlock((pthread_rwlock_t *)&mTSParser->controlLock);
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mmTSParser->cdxStream == NULL, can not stream control\x1b[0m\n"
                 ,_pthread_mutex_destroy,"awplayer","TSControl",0x17d0);
        }
        ret = -1;
      }
      else {
        cVar1 = CdxStreamAttribute(mTSParser->cdxStream);
        if ((cVar1 & 1) == 0) {
          pthread_rwlock_unlock((pthread_rwlock_t *)&mTSParser->controlLock);
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: CdxStreamSeekAble == 0\n",_pthread_join,"awplayer","TSControl",
                   0x17d7);
          }
        }
        else {
          cVar2 = ResetCacheBuffer(&mTSParser->mCacheBuffer);
          if (cVar2 < 0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mResetCacheBuffer fail\x1b[0m\n",
                     _pthread_mutex_destroy,"awplayer","TSControl",0x17dc);
            }
            mTSParser->mErrno = 6;
            ret = -1;
            pthread_rwlock_unlock((pthread_rwlock_t *)&mTSParser->controlLock);
          }
          else {
            streamSeekPos = *(cdx_int64 *)param;
            if (mTSParser->bdFlag != 0) {
              streamSeekPos = streamSeekPos + 4;
            }
            ret = CdxStreamSeek(mTSParser->cdxStream,streamSeekPos,0);
            if ((ret < 0) && (_GLOBAL_LOG_LEVEL < 7)) {
              printf("%s: %s <%s:%u>: \x1b[40;31mCdxStreamSeek fail\x1b[0m\n",_pthread_mutex_destroy
                     ,"awplayer","TSControl",0x17ea);
            }
            mTSParser->cdxStreamEos = 0;
            mTSParser->currentES = (Stream *)0x0;
            ResetStreamsInProgram(mTSParser->curProgram);
            ResetPSISection(mTSParser);
            mTSParser->mNumTSPacketsParsed = streamSeekPos / 0xc0;
            pthread_rwlock_unlock((pthread_rwlock_t *)&mTSParser->controlLock);
          }
        }
      }
    }
  }
  else if (cmd == 0x11) {
    pthread_rwlock_rdlock((pthread_rwlock_t *)&parser[0x18fc3].ops);
    if (mTSParser->cdxStream != (CdxStreamT *)0x0) {
      ret = CdxStreamGetMetaData(mTSParser->cdxStream,(cdx_char *)"extra-data",param);
    }
    pthread_rwlock_unlock((pthread_rwlock_t *)&mTSParser->controlLock);
  }
  else if (cmd < 0x12) {
    if (cmd == 0xc) {
      pthread_rwlock_rdlock((pthread_rwlock_t *)&parser[0x18fc3].ops);
      ret = TSClrForceStop(parser);
      pthread_rwlock_unlock((pthread_rwlock_t *)&mTSParser->controlLock);
    }
    else if (cmd < 0xc) {
      pthread_rwlock_rdlock((pthread_rwlock_t *)&parser[0x18fc3].ops);
      ret = TSForceStop(parser);
      pthread_rwlock_unlock((pthread_rwlock_t *)&mTSParser->controlLock);
    }
    else if (cmd == 0xe) {
      *(void **)(parser + 0x5bb) = param;
    }
  }
  else if (cmd == 0x1b) {
    pthread_rwlock_rdlock((pthread_rwlock_t *)&parser[0x18fc3].ops);
    mTSParser->b_hls_discontinue = 1;
    mTSParser->enablePid[0] = '\x01';
    pthread_rwlock_unlock((pthread_rwlock_t *)&mTSParser->controlLock);
  }
  else if (cmd < 0x1c) {
    if (cmd == 0x13) {
      tmpUrl = (char *)0x0;
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: *********** CDX_PSR_CMD_GET_URL\n",_MD5_Final,"awplayer","TSControl"
               ,0x1814);
      }
      pthread_rwlock_rdlock((pthread_rwlock_t *)&mTSParser->controlLock);
      ret = CdxStreamGetMetaData(mTSParser->cdxStream,"uri",&tmpUrl);
      pthread_rwlock_unlock((pthread_rwlock_t *)&mTSParser->controlLock);
      if ((ret == -1) || (tmpUrl == (char *)0x0)) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mthis stream not support CDX_PSR_CMD_GET_URL\x1b[0m\n",
                 _pthread_mutex_destroy,"awplayer","TSControl",0x181a);
        }
        ret = -1;
      }
      else {
        sVar3 = strlen(tmpUrl);
        urlLen = (int)sVar3 + 1;
        if (urlLen < 0x1001) {
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>: --- ts parser get url= %s\n",_MD5_Final,"awplayer","TSControl",
                   0x1825,tmpUrl);
          }
          memcpy(param,tmpUrl,(long)urlLen);
        }
        else {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31murl length is too long\x1b[0m\n",
                   _pthread_mutex_destroy,"awplayer","TSControl",0x1821);
          }
          ret = -1;
        }
      }
    }
  }
  else if (cmd == 0x1c) {
    pthread_rwlock_rdlock((pthread_rwlock_t *)&parser[0x18fc3].ops);
    mTSParser->b_steam_change = 1;
    pthread_rwlock_unlock((pthread_rwlock_t *)&mTSParser->controlLock);
  }
  else if (cmd == 0x109) {
    *(undefined8 *)(parser + 0x5bc) = *(undefined8 *)param;
    parser[0x5bc].ops = *(CdxParserOpsS **)((long)param + 8);
  }
  return ret;
}

