// 功能：使用互斥锁并通过条件变量通知等待者。
// rea decompile_all
// name: OggParserSeekTo
// address: 0x19af84
// body: available
// range: 0x19af84-0x19b22b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 OggParserSeekTo(CdxParserT *parser,cdx_int64 timeUs,SeekModeType seekModeType)

{
  uint uVar1;
  SeekModeType seekModeType_local;
  cdx_int64 timeUs_local;
  CdxParserT *parser_local;
  int ret;
  CdxOggParser *oggParser;
  
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: OggParserSeekTo start, timeUs = %lld\n",_pthread_join,"awplayer",
           "OggParserSeekTo",0x7f0,timeUs);
  }
  *(undefined4 *)&parser[7].ops = 0;
  *(undefined4 *)&parser[1].field_0x4 = 1;
  *(CdxParserTypeE *)&parser[0x5ab].field_0x4 = parser[0x5ab].type;
  if (timeUs < 0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mtimeUs invalid\x1b[0m\n",_pthread_mutex_destroy,"awplayer",
             "OggParserSeekTo",0x7f7);
    }
    *(undefined4 *)&parser[7].ops = 5;
    uVar1 = 0xffffffff;
  }
  else if ((ulong)timeUs < *(ulong *)(parser + 0x3aa)) {
    if (parser[9].type == CDX_PARSER_MOV) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mseekable = false\x1b[0m\n",_pthread_mutex_destroy,
               "awplayer","OggParserSeekTo",0x803);
      }
      *(undefined4 *)&parser[7].ops = 6;
      uVar1 = 0xffffffff;
    }
    else {
      pthread_mutex_lock((pthread_mutex_t *)&parser[1].ops);
      if (*(int *)((long)&parser[7].ops + 4) == 0) {
        *(undefined4 *)&parser[1].field_0x4 = 4;
        pthread_mutex_unlock((pthread_mutex_t *)&parser[1].ops);
        uVar1 = ogg_seek((CdxOggParser *)parser,timeUs);
        if (((int)uVar1 < 0) && (_GLOBAL_LOG_LEVEL < 7)) {
          printf("%s: %s <%s:%u>: \x1b[40;31mogg_seek fail, ret(%d)\x1b[0m\n",_pthread_mutex_destroy
                 ,"awplayer","OggParserSeekTo",0x815,(ulong)uVar1);
        }
        pthread_mutex_lock((pthread_mutex_t *)&parser[1].ops);
        *(undefined4 *)&parser[1].field_0x4 = 1;
        pthread_mutex_unlock((pthread_mutex_t *)&parser[1].ops);
        pthread_cond_signal((pthread_cond_t *)&parser[4].ops);
      }
      else {
        *(undefined4 *)&parser[7].ops = 4;
        pthread_mutex_unlock((pthread_mutex_t *)&parser[1].ops);
        uVar1 = 0xffffffff;
      }
    }
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 5) {
      printf("%s: %s <%s:%u>: PSR_EOS\n",_MD5_Update,"awplayer","OggParserSeekTo",0x7fd);
    }
    *(undefined4 *)&parser[7].ops = 7;
    uVar1 = 0;
  }
  return uVar1;
}

