// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: ApeIndexSearch
// address: 0x1b3380
// body: available
// range: 0x1b3380-0x1b3673 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int ApeIndexSearch(CdxParserT *parser,cdx_int64 timeUs)

{
  int param5;
  cdx_int64 timeUs_local;
  CdxParserT *parser_local;
  cdx_int32 posdiff2;
  cdx_int32 posdiff1;
  cdx_int32 samplesindex;
  cdx_int32 timeindex;
  APEParserImpl *pApe;
  cdx_int32 frameindex;
  int ret;
  
  ret = 0;
  if (parser == (CdxParserT *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mpApe file parser lib has not been initiated!\x1b[0m\n",
             _pthread_mutex_destroy,"awplayer","ApeIndexSearch",0x81);
    }
    ret = -1;
  }
  else {
    param5 = (int)((double)timeUs / 1000000.0);
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: timeindex %d\n",_pthread_join,"awplayer","ApeIndexSearch",0x86,param5)
      ;
    }
    if (param5 < 0) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: pApe file seekUs negative\n",_usleep,"awplayer","ApeIndexSearch",
               0x9f);
      }
      frameindex = 0;
    }
    else {
      frameindex = 0;
      if (parser[0xb].type != CDX_PARSER_MOV) {
        frameindex = (uint)(parser[0xc].type * param5) / (uint)parser[0xb].type;
      }
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: frameindex %d\n",_pthread_join,"awplayer","ApeIndexSearch",0x8a,
               frameindex);
      }
      if (*(int *)&parser[0xb].ops + -1 < frameindex) {
        frameindex = *(int *)&parser[0xb].ops + -1;
      }
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: seek to frameindex : %d\n",_pthread_join,"awplayer","ApeIndexSearch",
             0xa2,frameindex);
    }
    *(cdx_int32 *)&parser[6].field_0x4 = frameindex;
    parser[0xf].ops = (CdxParserOpsS *)timeUs;
    *(undefined4 *)((long)&parser[0xe].ops + 4) = 1;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: pApe file seekUs currentframe %d\n",_pthread_join,"awplayer",
             "ApeIndexSearch",0xa7,*(int *)&parser[6].field_0x4);
    }
  }
  return ret;
}

