// 功能：使用互斥锁并通过条件变量通知等待者。
// rea decompile_all
// name: HlsParserPrefetch
// address: 0x174dac
// body: available
// range: 0x174dac-0x175d7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 HlsParserPrefetch(CdxParserT *parser,CdxPacketT *pkt)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  int32_t iVar7;
  cdx_int32 cVar8;
  int *piVar9;
  char *pcVar10;
  cdx_int64 cVar11;
  CdxPacketT *pkt_local;
  CdxParserT *parser_local;
  timespec t_2;
  timespec t_1;
  timespec t;
  ContorlTask streamContorlTask1;
  ContorlTask streamContorlTask;
  CallBack_conflict cb;
  int32_t complete;
  int32_t mErrno;
  CdxHlsParser *hlsParser;
  int32_t resetPtsShift;
  int32_t i;
  int32_t ret;
  
  if ((parser[1].type != CDX_PARSER_MKV) && (parser[1].type != CDX_PARSER_TS)) {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: status != CDX_PSR_IDLE && status != CDX_PSR_PREFETCHED,                  HlsParserPrefetch invaild\n"
             ,_usleep,"awplayer","HlsParserPrefetch",0x686);
    }
    *(undefined4 *)&parser[1].field_0x4 = 5;
    return -1;
  }
  if (*(int *)&parser[1].field_0x4 == 7) {
    if (_GLOBAL_LOG_LEVEL < 5) {
      printf("%s: %s <%s:%u>: PSR_EOS\n",_MD5_Update,"awplayer","HlsParserPrefetch",0x68c);
    }
    return -1;
  }
  if (parser[1].type == CDX_PARSER_TS) {
    memcpy(pkt,&parser[0x3b7].ops,0x50);
    return 0;
  }
  pthread_mutex_lock((pthread_mutex_t *)(parser + 2));
  if (*(int *)((long)&parser[1].ops + 4) != 0) {
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: forceStop\n",_MD5_Final,"awplayer","HlsParserPrefetch",0x698);
    }
    pthread_mutex_unlock((pthread_mutex_t *)(parser + 2));
    return -1;
  }
  parser[1].type = CDX_PARSER_ASF;
  pthread_mutex_unlock((pthread_mutex_t *)(parser + 2));
  parser[0x22].type = CDX_PARSER_MOV;
  if (*(CdxParserOpsS **)(parser + 0x21) < parser[0x20].ops) {
    parser[0x22].type = CDX_PARSER_MKV;
  }
  if ((parser[0x21].ops < *(CdxParserOpsS **)(parser + 0x21)) &&
     (parser[0x21].ops < parser[0x20].ops)) {
    parser[0x22].type = CDX_PARSER_ASF;
  }
  i = 0;
  bVar2 = false;
  while (ret = CdxParserPrefetch((CdxParserT *)(&parser[0x1d].ops)[parser[0x22].type],pkt), ret < 0)
  {
    uVar5 = CdxParserGetStatus((CdxParserT *)(&parser[0x1d].ops)[parser[0x22].type]);
    if ((uVar5 != 7) && (uVar5 != 3)) {
      *(uint *)&parser[1].field_0x4 = uVar5;
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mCdxParserPrefetch mErrno = %d\x1b[0m\n",
               _pthread_mutex_destroy,"awplayer","HlsParserPrefetch",0x77b,(ulong)uVar5);
      }
      goto LAB_00175d3c;
    }
    if (*(int *)&(&parser[0x1d].ops)[parser[0x22].type]->control != 7) goto LAB_0017513c;
    do {
      i = i + 1;
      if (i == 3) {
        if (_GLOBAL_LOG_LEVEL < 4) {
          printf("%s: %s <%s:%u>: hlsParser->status = PSR_EOS\n",_MD5_Final,"awplayer",
                 "HlsParserPrefetch",0x6bd);
        }
        *(undefined4 *)&parser[1].field_0x4 = 7;
        goto LAB_00175d3c;
      }
      parser[0x22].type = (parser[0x22].type + CDX_PARSER_MKV) % 3;
    } while ((&parser[0x1d].ops)[parser[0x22].type] == (CdxParserOpsS *)0x0);
  }
