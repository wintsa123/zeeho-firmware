// 功能：使用互斥锁并通过条件变量通知等待者。
// rea decompile_all
// name: HlsParserSeekTo
// address: 0x176d00
// body: available
// range: 0x176d00-0x177793 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 HlsParserSeekTo(CdxParserT *parser,cdx_int64 timeUs,SeekModeType seekModeType)

{
  undefined4 uVar1;
  char *param1;
  cdx_int32 cVar2;
  int iVar3;
  int32_t iVar4;
  int *piVar5;
  char *param5;
  long lVar6;
  cdx_int64 cVar7;
  SeekModeType seekModeType_local;
  cdx_int64 timeUs_local;
  CdxParserT *parser_local;
  ContorlTask streamContorlTask1;
  ContorlTask streamContorlTask;
  CallBack_conflict cb;
  timespec t;
  Playlist *playlist;
  CdxHlsParser *hlsParser;
  PlaylistItem *item;
  int64_t mDurationUs;
  int32_t i;
  int32_t ret;
  
  if (_GLOBAL_LOG_LEVEL < 5) {
    printf("%s: %s <%s:%u>: HlsParserSeekTo start, timeUs = %lld\n",_MD5_Update,"awplayer",
           "HlsParserSeekTo",0x91f,timeUs);
  }
  *(undefined4 *)&parser[1].field_0x4 = 0;
  ret = 0;
  if (parser[0x11].type == CDX_PARSER_MOV) {
    t.tv_sec = 0;
    t.tv_nsec = 0;
    clock_gettime(0,(timespec *)&t);
    t.tv_sec = t.tv_sec + 1;
    iVar3 = pthread_rwlock_timedrdlock((pthread_rwlock_t *)&parser[0xd].ops,(timespec *)&t);
    param1 = _MD5_Final;
    if ((iVar3 != 0) && (_GLOBAL_LOG_LEVEL < 4)) {
      piVar5 = __errno_location();
      param5 = strerror(*piVar5);
      printf("%s: %s <%s:%u>: pthread_rwlock_timedrdlock error: %s\n",param1,"awplayer",
             "HlsParserSeekTo",0x941,param5);
    }
    lVar6 = *(long *)(parser + 0xd);
    if (*(char *)(lVar6 + 0x338) != '\x01') {
      pthread_rwlock_unlock((pthread_rwlock_t *)&parser[0xd].ops);
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mlive mode, seekTo is not support\x1b[0m\n",
               _pthread_mutex_destroy,"awplayer","HlsParserSeekTo",0x946);
      }
      *(undefined4 *)&parser[1].field_0x4 = 5;
      return -1;
    }
    if (timeUs < 0) {
      pthread_rwlock_unlock((pthread_rwlock_t *)&parser[0xd].ops);
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mtimeUs invalid\x1b[0m\n",_pthread_mutex_destroy,
               "awplayer","HlsParserSeekTo",0x94d);
      }
      *(undefined4 *)&parser[1].field_0x4 = 5;
      return -1;
    }
    if (*(long *)(lVar6 + 0x340) <= timeUs) {
      pthread_rwlock_unlock((pthread_rwlock_t *)&parser[0xd].ops);
      if (_GLOBAL_LOG_LEVEL < 5) {
        printf("%s: %s <%s:%u>: PSR_EOS\n",_MD5_Update,"awplayer","HlsParserSeekTo",0x954);
      }
      *(undefined4 *)&parser[1].field_0x4 = 7;
      return 0;
    }
    pthread_mutex_lock((pthread_mutex_t *)(parser + 2));
    if (*(int *)((long)&parser[1].ops + 4) != 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mPSR_USER_CANCEL\x1b[0m\n",_pthread_mutex_destroy,
               "awplayer","HlsParserSeekTo",0x95c);
      }
      pthread_mutex_unlock((pthread_mutex_t *)(parser + 2));
      pthread_rwlock_unlock((pthread_rwlock_t *)&parser[0xd].ops);
      return -1;
    }
    parser[1].type = CDX_PARSER_AVI;
    pthread_mutex_unlock((pthread_mutex_t *)(parser + 2));
    mDurationUs = 0;
    item = *(PlaylistItem **)(lVar6 + 0x18);
    while ((item != (PlaylistItem *)0x0 &&
           (mDurationUs = mDurationUs + (item->u).mediaItemAttribute.durationUs,
           mDurationUs <= timeUs))) {
      item = item->next;
    }
    if (item == (PlaylistItem *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31munknown error\x1b[0m\n",_pthread_mutex_destroy,"awplayer"
               ,"HlsParserSeekTo",0x96f);
      }
      *(undefined4 *)&parser[1].field_0x4 = 6;
      ret = -1;
    }
    else {
      lVar6 = mDurationUs - (item->u).mediaItemAttribute.durationUs;
      if ((item->u).mediaItemAttribute.seqNum != *(int *)((long)&parser[0x14].ops + 4)) {
        ret = SetDataSourceForSegment((CdxHlsParser *)parser,item);
        if (ret == -1) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mSetDataSourceForSegment fail\x1b[0m\n",
                   _pthread_mutex_destroy,"awplayer","HlsParserSeekTo",0x97c);
          }
          goto LAB_001776f4;
        }
        if (ret == -2) {
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: please check this code, when error happen\n",_usleep,"awplayer",
                   "HlsParserSeekTo",0x981);
          }
          goto LAB_001776f4;
        }
        *(cdx_int32 *)((long)&parser[0x3c3].ops + 4) = (item->u).mediaItemAttribute.seqNum;
        uVar1 = *(undefined4 *)&parser[9].field_0x4;
        parser[0x3c4].type = parser[9].type;
        *(undefined4 *)&parser[0x3c4].field_0x4 = uVar1;
        cb.callback = CallbackProcess;
        streamContorlTask.cmd = 0x109;
        streamContorlTask.param = &cb;
        streamContorlTask.next = &streamContorlTask1;
        streamContorlTask1.cmd = 0x110;
        streamContorlTask1.param = (void *)0x0;
        streamContorlTask1.next = (ContorlTask *)0x0;
        *(cdx_int32 *)((long)&parser[0x14].ops + 4) = (item->u).mediaItemAttribute.seqNum;
        *(cdx_int64 *)(parser + 0x15) = (item->u).mediaItemAttribute.baseTimeUs;
        parser[0x15].ops = (CdxParserOpsS *)item;
        cb.pUserData = parser;
        pthread_mutex_lock((pthread_mutex_t *)(parser + 2));
        *(undefined8 *)(parser + 0x1f) = 0;
        pthread_mutex_unlock((pthread_mutex_t *)(parser + 2));
        iVar4 = CdxStreamOpen_Retry((CdxDataSourceT_conflict *)&parser[8].ops,
                                    (pthread_mutex_t *)(parser + 2),
                                    (cdx_bool *)((long)&parser[1].ops + 4),
                                    (CdxStreamT **)(parser + 0x1f),&streamContorlTask,
                                    *(int64_t *)(parser + 0x3cf));
        if (iVar4 < 0) {
          pthread_mutex_lock((pthread_mutex_t *)(parser + 2));
          if (*(long *)(parser + 0x1f) != 0) {
            CdxStreamClose(*(CdxStreamT **)(parser + 0x1f));
            *(undefined8 *)(parser + 0x1f) = 0;
          }
          pthread_mutex_unlock((pthread_mutex_t *)(parser + 2));
          if (*(int *)((long)&parser[1].ops + 4) == 0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31m CdxStreamOpen error!\x1b[0m\n",
                     _pthread_mutex_destroy,"awplayer","HlsParserSeekTo",0x9a9);
            }
            *(undefined4 *)&parser[1].field_0x4 = 3;
          }
          ret = -1;
          goto LAB_001776f4;
        }
        cVar7 = CdxStreamSize(*(CdxStreamT **)(parser + 0x1f));
        *(cdx_int64 *)(parser + 0x16) = cVar7;
        GetExtraDataContainer
                  ((CdxHlsParser *)parser,*(CdxStreamT **)(parser + 0x1f),(CdxParserT *)0x0);
        pthread_mutex_lock((pthread_mutex_t *)(parser + 2));
        CdxParserControl((CdxParserT *)parser[0x1d].ops,8,(void *)0x0);
        ret = CdxParserControl((CdxParserT *)parser[0x1d].ops,6,*(void **)(parser + 0x1f));
        pthread_mutex_unlock((pthread_mutex_t *)(parser + 2));
        if (ret < 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mCDX_PSR_CMD_REPLACE_STREAM fail, ret(%d)\x1b[0m\n",
                   _pthread_mutex_destroy,"awplayer","HlsParserSeekTo",0x9b8,(ulong)(uint)ret);
          }
          *(undefined4 *)&parser[1].field_0x4 = 6;
          goto LAB_001776f4;
        }
        if ((*(char *)(*(long *)(parser + 0xd) + 0x338) != '\0') &&
           (*(int *)((long)&parser[0x14].ops + 4) == *(int *)(*(long *)(parser + 0xd) + 0x348))) {
          ret = CdxParserControl((CdxParserT *)parser[0x1d].ops,7,(void *)0x0);
        }
      }
      if (_GLOBAL_LOG_LEVEL < 5) {
        printf("%s: %s <%s:%u>: mDurationUs = %lld\n",_MD5_Update,"awplayer","HlsParserSeekTo",0x9c5
               ,lVar6);
      }
      if ((parser[0x1d].ops != (CdxParserOpsS *)0x0) &&
         (((*(int *)&(parser[0x1d].ops)->control == 0x24 ||
           (*(int *)&(parser[0x1d].ops)->control == 0x16)) &&
          (CdxParserSeekTo((CdxParserT *)parser[0x1d].ops,lVar6,seekModeType), _GLOBAL_LOG_LEVEL < 4
          )))) {
        printf("%s: %s <%s:%u>: found audio,parser type %d seek to %lld...\n",_MD5_Final,"awplayer",
               "HlsParserSeekTo",0x9e5,*(int *)&(parser[0x1d].ops)->control,lVar6);
      }
      *(undefined4 *)&parser[0x16].ops = 0;
    }
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)(parser + 2));
    if (*(int *)((long)&parser[1].ops + 4) != 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mPSR_USER_CANCEL\x1b[0m\n",_pthread_mutex_destroy,
               "awplayer","HlsParserSeekTo",0x928);
      }
      pthread_mutex_unlock((pthread_mutex_t *)(parser + 2));
      return -1;
    }
    parser[1].type = CDX_PARSER_AVI;
    pthread_mutex_unlock((pthread_mutex_t *)(parser + 2));
    for (i = 0; i < 3; i = i + 1) {
      if ((&parser[0x1d].ops)[i] != (CdxParserOpsS *)0x0) {
        ret = CdxParserSeekTo((CdxParserT *)(&parser[0x1d].ops)[i],timeUs,seekModeType);
        if (ret < 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mCdxParserSeekTo fail, ret(%d)\x1b[0m\n",
                   _pthread_mutex_destroy,"awplayer","HlsParserSeekTo",0x937,(ulong)(uint)ret);
          }
          cVar2 = CdxParserGetStatus((CdxParserT *)(&parser[0x1d].ops)[i]);
          *(cdx_int32 *)&parser[1].field_0x4 = cVar2;
          break;
        }
        (&parser[0x20].ops)[i] = (CdxParserOpsS *)timeUs;
      }
    }
  }
LAB_001776f4:
  if (parser[0x11].type == CDX_PARSER_MOV) {
    pthread_rwlock_unlock((pthread_rwlock_t *)&parser[0xd].ops);
  }
  pthread_mutex_lock((pthread_mutex_t *)(parser + 2));
  parser[1].type = CDX_PARSER_MKV;
  pthread_mutex_unlock((pthread_mutex_t *)(parser + 2));
  pthread_cond_signal((pthread_cond_t *)(parser + 5));
  if (_GLOBAL_LOG_LEVEL < 5) {
    printf("%s: %s <%s:%u>: HlsParserSeekTo end, ret = %d\n",_MD5_Update,"awplayer",
           "HlsParserSeekTo",0x9f2,ret);
  }
  return ret;
}

