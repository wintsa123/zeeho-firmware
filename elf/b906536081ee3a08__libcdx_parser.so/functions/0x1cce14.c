// 功能：功能未能确认；可见对 CdxStreamClose、CdxParserClose 的调用。
// rea decompile_all
// name: __Id3v2ParserClose
// address: 0x1cce14
// body: available
// range: 0x1cce14-0x1ccf47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 __Id3v2ParserClose(CdxParserT *parser)

{
  CdxParserT *parser_local;
  CdxParserT *__mptr;
  Id3v2ParserImplS *impl;
  
  if ((*(long *)(parser + 1) == 0) || ((parser[0x149].type & 0x20000) != CDX_PARSER_MOV)) {
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: id3v2 success stream to its child, child close stream!\n",
             _pthread_join,"awplayer","__Id3v2ParserClose",0x10f);
    }
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: id3v2 close stream it self...\n",_pthread_join,"awplayer",
             "__Id3v2ParserClose",0x109);
    }
    CdxStreamClose(*(CdxStreamT **)(parser + 1));
    *(undefined8 *)(parser + 1) = 0;
  }
  if (parser[2].ops != (CdxParserOpsS *)0x0) {
    CdxParserClose((CdxParserT *)parser[2].ops);
    parser[2].ops = (CdxParserOpsS *)0x0;
  }
  pthread_mutex_destroy((pthread_mutex_t *)&parser[0x149].ops);
  EraseId3(&parser[0x354].ops);
  free(parser);
  return 0;
}

