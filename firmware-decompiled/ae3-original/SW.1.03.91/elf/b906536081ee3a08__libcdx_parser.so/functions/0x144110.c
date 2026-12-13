// 功能：功能未能确认；可见对 FlvReaderCloseFile、pthread_mutex_destroy 的调用。
// rea decompile_all
// name: __CdxFlvParserClose
// address: 0x144110
// body: available
// range: 0x144110-0x144233 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cdx_int32 __CdxFlvParserClose(CdxParserT *parser)

{
  VdecFlvIn *s_00;
  CdxParserT *parser_local;
  VdecFlvIn *s;
  CdxFlvParserImplT *impl;
  CdxParserT *__mptr;
  
  parser[7].type = CDX_PARSER_MKV;
  s_00 = (VdecFlvIn *)parser[6].ops;
  if (s_00 != (VdecFlvIn *)0x0) {
    FlvReaderCloseFile(s_00);
    if ((s_00->dataChunk).buffer != (cdx_uint8 *)0x0) {
      free((s_00->dataChunk).buffer);
      (s_00->dataChunk).buffer = (cdx_uint8 *)0x0;
    }
    free(parser[6].ops);
    parser[6].ops = (CdxParserOpsS *)0x0;
  }
  if (parser[0x2f].ops != (CdxParserOpsS *)0x0) {
    free(parser[0x2f].ops);
    parser[0x2f].ops = (CdxParserOpsS *)0x0;
  }
  if (*(long *)(parser + 0x14) != 0) {
    free(*(void **)(parser + 0x14));
  }
  if (parser[0x18].ops != (CdxParserOpsS *)0x0) {
    free(parser[0x18].ops);
  }
  if (*(long *)(parser + 0x2b) != 0) {
    free(*(void **)(parser + 0x2b));
  }
  pthread_mutex_destroy((pthread_mutex_t *)(parser + 0x32));
  pthread_cond_destroy((pthread_cond_t *)(parser + 0x35));
  free(parser);
  return 0;
}

