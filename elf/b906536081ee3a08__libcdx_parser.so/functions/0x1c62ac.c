// 功能：功能未能确认；可见对 CdxStreamSeek 的调用。
// rea decompile_all
// name: __WavParserSeekTo
// address: 0x1c62ac
// body: available
// range: 0x1c62ac-0x1c64bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 __WavParserSeekTo(CdxParserT *parser,cdx_int64 timeUs,SeekModeType seekModeType)

{
  int iVar1;
  cdx_int32 cVar2;
  SeekModeType seekModeType_local;
  cdx_int64 timeUs_local;
  CdxParserT *parser_local;
  CdxParserT *__mptr;
  cdx_int32 nFrames;
  WavParserImplS *impl;
  cdx_int32 file_location;
  
  iVar1 = 0;
  if ((long)*(int *)&parser[9].field_0x4 != 0) {
    iVar1 = (int)(((timeUs / 1000000) * (long)*(int *)((long)&parser[6].ops + 4)) /
                 (long)*(int *)&parser[9].field_0x4);
  }
  file_location = iVar1 * parser[9].type + *(int *)&parser[8].ops;
  if ((CdxParserOpsS *)(long)file_location != parser[5].ops) {
    if ((0 < *(long *)(parser + 5)) && (*(long *)(parser + 5) < (long)file_location)) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: CdxStreamSeek overange, seek to(%d), filesz(%lld)\n",_usleep,
               "awplayer","__WavParserSeekTo",0x259,file_location,*(longlong *)(parser + 5));
      }
      file_location = (cdx_int32)*(undefined8 *)(parser + 5);
    }
    if (file_location < 0) {
      file_location = 0;
    }
    cVar2 = CdxStreamSeek(*(CdxStreamT **)(parser + 1),(long)file_location,0);
    if (cVar2 != 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mCdxStreamSeek fail\x1b[0m\n",_pthread_mutex_destroy,
               "awplayer","__WavParserSeekTo",0x261);
      }
      return -1;
    }
  }
  *(int *)((long)&parser[8].ops + 4) = iVar1;
  parser[5].ops = (CdxParserOpsS *)(long)file_location;
  if (_GLOBAL_LOG_LEVEL < 5) {
    printf("%s: %s <%s:%u>: TODO, seek to now...\n",_MD5_Update,"awplayer","__WavParserSeekTo",0x268
          );
  }
  return 0;
}

