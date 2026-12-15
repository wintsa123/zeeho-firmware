// 功能：功能未能确认；可见对 CdxMovInit、CdxAtomicSet 的调用。
// rea decompile_all
// name: __CdxMovParserOpen
// address: 0x12571c
// body: available
// range: 0x12571c-0x125a63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

CdxParserT * __CdxMovParserOpen(CdxStreamT *stream,cdx_uint32 flags)

{
  cdx_uint32 cVar1;
  cdx_uint32 flags_local;
  CdxStreamT *stream_local;
  int result;
  MOVContext *c;
  CdxMovParser *tmpMovPsr;
  
  if ((flags != 0) && (_GLOBAL_LOG_LEVEL < 3)) {
    printf("%s: %s <%s:%u>: mov parser is not support multi-stream yet!!!\n",_pthread_join,
           "awplayer","__CdxMovParserOpen",0x51b);
  }
  tmpMovPsr = CdxMovInit(&result);
  if (tmpMovPsr == (CdxMovParser *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mInitiate mov file parser lib module failed!\x1b[0m\n",
             _pthread_mutex_destroy,"awplayer","__CdxMovParserOpen",0x522);
    }
  }
  else {
    c = tmpMovPsr->privData;
    tmpMovPsr->mErrno = 1;
    tmpMovPsr->mStatus = 0;
    tmpMovPsr->stream = stream;
    CdxAtomicSet(&tmpMovPsr->ref,1);
    cVar1 = CdxStreamAttribute(stream);
    if ((cVar1 & 1) == 0) {
      c->bSeekAble = 0;
    }
    else {
      c->bSeekAble = 1;
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: --- c->bSeekAble = %d\n",_pthread_join,"awplayer","__CdxMovParserOpen"
             ,0x538,c->bSeekAble);
    }
    (tmpMovPsr->parserinfo).ops = &movParserOps;
    if (-1 < result) {
      if ((flags & 0x1000) != 0) {
        if (_GLOBAL_LOG_LEVEL < 4) {
          printf("%s: %s <%s:%u>: smooth streaming...\n",_MD5_Final,"awplayer","__CdxMovParserOpen",
                 0x543);
        }
        tmpMovPsr->bSmsSegment = 1;
        c->bSmsSegment = 1;
      }
      if ((flags & 0x8000) != 0) {
        if (_GLOBAL_LOG_LEVEL < 4) {
          printf("%s: %s <%s:%u>: playready smooth streaming...\n",_MD5_Final,"awplayer",
                 "__CdxMovParserOpen",0x549);
        }
        c->bPlayreadySegment = 1;
      }
      if ((flags & 0x200) != 0) {
        if (_GLOBAL_LOG_LEVEL < 4) {
          printf("%s: %s <%s:%u>: ---- flags = %x\n",_MD5_Final,"awplayer","__CdxMovParserOpen",
                 0x54f,flags);
        }
        tmpMovPsr->bDashSegment = 1;
        c->bDash = 1;
      }
      tmpMovPsr->nVidPtsOffset = 0;
      tmpMovPsr->nAudPtsOffset = 0;
      tmpMovPsr->nSubPtsOffset = 0;
      return &tmpMovPsr->parserinfo;
    }
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mInitiate mov file parser lib module error!\x1b[0m\n",
             _pthread_mutex_destroy,"awplayer","__CdxMovParserOpen",0x53e);
    }
  }
  if (stream != (CdxStreamT *)0x0) {
    CdxStreamClose(stream);
  }
  return (CdxParserT *)0x0;
}

