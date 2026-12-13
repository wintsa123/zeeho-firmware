// 功能：使用互斥锁并通过条件变量通知等待者。
// rea decompile_all
// name: __PlsParserInit
// address: 0x1d1784
// body: available
// range: 0x1d1784-0x1d1bc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __PlsParserInit(CdxParserT *parser)

{
  int iVar1;
  cdx_int32 cVar2;
  long lVar3;
  PlsItemT *item_00;
  CdxParserT *parser_local;
  CdxMediaInfoT *pMediaInfo;
  int ret;
  PlsItemT *item;
  PlaylistT *pls;
  CdxPlsParser *plsParser;
  cdx_uint32 i;
  
  if (_GLOBAL_LOG_LEVEL < 5) {
    printf("%s: %s <%s:%u>: CdxPlsOpenThread start\n",_MD5_Update,"awplayer","__PlsParserInit",0x437
          );
  }
  iVar1 = DownloadParsePls((CdxPlsParser *)parser);
  if (iVar1 < 0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mDownloadParsePls fail\x1b[0m\n",_pthread_mutex_destroy,
             "awplayer","__PlsParserInit",0x43c);
    }
LAB_001d1b40:
    *(undefined4 *)&parser[1].field_0x4 = 2;
    pthread_mutex_lock((pthread_mutex_t *)(parser + 2));
    parser[1].type = CDX_PARSER_MKV;
    pthread_mutex_unlock((pthread_mutex_t *)(parser + 2));
    pthread_cond_signal((pthread_cond_t *)(parser + 5));
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mCdxPlsOpenThread fail\x1b[0m\n",_pthread_mutex_destroy,
             "awplayer","__PlsParserInit",0x496);
    }
    iVar1 = -1;
  }
  else {
    lVar3 = *(long *)(parser + 0xd);
    item_00 = *(PlsItemT **)(lVar3 + 8);
    for (i = 0; i < *(uint *)(lVar3 + 0x10); i = i + 1) {
      SetDataSouceForPlsSegment(item_00,(CdxDataSourceT *)&parser[8].ops);
      if (i == 0) {
        iVar1 = CdxParserPrepare((CdxDataSourceT *)&parser[8].ops,0x40,
                                 (pthread_mutex_t *)(parser + 2),
                                 (cdx_bool *)((long)&parser[1].ops + 4),
                                 (CdxParserT **)&parser[0xe].ops,(CdxStreamT **)(parser + 0xf),
                                 (ContorlTask *)0x0,(ContorlTask *)0x0);
        if (iVar1 < 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mCreatMediaParser fail\x1b[0m\n",
                   _pthread_mutex_destroy,"awplayer","__PlsParserInit",0x452);
          }
          goto LAB_001d1b40;
        }
        cVar2 = CdxParserGetMediaInfo
                          ((CdxParserT *)parser[0xe].ops,(CdxMediaInfoT *)&parser[0x10].ops);
        if (cVar2 < 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mplsParser->child getMediaInfo error!\x1b[0m\n",
                   _pthread_mutex_destroy,"awplayer","__PlsParserInit",0x459);
          }
          goto LAB_001d1b40;
        }
        *(long *)(lVar3 + 0x18) = *(long *)(lVar3 + 0x18) + item_00->durationUs;
        break;
      }
    }
    parser[0x10].ops = (CdxParserOpsS *)0xffffffffffffffff;
    *(undefined4 *)&parser[0x11].field_0x4 = 1;
    *(undefined4 *)&parser[0x11].ops = 1;
    *(undefined4 *)((long)&parser[0x11].ops + 4) = 0;
    parser[0x13].type = (CdxParserTypeE)(*(long *)(lVar3 + 0x18) / 1000);
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: duration: %lld ms, %u ms\n",_pthread_join,"awplayer","__PlsParserInit"
             ,0x486,*(long *)(lVar3 + 0x18) / 1000,parser[0x13].type);
    }
    *(undefined4 *)&parser[1].field_0x4 = 0;
    pthread_mutex_lock((pthread_mutex_t *)(parser + 2));
    parser[1].type = CDX_PARSER_MKV;
    pthread_mutex_unlock((pthread_mutex_t *)(parser + 2));
    pthread_cond_signal((pthread_cond_t *)(parser + 5));
    if (_GLOBAL_LOG_LEVEL < 5) {
      printf("%s: %s <%s:%u>: CdxPlsOpenThread success\n",_MD5_Update,"awplayer","__PlsParserInit",
             0x48d);
    }
    iVar1 = 0;
  }
  return iVar1;
}

