// 功能：使用互斥锁并通过条件变量通知等待者。
// rea decompile_all
// name: __PlsParserPrefetch
// address: 0x1d0264
// body: available
// range: 0x1d0264-0x1d092f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 __PlsParserPrefetch(CdxParserT *parser,CdxPacketT *pkt)

{
  uint uVar1;
  CdxPacketT *pkt_local;
  CdxParserT *parser_local;
  CdxMediaInfoT mediaInfo;
  int mErrno;
  CdxPlsParser *plsParser;
  int ret;
  
  if ((parser[1].type != CDX_PARSER_MKV) && (parser[1].type != CDX_PARSER_TS)) {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: status != CDX_PLS_IDLE && status != CDX_PLS_PREFETCHED, PlsParserPrefetch invaild\n"
             ,_usleep,"awplayer","__PlsParserPrefetch",0x290);
    }
    *(undefined4 *)&parser[1].field_0x4 = 5;
    return -1;
  }
  if (*(int *)&parser[1].field_0x4 == 7) {
    if (_GLOBAL_LOG_LEVEL < 5) {
      printf("%s: %s <%s:%u>: PSR_EOS\n",_MD5_Update,"awplayer","__PlsParserPrefetch",0x296);
    }
    return -1;
  }
  if (parser[1].type == CDX_PARSER_TS) {
    memcpy(pkt,&parser[0x3a5].ops,0x50);
    return 0;
  }
  pthread_mutex_lock((pthread_mutex_t *)(parser + 2));
  if (*(int *)((long)&parser[1].ops + 4) != 0) {
    pthread_mutex_unlock((pthread_mutex_t *)(parser + 2));
    return -1;
  }
  parser[1].type = CDX_PARSER_ASF;
  pthread_mutex_unlock((pthread_mutex_t *)(parser + 2));
  memset(pkt,0,0x50);
  ret = CdxParserPrefetch((CdxParserT *)parser[0xe].ops,pkt);
  if (ret < 0) {
    uVar1 = CdxParserGetStatus((CdxParserT *)parser[0xe].ops);
    if (uVar1 == 7) {
      pthread_mutex_lock((pthread_mutex_t *)(parser + 2));
      if (*(int *)((long)&parser[1].ops + 4) == 0) {
        CdxParserClose((CdxParserT *)parser[0xe].ops);
        parser[0xe].ops = (CdxParserOpsS *)0x0;
        *(undefined8 *)(parser + 0xf) = 0;
        pthread_mutex_unlock((pthread_mutex_t *)(parser + 2));
        *(int *)&parser[0xd].ops = *(int *)&parser[0xd].ops + 1;
        if (_GLOBAL_LOG_LEVEL < 5) {
          printf("%s: %s <%s:%u>: curSeqNum = %d\n",_MD5_Update,"awplayer","__PlsParserPrefetch",
                 0x2bf,*(int *)&parser[0xd].ops);
        }
        ret = plsSelectNextSegment((CdxPlsParser *)parser);
        if (ret < 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mSelect Next Segment fail.\x1b[0m\n",
                   _pthread_mutex_destroy,"awplayer","__PlsParserPrefetch",0x2c3);
          }
          *(undefined4 *)&parser[1].field_0x4 = 6;
        }
        else if (ret == 0) {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: plsParser->status = PSR_EOS\n",_pthread_join,"awplayer",
                   "__PlsParserPrefetch",0x2c9);
          }
          *(undefined4 *)&parser[1].field_0x4 = 7;
          ret = -1;
        }
        else {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: replace parser\n",_pthread_join,"awplayer","__PlsParserPrefetch"
                   ,0x2ce);
          }
          ret = CdxParserPrepare((CdxDataSourceT *)&parser[8].ops,0x40,
                                 (pthread_mutex_t *)(parser + 2),
                                 (cdx_bool *)((long)&parser[1].ops + 4),
                                 (CdxParserT **)&parser[0xe].ops,(CdxStreamT **)(parser + 0xf),
                                 (ContorlTask *)0x0,(ContorlTask *)0x0);
          if (ret < 0) {
            *(undefined4 *)&parser[0xd].ops = 0xffffffff;
            if (*(int *)((long)&parser[1].ops + 4) == 0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mCdxParserPrepare fail\x1b[0m\n",
                       _pthread_mutex_destroy,"awplayer","__PlsParserPrefetch",0x2d7);
              }
              *(undefined4 *)&parser[1].field_0x4 = 6;
            }
          }
          else {
            ret = CdxParserGetMediaInfo((CdxParserT *)parser[0xe].ops,&mediaInfo);
            if (ret < 0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31m CdxParserGetMediaInfo fail. ret(%d)\x1b[0m\n",
                       _pthread_mutex_destroy,"awplayer","__PlsParserPrefetch",0x2e1,
                       (ulong)(uint)ret);
              }
              *(undefined4 *)&parser[1].field_0x4 = 6;
            }
            else {
              ret = CdxParserPrefetch((CdxParserT *)parser[0xe].ops,pkt);
              if (-1 < ret) goto LAB_001d0808;
              if (*(int *)((long)&parser[1].ops + 4) == 0) {
                if (_GLOBAL_LOG_LEVEL < 7) {
                  printf("%s: %s <%s:%u>: \x1b[40;31m prefetch error! ret(%d)\x1b[0m\n",
                         _pthread_mutex_destroy,"awplayer","__PlsParserPrefetch",0x2eb,
                         (ulong)(uint)ret);
                }
                *(undefined4 *)&parser[1].field_0x4 = 6;
              }
            }
          }
        }
      }
      else {
        *(undefined4 *)&parser[1].field_0x4 = 4;
        ret = -1;
        pthread_mutex_unlock((pthread_mutex_t *)(parser + 2));
      }
    }
    else {
      *(uint *)&parser[1].field_0x4 = uVar1;
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mCdxParserPrefetch mErrno = %d\x1b[0m\n",
               _pthread_mutex_destroy,"awplayer","__PlsParserPrefetch",0x2f4,(ulong)uVar1);
      }
    }
    pthread_mutex_lock((pthread_mutex_t *)(parser + 2));
    parser[1].type = CDX_PARSER_MKV;
    pthread_mutex_unlock((pthread_mutex_t *)(parser + 2));
    pthread_cond_signal((pthread_cond_t *)(parser + 5));
  }
  else {
LAB_001d0808:
    pkt->pts = pkt->pts + *(long *)(parser + 0xe);
    memcpy(&parser[0x3a5].ops,pkt,0x50);
    pthread_mutex_lock((pthread_mutex_t *)(parser + 2));
    parser[1].type = CDX_PARSER_TS;
    pthread_mutex_unlock((pthread_mutex_t *)(parser + 2));
    pthread_cond_signal((pthread_cond_t *)(parser + 5));
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: CdxParserPrefetch pkt->pts=%lld, pkt->type=%d, pkt->length=%d\n",
             _pthread_join,"awplayer","__PlsParserPrefetch",0x300,pkt->pts,pkt->type,pkt->length);
    }
    ret = 0;
  }
  return ret;
}

