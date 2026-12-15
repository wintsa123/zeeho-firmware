// 功能：功能未能确认；可见对 GetNextFrame、GetBeforeFrame 的调用。
// rea decompile_all
// name: __AacParserSeekTo
// address: 0x1c3f9c
// body: available
// range: 0x1c3f9c-0x1c42df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 __AacParserSeekTo(CdxParserT *parser,cdx_int64 timeUs,SeekModeType seekModeType)

{
  long lVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  SeekModeType seekModeType_local;
  cdx_int64 timeUs_local;
  CdxParserT *parser_local;
  int skipframeN_1;
  CdxParserT *__mptr;
  cdx_int32 ret;
  cdx_int32 nFrames;
  AacParserImplS *impl;
  int skipframeN;
  int i;
  
  if (*(int *)&parser[6].ops == 0) {
    lVar4 = (timeUs / 1000000) * (long)*(int *)&parser[7].field_0x4;
    lVar1 = lVar4 + 0x3ff;
    if (-1 < lVar4) {
      lVar1 = lVar4;
    }
    *(int *)((long)&parser[6].ops + 4) = (int)(lVar1 >> 10);
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: bSeekable = 0,timeUs %lld,impl->nFrames %d !\n",_MD5_Final,"awplayer",
             "__AacParserSeekTo",0x679,timeUs,*(int *)((long)&parser[6].ops + 4));
    }
  }
  else {
    lVar4 = (timeUs / 1000000) * (long)*(int *)&parser[7].field_0x4;
    lVar1 = lVar4 + 0x3ff;
    if (-1 < lVar4) {
      lVar1 = lVar4;
    }
    iVar2 = (int)(lVar1 >> 10);
    if (*(int *)((long)&parser[6].ops + 4) < iVar2) {
      skipframeN = iVar2 - *(int *)((long)&parser[6].ops + 4);
      for (i = 0; i < skipframeN; i = i + 1) {
        iVar2 = GetNextFrame((AacParserImplS *)parser);
        if (parser[0x1209].type == CDX_PARSER_MKV) {
          skipframeN = i;
          break;
        }
        if (iVar2 < 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mGetNextFrame error\x1b[0m\n",_pthread_mutex_destroy,
                   "awplayer","__AacParserSeekTo",0x68a);
          }
          return -1;
        }
      }
      *(int *)((long)&parser[6].ops + 4) = *(int *)((long)&parser[6].ops + 4) + skipframeN;
    }
    else if (iVar2 < *(int *)((long)&parser[6].ops + 4)) {
      iVar2 = *(int *)((long)&parser[6].ops + 4) - iVar2;
      for (i = 0; i < iVar2; i = i + 1) {
        iVar3 = GetBeforeFrame((AacParserImplS *)parser);
        if (iVar3 < 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mGetBeforeFrame error\x1b[0m\n",_pthread_mutex_destroy
                   ,"awplayer","__AacParserSeekTo",0x699);
          }
          return -1;
        }
      }
      *(int *)((long)&parser[6].ops + 4) = *(int *)((long)&parser[6].ops + 4) - iVar2;
      parser[0x1209].type = CDX_PARSER_MOV;
    }
    pthread_cond_signal((pthread_cond_t *)&parser[1].ops);
    if (_GLOBAL_LOG_LEVEL < 5) {
      printf("%s: %s <%s:%u>: TODO, seek to now...\n",_MD5_Update,"awplayer","__AacParserSeekTo",
             0x6a3);
    }
  }
  return 0;
}

