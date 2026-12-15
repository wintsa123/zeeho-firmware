// 功能：功能未能确认；可见对 FlvInit、__CdxFlvParserClose 的调用。
// rea decompile_all
// name: __CdxFlvParserCreate
// address: 0x144350
// body: available
// range: 0x144350-0x1444d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

CdxParserT * __CdxFlvParserCreate(CdxStreamT *stream,cdx_uint32 flags)

{
  cdx_uint32 flags_local;
  CdxStreamT *stream_local;
  cdx_int32 result;
  CdxFlvParserImplT *impl;
  
  if ((flags != 0) && (_GLOBAL_LOG_LEVEL < 3)) {
    printf("%s: %s <%s:%u>: Flv not support multi-stream yet...\n",_pthread_join,"awplayer",
           "__CdxFlvParserCreate",0xee0);
  }
  impl = FlvInit(&result);
  if (result < 0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mInitiate flv file parser lib module error.\x1b[0m\n",
             _pthread_mutex_destroy,"awplayer","__CdxFlvParserCreate",0xee7);
    }
    if (impl != (CdxFlvParserImplT *)0x0) {
      __CdxFlvParserClose(&impl->base);
    }
    impl = (CdxFlvParserImplT *)0x0;
  }
  else {
    (impl->base).ops = &flvParserOps;
    impl->stream = stream;
    impl->nVidPtsOffset = 0;
    impl->nAudPtsOffset = 0;
    impl->nSubPtsOffset = 0;
    impl->hasSyncVideo = '\0';
    impl->hasSyncAudio = '\0';
    impl->bFirstVidFrm = '\x01';
    (impl->curChunkInfo).nChkType = 0;
    (impl->curChunkInfo).nTotSize = 0;
    (impl->curChunkInfo).nReadSize = 0;
    pthread_mutex_init((pthread_mutex_t *)&impl->lock,(pthread_mutexattr_t *)0x0);
    pthread_cond_init((pthread_cond_t *)&impl->cond,(pthread_condattr_t *)0x0);
    impl->mStatus = 0;
    impl->mErrno = 1;
  }
  return &impl->base;
}