LAB_00175b84:
  if (parser[0x11].type == CDX_PARSER_MOV) {
    if (*(int *)&parser[0x16].ops == 0) {
      pkt->pcr = *(cdx_int64 *)(parser + 0x15);
      *(undefined4 *)&parser[0x16].ops = 1;
    }
    else {
      pkt->pcr = -1;
    }
  }
  if (bVar2) {
    parser[0x3ce].ops =
         (CdxParserOpsS *)((pkt->pts - (long)(&parser[0x20].ops)[parser[0x22].type]) + -100000);
  }
  pkt->pts = pkt->pts - (long)parser[0x3ce].ops;
  (&parser[0x20].ops)[parser[0x22].type] = (CdxParserOpsS *)pkt->pts;
  memcpy(&parser[0x3b7].ops,pkt,0x50);
  if (((long)parser[0x3cf].ops < 0) &&
     (parser[0x3cf].ops = (CdxParserOpsS *)pkt->pts, _GLOBAL_LOG_LEVEL < 4)) {
    printf("%s: %s <%s:%u>: hlsParser->firstPts=%lld\n",_MD5_Final,"awplayer","HlsParserPrefetch",
           0x796,(longlong)parser[0x3cf].ops);
  }
  pthread_mutex_lock((pthread_mutex_t *)(parser + 2));
  parser[1].type = CDX_PARSER_TS;
  pthread_mutex_unlock((pthread_mutex_t *)(parser + 2));
  pthread_cond_signal((pthread_cond_t *)(parser + 5));
  return 0;
