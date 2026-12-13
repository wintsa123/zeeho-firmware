// 功能：功能未能确认；可见对 CdxStreamSeek、AmrGetFrameSizeByOffset 的调用。
// rea decompile_all
// name: __AmrParserSeekTo
// address: 0x1b9a2c
// body: available
// range: 0x1b9a2c-0x1b9d0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 __AmrParserSeekTo(CdxParserT *parser,cdx_int64 timeUs,SeekModeType seekModeType)

{
  cdx_int32 cVar1;
  long lVar2;
  SeekModeType seekModeType_local;
  cdx_int64 timeUs_local;
  CdxParserT *parser_local;
  cdx_int32 framesize;
  CdxParserT *__mptr;
  cdx_int32 rc;
  cdx_int32 frames;
  AmrParserImplS *impl;
  cdx_int64 offset;
  cdx_int32 i;
  cdx_int32 index;
  
  framesize = 0;
  rc = 1;
  frames = (cdx_int32)(timeUs / 20000);
  index = frames / 0x32;
  if (*(int *)&parser[8].ops <= index) {
    index = *(int *)&parser[8].ops + -1;
  }
  if (*(int *)&parser[8].field_0x4 == 0) {
    lVar2 = 6;
  }
  else {
    lVar2 = 9;
  }
  offset = lVar2 + *(long *)(&parser[9].type + (long)index * 2);
  __mptr = parser;
  impl = (AmrParserImplS *)parser;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: offset : %lld,  fileSize : %lld\n",_pthread_join,"awplayer",
           "__AmrParserSeekTo",0x10c,offset,*(longlong *)(parser + 5));
  }
  i = 0;
  do {
    if (index * -0x32 + frames <= i) {
LAB_001b9c74:
      if ((offset == impl->file_offset) ||
         (cVar1 = CdxStreamSeek(impl->stream,offset,0), cVar1 == 0)) {
        impl->framecounts = frames;
        impl->file_offset = offset;
        cVar1 = 0;
      }
      else {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mCdxStreamSeek fail\x1b[0m\n",_pthread_mutex_destroy,
                 "awplayer","__AmrParserSeekTo",0x11e);
        }
        cVar1 = -1;
      }
      return cVar1;
    }
    rc = AmrGetFrameSizeByOffset(impl,offset,impl->is_wide,&framesize);
    if (rc == 0) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: AMR_LACK_OF_DATA seek frame but lack of data!!\n",_usleep,"awplayer"
               ,"__AmrParserSeekTo",0x110);
      }
      goto LAB_001b9c74;
    }
    if (rc == -1) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mAMR_UNEXPECTED_ERROR when seeking, fail...\x1b[0m\n",
               _pthread_mutex_destroy,"awplayer","__AmrParserSeekTo",0x114);
      }
      return -1;
    }
    offset = offset + framesize;
    i = i + 1;
  } while( true );
}

