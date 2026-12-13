// 功能：功能未能确认；可见对 CdxBufferDestroy、__CdxBufferCreate 的调用。
// rea decompile_all
// name: AdjustBufferOfStreams
// address: 0x162628
// body: available
// range: 0x162628-0x162857 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cdx_int32 AdjustBufferOfStreams(Program *program)

{
  CdxBufferT *pCVar1;
  cdx_uint8 *pcVar2;
  Program *program_local;
  CdxListNodeS *__mptr_1;
  CdxListNodeS *__mptr;
  Stream *stream;
  
  for (stream = (Stream *)(program->mStreams).head; stream != (Stream *)&program->mStreams;
      stream = (Stream *)(stream->node).next) {
    if (stream == program->mTSParser->curVideo) {
      CdxBufferDestroy(stream->pes[0].mBuffer);
      CdxBufferDestroy(stream->pes[1].mBuffer);
      pCVar1 = (CdxBufferT *)__CdxBufferCreate(0,0x100000,0,0,"CdxTsParser.c",0xb6b);
      stream->pes[0].mBuffer = pCVar1;
      pCVar1 = (CdxBufferT *)__CdxBufferCreate(0,0x100000,0,0,"CdxTsParser.c",0xb6d);
      stream->pes[1].mBuffer = pCVar1;
      pcVar2 = malloc(0x200000);
      stream->probeBuf = pcVar2;
      stream->probeBufSize = 0x200000;
    }
    else if (stream == program->mTSParser->curMinorVideo) {
      CdxBufferDestroy(stream->pes[0].mBuffer);
      CdxBufferDestroy(stream->pes[1].mBuffer);
      pCVar1 = (CdxBufferT *)__CdxBufferCreate(0,0x80000,0,0,"CdxTsParser.c",0xb78);
      stream->pes[0].mBuffer = pCVar1;
      pCVar1 = (CdxBufferT *)__CdxBufferCreate(0,0x80000,0,0,"CdxTsParser.c",0xb7a);
      stream->pes[1].mBuffer = pCVar1;
      pcVar2 = malloc(0x100000);
      stream->probeBuf = pcVar2;
      stream->probeBufSize = 0x100000;
    }
    else {
      CdxBufferSetRange(stream->pes[0].mBuffer,0,0);
      CdxBufferSetRange(stream->pes[1].mBuffer,0,0);
      pcVar2 = malloc(0x25800);
      stream->probeBuf = pcVar2;
      stream->probeBufSize = 0x25800;
    }
    stream->mPayloadStarted = 0;
    stream->accessUnitStarted = 0;
    stream->tmpDataSize = 0;
    stream->pesIndex = 0;
  }
  return 0;
}

