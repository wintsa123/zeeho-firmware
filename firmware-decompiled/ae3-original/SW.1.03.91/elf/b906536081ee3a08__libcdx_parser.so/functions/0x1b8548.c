// 功能：功能未能确认；可见对 CdxStreamSeek、pthread_cond_signal 的调用。
// rea decompile_all
// name: __FlacParserSeekTo
// address: 0x1b8548
// body: available
// range: 0x1b8548-0x1b86df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 __FlacParserSeekTo(CdxParserT *parser,cdx_int64 timeUs,SeekModeType seekModeType)

{
  int iVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  cdx_int32 cVar5;
  SeekModeType seekModeType_local;
  cdx_int64 timeUs_local;
  CdxParserT *parser_local;
  CdxParserT *__mptr;
  cdx_int32 times;
  cdx_int32 samples;
  FlacParserImplS *impl;
  cdx_int64 offset;
  
  iVar4 = (int)((parser[8].type * timeUs) / 1000000);
  lVar3 = 0;
  if (*(long *)(parser + 9) != 0) {
    lVar3 = ((long)iVar4 * *(long *)(parser + 5)) / *(long *)(parser + 9);
  }
  offset = *(long *)(parser + 6) + lVar3;
  if ((CdxParserOpsS *)offset != parser[5].ops) {
    if (*(long *)(parser + 5) < offset) {
      offset = *(cdx_int64 *)(parser + 5);
    }
    cVar5 = CdxStreamSeek(*(CdxStreamT **)(parser + 1),offset,0);
    if (cVar5 != 0) {
      printf("%s: %s <%s:%u>: \x1b[40;31mCdxStreamSeek fail\x1b[0m\n",_pthread_mutex_destroy,
             "CdxFlacParser","__FlacParserSeekTo",0x412);
      return -1;
    }
  }
  parser[5].ops = (CdxParserOpsS *)offset;
  iVar1 = *(int *)((long)&parser[10].ops + 4);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar4 / iVar1;
  }
  *(long *)(parser + 10) = (long)(*(int *)((long)&parser[10].ops + 4) * (iVar2 + 1));
  CdxStreamSeek(*(CdxStreamT **)(parser + 1),(cdx_int64)parser[5].ops,0);
  pthread_cond_signal((pthread_cond_t *)(parser + 2));
  return 0;
}

