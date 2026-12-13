// 功能：使用互斥锁并通过条件变量通知等待者。
// rea decompile_all
// name: __PlsParserSeekTo
// address: 0x1d0fac
// body: available
// range: 0x1d0fac-0x1d155f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 __PlsParserSeekTo(CdxParserT *parser,cdx_int64 timeUs,SeekModeType seekModeType)

{
  int iVar1;
  long param5;
  SeekModeType seekModeType_local;
  cdx_int64 timeUs_local;
  CdxParserT *parser_local;
  CdxMediaInfoT mediaInfo;
  PlaylistT *pls;
  CdxPlsParser *plsParser;
  PlsItemT *item;
  cdx_int64 mDurationUs;
  int ret;
  
  if (_GLOBAL_LOG_LEVEL < 5) {
    printf("%s: %s <%s:%u>: PlsParserSeekTo start, timeUs = %lld\n",_MD5_Update,"awplayer",
           "__PlsParserSeekTo",0x393,timeUs);
  }
  *(undefined4 *)&parser[1].field_0x4 = 0;
  if (timeUs < 0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mtimeUs invalid\x1b[0m\n",_pthread_mutex_destroy,"awplayer",
             "__PlsParserSeekTo",0x398);
    }
    *(undefined4 *)&parser[1].field_0x4 = 5;
    return -1;
  }
  if (*(long *)(*(long *)(parser + 0xd) + 0x18) <= timeUs) {
    if (_GLOBAL_LOG_LEVEL < 5) {
      printf("%s: %s <%s:%u>: PSR_EOS\n",_MD5_Update,"awplayer","__PlsParserSeekTo",0x39e);
    }
    *(undefined4 *)&parser[1].field_0x4 = 7;
    return 0;
  }
  pthread_mutex_lock((pthread_mutex_t *)(parser + 2));
  if (*(int *)((long)&parser[1].ops + 4) != 0) {
    *(undefined4 *)&parser[1].field_0x4 = 4;
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mPSR_USER_CANCEL\x1b[0m\n",_pthread_mutex_destroy,"awplayer"
             ,"__PlsParserSeekTo",0x3a7);
    }
    pthread_mutex_unlock((pthread_mutex_t *)(parser + 2));
    return -1;
  }
  parser[1].type = CDX_PARSER_AVI;
  pthread_mutex_unlock((pthread_mutex_t *)(parser + 2));
  mDurationUs = 0;
  for (item = *(PlsItemT **)(*(long *)(parser + 0xd) + 8);
      (item != (PlsItemT *)0x0 &&
      (mDurationUs = mDurationUs + item->durationUs, mDurationUs <= timeUs)); item = item->next) {
  }
  if (item == (PlsItemT *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31munknown error\x1b[0m\n",_pthread_mutex_destroy,"awplayer",
             "__PlsParserSeekTo",0x3bb);
    }
    *(undefined4 *)&parser[1].field_0x4 = 6;
    ret = -1;
    goto LAB_001d14d8;
  }
  param5 = mDurationUs - item->durationUs;
  if (item->seqNum != *(int *)&parser[0xd].ops) {
    pthread_mutex_lock((pthread_mutex_t *)(parser + 2));
    if (*(int *)((long)&parser[1].ops + 4) != 0) {
      *(undefined4 *)&parser[1].field_0x4 = 4;
      ret = -1;
      pthread_mutex_unlock((pthread_mutex_t *)(parser + 2));
      goto LAB_001d14d8;
    }
    if (parser[0xe].ops != (CdxParserOpsS *)0x0) {
      CdxParserClose((CdxParserT *)parser[0xe].ops);
      parser[0xe].ops = (CdxParserOpsS *)0x0;
      *(undefined8 *)(parser + 0xf) = 0;
    }
    pthread_mutex_unlock((pthread_mutex_t *)(parser + 2));
    SetDataSouceForPlsSegment(item,(CdxDataSourceT *)&parser[8].ops);
    iVar1 = CdxParserPrepare((CdxDataSourceT *)&parser[8].ops,0x40,(pthread_mutex_t *)(parser + 2),
                             (cdx_bool *)((long)&parser[1].ops + 4),(CdxParserT **)&parser[0xe].ops,
                             (CdxStreamT **)(parser + 0xf),(ContorlTask *)0x0,(ContorlTask *)0x0);
    if (iVar1 < 0) {
      *(undefined4 *)&parser[0xd].ops = 0xffffffff;
      if (*(int *)((long)&parser[1].ops + 4) == 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mCdxParserPrepare fail\x1b[0m\n",_pthread_mutex_destroy,
                 "awplayer","__PlsParserSeekTo",0x3dd);
        }
        *(undefined4 *)&parser[1].field_0x4 = 6;
      }
      ret = -1;
      goto LAB_001d14d8;
    }
    ret = CdxParserGetMediaInfo((CdxParserT *)parser[0xe].ops,&mediaInfo);
    if (ret < 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31m CdxParserGetMediaInfo fail. ret(%d)\x1b[0m\n",
               _pthread_mutex_destroy,"awplayer","__PlsParserSeekTo",999,(ulong)(uint)ret);
      }
      *(undefined4 *)&parser[1].field_0x4 = 6;
      goto LAB_001d14d8;
    }
    *(cdx_int64 *)(parser + 0xe) = item->baseTimeUs;
    *(cdx_int32 *)&parser[0xd].ops = item->seqNum;
  }
  if (_GLOBAL_LOG_LEVEL < 5) {
    printf("%s: %s <%s:%u>: mDurationUs = %lld\n",_MD5_Update,"awplayer","__PlsParserSeekTo",0x3ee,
           param5);
  }
  ret = CdxParserSeekTo((CdxParserT *)parser[0xe].ops,timeUs - param5,seekModeType);
LAB_001d14d8:
  pthread_mutex_lock((pthread_mutex_t *)(parser + 2));
  parser[1].type = CDX_PARSER_MKV;
  pthread_mutex_unlock((pthread_mutex_t *)(parser + 2));
  pthread_cond_signal((pthread_cond_t *)(parser + 5));
  if (_GLOBAL_LOG_LEVEL < 5) {
    printf("%s: %s <%s:%u>: PlsParserSeekTo end, ret = %d\n",_MD5_Update,"awplayer",
           "__PlsParserSeekTo",0x3f8,ret);
  }
  return ret;
}