LAB_0017513c:
  if ((((parser[0x11].ops == (CdxParserOpsS *)CallbackProcess) && (*(long *)(parser + 0x12) != 0))
      && (iVar6 = (*(code *)parser[0x11].ops)(*(undefined8 *)(parser + 0x12),0,0), iVar6 < 0)) &&
     (_GLOBAL_LOG_LEVEL < 7)) {
    printf("%s: %s <%s:%u>: \x1b[40;31mhlsParser->callback fail.\x1b[0m\n",_pthread_mutex_destroy,
           "awplayer","HlsParserPrefetch",0x6d3);
  }
  *(int *)((long)&parser[0x14].ops + 4) = *(int *)((long)&parser[0x14].ops + 4) + 1;
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>: curSeqNum = %d, lastSeqNum=%d\n",_MD5_Final,"awplayer",
           "HlsParserPrefetch",0x6d9,*(int *)((long)&parser[0x14].ops + 4),
           *(int *)(*(long *)(parser + 0xd) + 0x348));
  }
  ret = SelectNextSegment((CdxHlsParser *)parser);
  if (ret < 0) {
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: SelectNextSegment fail\n",_MD5_Final,"awplayer","HlsParserPrefetch",
             0x6dd);
    }
    goto LAB_00175d3c;
  }
  if (ret == 0) {
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: hlsParser->status = PSR_EOS\n",_MD5_Final,"awplayer",
             "HlsParserPrefetch",0x6e2);
    }
    *(undefined4 *)&parser[1].field_0x4 = 7;
    ret = -1;
    goto LAB_00175d3c;
  }
  *(undefined4 *)((long)&parser[0x3c3].ops + 4) = *(undefined4 *)((long)&parser[0x14].ops + 4);
  uVar3 = *(undefined4 *)&parser[9].field_0x4;
  parser[0x3c4].type = parser[9].type;
  *(undefined4 *)&parser[0x3c4].field_0x4 = uVar3;
  cb.callback = CallbackProcess;
  streamContorlTask.cmd = 0x109;
  streamContorlTask.param = &cb;
  streamContorlTask.next = &streamContorlTask1;
  streamContorlTask1.cmd = 0x110;
  streamContorlTask1.param = (void *)0x0;
  streamContorlTask1.next = (ContorlTask *)0x0;
  cb.pUserData = parser;
  pthread_mutex_lock((pthread_mutex_t *)(parser + 2));
  *(undefined8 *)(parser + 0x1f) = 0;
  pthread_mutex_unlock((pthread_mutex_t *)(parser + 2));
  iVar7 = CdxStreamOpen_Retry((CdxDataSourceT_conflict *)&parser[8].ops,
                              (pthread_mutex_t *)(parser + 2),(cdx_bool *)((long)&parser[1].ops + 4)
                              ,(CdxStreamT **)(parser + 0x1f),&streamContorlTask,
                              *(int64_t *)(parser + 0x3cf));
  if (iVar7 < 0) {
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: CdxStreamOpen fail\n",_MD5_Final,"awplayer","HlsParserPrefetch",0x6fd)
      ;
    }
    pthread_mutex_lock((pthread_mutex_t *)(parser + 2));
    if (*(long *)(parser + 0x1f) != 0) {
      CdxStreamClose(*(CdxStreamT **)(parser + 0x1f));
      *(undefined8 *)(parser + 0x1f) = 0;
    }
    pthread_mutex_unlock((pthread_mutex_t *)(parser + 2));
    if (*(int *)((long)&parser[1].ops + 4) != 0) {
      ret = -1;
      goto LAB_00175d3c;
    }
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31m CdxStreamOpen error!\x1b[0m\n",_pthread_mutex_destroy,
             "awplayer","HlsParserPrefetch",0x70f);
    }
    *(undefined4 *)&parser[1].field_0x4 = 3;
    t.tv_sec = 0;
    t.tv_nsec = 0;
    clock_gettime(0,(timespec *)&t);
    t.tv_sec = t.tv_sec + 1;
    iVar6 = pthread_rwlock_timedrdlock((pthread_rwlock_t *)&parser[0xd].ops,(timespec *)&t);
    pcVar4 = _MD5_Final;
    if ((iVar6 != 0) && (_GLOBAL_LOG_LEVEL < 4)) {
      piVar9 = __errno_location();
      pcVar10 = strerror(*piVar9);
      printf("%s: %s <%s:%u>: pthread_rwlock_timedrdlock error: %s\n",pcVar4,"awplayer",
             "HlsParserPrefetch",0x718,pcVar10);
    }
    cVar1 = *(char *)(*(long *)(parser + 0xd) + 0x338);
    pthread_rwlock_unlock((pthread_rwlock_t *)&parser[0xd].ops);
    if (cVar1 != '\0') {
      ret = -1;
      goto LAB_00175d3c;
    }
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: *************_NextSegment\n",_MD5_Final,"awplayer","HlsParserPrefetch"
             ,0x722);
    }
    goto LAB_0017513c;
  }
  if (0x14 < iVar7) {
    t_1.tv_sec = 0;
    t_1.tv_nsec = 0;
    clock_gettime(0,(timespec *)&t_1);
    t_1.tv_sec = t_1.tv_sec + 1;
    iVar6 = pthread_rwlock_timedrdlock((pthread_rwlock_t *)&parser[0xd].ops,(timespec *)&t_1);
    pcVar4 = _MD5_Final;
    if ((iVar6 != 0) && (_GLOBAL_LOG_LEVEL < 4)) {
      piVar9 = __errno_location();
      pcVar10 = strerror(*piVar9);
      printf("%s: %s <%s:%u>: pthread_rwlock_timedrdlock error: %s\n",pcVar4,"awplayer",
             "HlsParserPrefetch",0x728,pcVar10);
    }
    cVar1 = *(char *)(*(long *)(parser + 0xd) + 0x338);
    pthread_rwlock_unlock((pthread_rwlock_t *)&parser[0xd].ops);
    if ((cVar1 == '\0') && (*(int *)&parser[0x3c4].ops == 0)) {
      pthread_mutex_lock((pthread_mutex_t *)(parser + 2));
      CdxStreamClose(*(CdxStreamT **)(parser + 0x1f));
      *(undefined8 *)(parser + 0x1f) = 0;
      pthread_mutex_unlock((pthread_mutex_t *)(parser + 2));
      usleep(10000);
      goto LAB_0017513c;
    }
  }
  GetExtraDataContainer((CdxHlsParser *)parser,*(CdxStreamT **)(parser + 0x1f),(CdxParserT *)0x0);
  pthread_mutex_lock((pthread_mutex_t *)(parser + 2));
  if (*(int *)((long)&(parser[0x15].ops)->attribute + 4) != 0) {
    CdxParserControl((CdxParserT *)parser[0x1d].ops,8,(void *)0x0);
    bVar2 = true;
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: resetPtsShift\n",_MD5_Final,"awplayer","HlsParserPrefetch",0x73c);
    }
  }
  ret = CdxParserControl((CdxParserT *)(&parser[0x1d].ops)[parser[0x22].type],6,
                         *(void **)(parser + 0x1f));
  pthread_mutex_unlock((pthread_mutex_t *)(parser + 2));
  if (ret < 0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mCDX_PSR_CMD_REPLACE_STREAM fail, ret(%d)\x1b[0m\n",
             _pthread_mutex_destroy,"awplayer","HlsParserPrefetch",0x744,(ulong)(uint)ret);
    }
    *(undefined4 *)&parser[1].field_0x4 = 6;
    goto LAB_00175d3c;
  }
  t_2.tv_sec = 0;
  t_2.tv_nsec = 0;
  clock_gettime(0,(timespec *)&t_2);
  t_2.tv_sec = t_2.tv_sec + 1;
  iVar6 = pthread_rwlock_timedrdlock((pthread_rwlock_t *)&parser[0xd].ops,(timespec *)&t_2);
  pcVar4 = _MD5_Final;
  if ((iVar6 != 0) && (_GLOBAL_LOG_LEVEL < 4)) {
    piVar9 = __errno_location();
    pcVar10 = strerror(*piVar9);
    printf("%s: %s <%s:%u>: pthread_rwlock_timedrdlock error: %s\n",pcVar4,"awplayer",
           "HlsParserPrefetch",0x749,pcVar10);
  }
  if ((*(char *)(*(long *)(parser + 0xd) + 0x338) != '\0') &&
     (*(int *)((long)&parser[0x14].ops + 4) == *(int *)(*(long *)(parser + 0xd) + 0x348))) {
    if (*(int *)&parser[0x3c4].ops != 0) {
      notifyTimeShiftInfo((CdxHlsParser *)parser);
    }
    CdxParserControl((CdxParserT *)parser[0x1d].ops,7,(void *)0x0);
  }
  pthread_rwlock_unlock((pthread_rwlock_t *)&parser[0xd].ops);
  pthread_mutex_lock((pthread_mutex_t *)(parser + 2));
  if (*(int *)((long)&(parser[0x15].ops)->attribute + 4) != 0) {
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: set hls discontinuity\n",_MD5_Final,"awplayer","HlsParserPrefetch",
             0x758);
    }
    CdxParserControl((CdxParserT *)parser[0x1d].ops,0x1b,(void *)0x0);
    (*(code *)parser[0x11].ops)(*(undefined8 *)(parser + 0x12),0x104,0);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(parser + 2));
  cVar11 = CdxStreamSize(*(CdxStreamT **)(parser + 0x1f));
  *(cdx_int64 *)(parser + 0x16) = cVar11;
  ret = CdxParserPrefetch((CdxParserT *)(&parser[0x1d].ops)[parser[0x22].type],pkt);
  if (-1 < ret) goto LAB_00175b84;
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>: CdxParserPrefetch fail\n",_MD5_Final,"awplayer","HlsParserPrefetch",
           0x763);
  }
  if (*(int *)((long)&parser[1].ops + 4) != 0) {
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: forceStop\n",_MD5_Final,"awplayer","HlsParserPrefetch",0x766);
    }
    goto LAB_00175d3c;
  }
  cVar8 = CdxParserGetStatus((CdxParserT *)(&parser[0x1d].ops)[parser[0x22].type]);
  if ((cVar8 != 7) && (cVar8 != 3)) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31m prefetch error! ret(%d)\x1b[0m\n",_pthread_mutex_destroy,
             "awplayer","HlsParserPrefetch",0x772,(ulong)(uint)ret);
    }
    *(undefined4 *)&parser[1].field_0x4 = 6;
LAB_00175d3c:
    pthread_mutex_lock((pthread_mutex_t *)(parser + 2));
    parser[1].type = CDX_PARSER_MKV;
    pthread_mutex_unlock((pthread_mutex_t *)(parser + 2));
    pthread_cond_signal((pthread_cond_t *)(parser + 5));
    return ret;
  }
  goto LAB_0017513c;
}

