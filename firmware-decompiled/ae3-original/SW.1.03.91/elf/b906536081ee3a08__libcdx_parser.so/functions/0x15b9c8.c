// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: PrintTsStatus
// address: 0x15b9c8
// body: available
// range: 0x15b9c8-0x15bbdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void PrintTsStatus(TSParser *mTSParser)

{
  TSParser *mTSParser_local;
  CdxListNodeS *__mptr_2;
  CdxListNodeS *__mptr_3;
  CdxListNodeS *__mptr_1;
  CdxListNodeS *__mptr;
  Stream *stream;
  Program *program;
  
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: mProgramCount = %u, mStreamCount = %u\n",_pthread_join,"awplayer",
           "PrintTsStatus",0x86,(uint)mTSParser->mProgramCount,mTSParser->mStreamCount);
  }
  for (program = (Program *)(mTSParser->mPrograms).head; program != (Program *)&mTSParser->mPrograms
      ; program = (Program *)(program->node).next) {
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: mProgramNumber = 0x%04x, mProgramMapPID = 0x%04x, mStreamCount = %u, audioCount = %u, videoCount = %u, subsCount = %u, metaCount = %u, program = %p \n"
             ,_pthread_join,"awplayer","PrintTsStatus",0x98,program->mProgramNumber,
             program->mProgramMapPID,program->mStreamCount,program->audioCount,program->videoCount,
             program->subsCount,program->metaCount,program);
    }
    for (stream = (Stream *)(program->mStreams).head; stream != (Stream *)&program->mStreams;
        stream = (Stream *)(stream->node).next) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: mElementaryPID = 0x%04x, mStreamType = 0x%04x, mMediaType = %u, codec_id = 0x%x \n"
               ,_pthread_join,"awplayer","PrintTsStatus",0xa2,stream->mElementaryPID,
               stream->mStreamType,stream->mMediaType,stream->codec_id);
      }
    }
  }
  return;
}

