// 功能：使用互斥锁并通过条件变量通知等待者。
// rea decompile_all
// name: TSPrefetch
// address: 0x166aec
// body: available
// range: 0x166aec-0x166f3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x166dac to 0x10e270 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 TSPrefetch(CdxParserT *parser,CdxPacketT *cdx_pkt)

{
  CdxParserOpsS **ppCVar1;
  cdx_int32 cVar2;
  void *__dest;
  CdxParserOpsS *pCVar3;
  CdxPacketT *cdx_pkt_local;
  CdxParserT *parser_local;
  cdx_int32 ret;
  cdx_uint8 *tmpBuf;
  CacheBuffer *mCacheBuffer;
  TSParser *mTSParser;
  
  if ((*(int *)((long)&parser[0x218].ops + 4) == 1) || (*(int *)((long)&parser[0x218].ops + 4) == 3)
     ) {
    if (*(int *)&parser[0x21f].ops == 7) {
      if (_GLOBAL_LOG_LEVEL < 5) {
        printf("%s: %s <%s:%u>: PSR_EOS\n",_MD5_Update,"awplayer","TSPrefetch",0x1316);
      }
      cVar2 = -1;
    }
    else if (*(int *)((long)&parser[0x218].ops + 4) == 3) {
      memcpy(cdx_pkt,parser + 0x5b5,0x50);
      cVar2 = 0;
    }
    else {
      pthread_mutex_lock((pthread_mutex_t *)(parser + 0x219));
      if (*(int *)&parser[0x21f].field_0x4 == 0) {
        *(undefined4 *)((long)&parser[0x218].ops + 4) = 2;
        pthread_mutex_unlock((pthread_mutex_t *)(parser + 0x219));
        ppCVar1 = &parser[0x12].ops;
        if ((*(uint *)&parser[0x13].field_0x4 < 0x140000) &&
           (parser[0x18fc7].type == CDX_PARSER_MOV)) {
          __dest = malloc(0x140000);
          if (__dest == (void *)0x0) {
            if (_GLOBAL_LOG_LEVEL < 6) {
              printf("%s: %s <%s:%u>: fail to reset cache buffer size from %d kB to %d kB.\n",
                     _usleep,"awplayer","TSPrefetch",0x134b,(uint)parser[0x13].type >> 10,0x500);
            }
          }
          else {
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: reset cache.readPos = %d, endPos = %d, validDataSize = %d\n",
                     _pthread_join,"awplayer","TSPrefetch",0x1333,
                     *(int *)((long)&parser[0x13].ops + 4),parser[0x14].type,
                     *(int *)&parser[0x13].field_0x4);
            }
            memcpy(__dest,(void *)((long)&(*ppCVar1)->control +
                                  (ulong)*(uint *)((long)&parser[0x13].ops + 4)),
                   (ulong)*(uint *)&parser[0x13].field_0x4);
            free(*ppCVar1);
            pCVar3 = malloc(0x140000);
            *ppCVar1 = pCVar3;
            if (*ppCVar1 == (CdxParserOpsS *)0x0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mwtf, fail to malloc cache buffer of %d kB.\x1b[0m\n"
                       ,_pthread_mutex_destroy,"awplayer","TSPrefetch",0x1339,0x500);
              }
                    /* WARNING: Subroutine does not return */
              abort();
            }
            memcpy(*ppCVar1,__dest,(ulong)*(uint *)&parser[0x13].field_0x4);
            *(undefined4 *)((long)&parser[0x13].ops + 4) = 0;
            parser[0x14].type = CDX_PARSER_UNKNOW;
            *(undefined4 *)&parser[0x13].ops = *(undefined4 *)&parser[0x13].field_0x4;
            parser[0x13].type = 0x140000;
            if ((uint)(parser[0x13].type - *(int *)&parser[0x13].field_0x4) <
                (uint)parser[0x5ba].type) {
              parser[0x14].type = *(CdxParserTypeE *)&parser[0x13].ops;
            }
            free(__dest);
          }
          parser[0x18fc7].type = CDX_PARSER_MKV;
        }
        cVar2 = GetEs((TSParser *)parser,cdx_pkt);
        pthread_mutex_lock((pthread_mutex_t *)(parser + 0x219));
        if (cVar2 < 0) {
          *(undefined4 *)((long)&parser[0x218].ops + 4) = 1;
        }
        else {
          memcpy(parser + 0x5b5,cdx_pkt,0x50);
          *(undefined4 *)((long)&parser[0x218].ops + 4) = 3;
        }
        pthread_mutex_unlock((pthread_mutex_t *)(parser + 0x219));
        pthread_cond_signal((pthread_cond_t *)(parser + 0x21c));
      }
      else {
        pthread_mutex_unlock((pthread_mutex_t *)(parser + 0x219));
        cVar2 = -1;
      }
    }
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: status != CDX_PSR_IDLE && status!= CDX_PSR_PREFETCHED, TSPrefetch invaild\n"
             ,_usleep,"awplayer","TSPrefetch",0x1310);
    }
    *(undefined4 *)&parser[0x21f].ops = 5;
    cVar2 = -1;
  }
  return cVar2;
}

