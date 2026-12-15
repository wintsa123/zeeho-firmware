// 功能：使用互斥锁并通过条件变量通知等待者。
// rea decompile_all
// name: TSSeekTo
// address: 0x16b038
// body: available
// range: 0x16b038-0x16b74b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 TSSeekTo(CdxParserT *parser,cdx_int64 timeUs,SeekModeType seekModeType)

{
  cdx_int32 cVar1;
  CdxStreamT *stream;
  long param6;
  long param5;
  SeekModeType seekModeType_local;
  cdx_int64 timeUs_local;
  CdxParserT *parser_local;
  cdx_int64 diffTime;
  cdx_int64 curTime;
  CdxStreamT *cdxStream;
  TSParser *mTSParser;
  cdx_int32 ret;
  
  if (_GLOBAL_LOG_LEVEL < 5) {
    printf("%s: %s <%s:%u>: TSSeekTo start, timeUs = %lld\n",_MD5_Update,"awplayer","TSSeekTo",
           0x1981,timeUs);
  }
  if ((*(int *)((long)&parser[0x218].ops + 4) == 1) && (parser[4].type != CDX_PARSER_UNKNOW)) {
    if (timeUs < 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31minvalid value\x1b[0m\n",_pthread_mutex_destroy,"awplayer"
               ,"TSSeekTo",0x198d);
      }
      *(undefined4 *)&parser[0x21f].ops = 5;
      ret = -1;
    }
    else if (((parser[0x21f].type & 0x40) == CDX_PARSER_MOV) &&
            ((ulong)(*(long *)(parser + 3) * 1000) <= (ulong)timeUs)) {
      if (_GLOBAL_LOG_LEVEL < 5) {
        printf("%s: %s <%s:%u>: PSR_EOS\n",_MD5_Update,"awplayer","TSSeekTo",0x1994);
      }
      *(undefined4 *)&parser[0x21f].ops = 7;
      ret = 0;
    }
    else {
      pthread_mutex_lock((pthread_mutex_t *)(parser + 0x219));
      if (*(int *)&parser[0x21f].field_0x4 == 0) {
        *(undefined4 *)((long)&parser[0x218].ops + 4) = 4;
        pthread_mutex_unlock((pthread_mutex_t *)(parser + 0x219));
        *(undefined4 *)&parser[0x21f].ops = 0;
        stream = *(CdxStreamT **)(parser + 1);
        cVar1 = ResetCacheBuffer((CacheBuffer *)&parser[0x12].ops);
        if (cVar1 < 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mResetCacheBuffer fail\x1b[0m\n",
                   _pthread_mutex_destroy,"awplayer","TSSeekTo",0x19a7);
          }
          ret = -1;
          *(undefined4 *)&parser[0x21f].ops = 6;
        }
        else if (parser[4].type == CDX_PARSER_ASF) {
          ret = CdxStreamSeekToTime(stream,timeUs);
          if (-1 < ret) {
            do {
              if (*(long *)(*(long *)(parser + 0x18) + 0x50) != -1) {
                parser[4].ops =
                     (CdxParserOpsS *)
                     ((*(long *)(*(long *)(parser + 0x18) + 0x50) * 100) / 9 + timeUs);
                goto LAB_0016b68c;
              }
              if (parser[0x5bd].type != CDX_PARSER_MOV) {
                if (_GLOBAL_LOG_LEVEL < 7) {
                  printf("%s: %s <%s:%u>: \x1b[40;31mprogram->mFirstPTS == -1 && mTSParser->mCacheBuffer->endPos != -1\x1b[0m\n"
                         ,_pthread_mutex_destroy,"awplayer","TSSeekTo",0x19b8);
                }
                ret = -1;
                *(undefined4 *)&parser[0x21f].ops = 6;
                goto LAB_0016b68c;
              }
              cVar1 = GetEs((TSParser *)parser,(CdxPacketT *)0x0);
            } while (-1 < cVar1);
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mTSPrefetch fail\x1b[0m\n",_pthread_mutex_destroy,
                     "awplayer","TSSeekTo",0x19bf);
            }
            ret = -1;
          }
        }
        else {
          do {
            if (*(long *)(*(long *)(parser + 0x18) + 0x50) != -1) {
              param6 = (long)parser[4].ops - (*(long *)(*(long *)(parser + 0x18) + 0x50) * 100) / 9;
              param5 = timeUs - param6;
              if (_GLOBAL_LOG_LEVEL < 3) {
                printf("%s: %s <%s:%u>: TSSeekTo diffTime = %lld, curTime = %lld, preOutputTimeUs = %lld, mFirstPTS = %lld\n"
                       ,_pthread_join,"awplayer","TSSeekTo",0x19f5,param5,param6,
                       (longlong)parser[4].ops,*(longlong *)(*(long *)(parser + 0x18) + 0x50));
              }
              if (param5 == 0) {
                ret = 0;
              }
              else {
                if (param5 < 1) {
                  ret = SeekToTime((TSParser *)parser,timeUs,2);
                }
                else {
                  ret = SeekToTime((TSParser *)parser,timeUs,1);
                }
                if (ret < 0) {
                  *(undefined4 *)&parser[0x21f].ops = 6;
                }
                else {
                  parser[5].type = CDX_PARSER_MOV;
                  *(undefined4 *)&parser[5].field_0x4 = 0;
                  *(undefined4 *)&parser[5].ops = 0;
                  parser[4].ops =
                       (CdxParserOpsS *)
                       ((*(long *)(*(long *)(parser + 0x18) + 0x50) * 100) / 9 + timeUs);
                }
              }
              goto LAB_0016b68c;
            }
            if (parser[0x5bd].type != CDX_PARSER_MOV) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mprogram->mFirstPTS == -1 && mTSParser->endPosFlag == 1\x1b[0m\n"
                       ,_pthread_mutex_destroy,"awplayer","TSSeekTo",0x19da);
              }
              ret = -1;
              *(undefined4 *)&parser[0x21f].ops = 6;
              goto LAB_0016b68c;
            }
            cVar1 = GetEs((TSParser *)parser,(CdxPacketT *)0x0);
          } while (-1 < cVar1);
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mTSPrefetch fail\x1b[0m\n",_pthread_mutex_destroy,
                   "awplayer","TSSeekTo",0x19e1);
          }
          ret = -1;
        }
LAB_0016b68c:
        *(undefined4 *)&parser[0x218].ops = 0;
        *(undefined8 *)(parser + 0x12) = 0;
        ResetStreamsInProgram(*(Program **)(parser + 0x18));
        ResetPSISection((TSParser *)parser);
        pthread_mutex_lock((pthread_mutex_t *)(parser + 0x219));
        *(undefined4 *)((long)&parser[0x218].ops + 4) = 1;
        pthread_mutex_unlock((pthread_mutex_t *)(parser + 0x219));
        pthread_cond_signal((pthread_cond_t *)(parser + 0x21c));
        if (_GLOBAL_LOG_LEVEL < 4) {
          printf("%s: %s <%s:%u>: TSSeekTo end, ret = %d, OutputTimeUs = %lld\n",_MD5_Final,
                 "awplayer","TSSeekTo",0x1a1b,ret,(longlong)parser[4].ops);
        }
      }
      else {
        pthread_mutex_unlock((pthread_mutex_t *)(parser + 0x219));
        ret = -1;
      }
    }
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mPSR_UNKNOWN_ERR, bug !!!\x1b[0m\n",_pthread_mutex_destroy,
             "awplayer","TSSeekTo",0x1986);
    }
    *(undefined4 *)&parser[0x21f].ops = 6;
    ret = -1;
  }
  return ret;
}

