// 功能：功能未能确认；可见对 EraseId3、CdxStreamClose 的调用。
// rea decompile_all
// name: CdxMp3ParserClose
// address: 0x1bdb18
// body: available
// range: 0x1bdb18-0x1bdc57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int32_t CdxMp3ParserClose(CdxParserT *parser)

{
  int32_t iVar1;
  CdxParserT *parser_local;
  MP3ParserImpl *mp3;
  
  if (parser == (CdxParserT *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mMp3 file parser prefetch failed!\x1b[0m\n",
             _pthread_mutex_destroy,"awplayer","CdxMp3ParserClose",0x5da);
    }
    iVar1 = -1;
  }
  else {
    if (*(long *)(parser + 6) != 0) {
      free(*(void **)(parser + 6));
      *(undefined8 *)(parser + 6) = 0;
    }
    if (parser[5].ops != (CdxParserOpsS *)0x0) {
      free(parser[5].ops);
      parser[5].ops = (CdxParserOpsS *)0x0;
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: Mp3 Parser Close...\n",_pthread_join,"awplayer","CdxMp3ParserClose",
             0x5fc);
    }
    EraseId3(parser + 0xc);
    if (*(long *)(parser + 1) != 0) {
      CdxStreamClose(*(CdxStreamT **)(parser + 1));
      *(undefined8 *)(parser + 1) = 0;
    }
    pthread_cond_destroy((pthread_cond_t *)&parser[2].ops);
    free(parser);
    iVar1 = 0;
  }
  return iVar1;
}

