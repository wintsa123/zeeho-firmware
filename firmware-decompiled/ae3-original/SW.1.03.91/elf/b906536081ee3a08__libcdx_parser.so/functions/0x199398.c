// 功能：使用互斥锁并通过条件变量通知等待者。
// rea decompile_all
// name: OggParserPrefetch
// address: 0x199398
// body: available
// range: 0x199398-0x1996bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 OggParserPrefetch(CdxParserT *parser,CdxPacketT *cdxPkt)

{
  int iVar1;
  CdxPacketT *cdxPkt_local;
  CdxParserT *parser_local;
  int ret;
  CdxOggParser *oggParser;
  
  if ((*(int *)&parser[1].field_0x4 == 1) || (*(int *)&parser[1].field_0x4 == 3)) {
    if (*(int *)&parser[1].field_0x4 == 3) {
      memcpy(cdxPkt,&parser[0x39f].ops,0x50);
      iVar1 = 0;
    }
    else if ((uint)*(CdxParserTypeE *)&parser[0x5ab].field_0x4 < (uint)parser[0x5ab].type) {
      memcpy(cdxPkt,*(void **)(&parser[0x3ab].type + (ulong)*(uint *)&parser[0x5ab].field_0x4 * 2),
             0x50);
      cdxPkt->buf = (void *)0x0;
      cdxPkt->buflen = 0;
      memcpy(&parser[0x39f].ops,cdxPkt,0x50);
      *(undefined4 *)&parser[1].field_0x4 = 3;
      iVar1 = 0;
    }
    else if (*(int *)&parser[7].ops == 7) {
      if (_GLOBAL_LOG_LEVEL < 5) {
        printf("%s: %s <%s:%u>: PSR_EOS\n",_MD5_Update,"awplayer","OggParserPrefetch",0x581);
      }
      iVar1 = -1;
    }
    else if (((parser[1].type & CDX_PARSER_FLAC) == CDX_PARSER_MOV) ||
            ((parser[1].type & CDX_PARSER_DASH) == CDX_PARSER_MOV)) {
      pthread_mutex_lock((pthread_mutex_t *)&parser[1].ops);
      if (*(int *)((long)&parser[7].ops + 4) == 0) {
        *(undefined4 *)&parser[1].field_0x4 = 2;
        pthread_mutex_unlock((pthread_mutex_t *)&parser[1].ops);
        iVar1 = ogg_read_packet((CdxOggParser *)parser,cdxPkt);
        pthread_mutex_lock((pthread_mutex_t *)&parser[1].ops);
        if (iVar1 < 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mogg_read_packet fail.\x1b[0m\n",
                   _pthread_mutex_destroy,"awplayer","OggParserPrefetch",0x598);
          }
          *(undefined4 *)&parser[1].field_0x4 = 1;
        }
        else {
          memcpy(&parser[0x39f].ops,cdxPkt,0x50);
          *(undefined4 *)&parser[1].field_0x4 = 3;
        }
        pthread_mutex_unlock((pthread_mutex_t *)&parser[1].ops);
        pthread_cond_signal((pthread_cond_t *)&parser[4].ops);
      }
      else {
        pthread_mutex_unlock((pthread_mutex_t *)&parser[1].ops);
        iVar1 = -1;
      }
    }
    else {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mDISABLE_VIDEO && DISABLE_AUDIO\x1b[0m\n",
               _pthread_mutex_destroy,"awplayer","OggParserPrefetch",0x586);
      }
      *(undefined4 *)&parser[7].ops = 6;
      iVar1 = -1;
    }
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mstatus != CDX_PSR_IDLE && status != CDX_PSR_PREFETCHED,                   OggParserPrefetch invaild\x1b[0m\n"
             ,_pthread_mutex_destroy,"awplayer","OggParserPrefetch",0x56d);
    }
    *(undefined4 *)&parser[7].ops = 5;
    iVar1 = -1;
  }
  return iVar1;
}

