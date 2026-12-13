// 功能：功能未能确认；可见对 CdxBufferGetSize、CdxBufferGetData 的调用。
// rea decompile_all
// name: StreamFlush
// address: 0x15d984
// body: available
// range: 0x15d984-0x15dbcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

status_t StreamFlush(Stream *mStream)

{
  cdx_uint32 cVar1;
  status_t sVar2;
  CdxBufferT *buf;
  cdx_uint8 *pcVar3;
  CdxBitReaderT *br_00;
  Stream *mStream_local;
  status_t err;
  CdxBitReaderT *br;
  CdxBufferT *mBuffer;
  cdx_uint32 size;
  
  buf = mStream->pes[mStream->pesIndex].mBuffer;
  size = CdxBufferGetSize(buf);
  if (size == 0) {
    if (mStream->tmpDataSize == 0) {
      cVar1 = CdxBufferGetSize(mStream->pes[(int)(uint)(mStream->pesIndex == 0)].mBuffer);
      if (cVar1 != 0) {
        (mStream->accessUnit).pts = mStream->pes[(int)(uint)(mStream->pesIndex == 0)].pts;
        pcVar3 = CdxBufferGetData(mStream->pes[(int)(uint)(mStream->pesIndex == 0)].mBuffer);
        (mStream->accessUnit).data = pcVar3;
        cVar1 = CdxBufferGetSize(mStream->pes[(int)(uint)(mStream->pesIndex == 0)].mBuffer);
        (mStream->accessUnit).size = (ulong)cVar1;
        mStream->mProgram->mTSParser->currentES = mStream;
        CdxBufferSetRange(mStream->pes[(int)(uint)(mStream->pesIndex == 0)].mBuffer,0,0);
      }
      return OK;
    }
    CdxBufferAppend(buf,mStream->tmpBuf,mStream->tmpDataSize);
    size = mStream->tmpDataSize;
    mStream->tmpDataSize = 0;
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: flushing stream 0x%04x size = %d\n",_pthread_join,"awplayer",
           "StreamFlush",0x41e,mStream->mElementaryPID,size);
  }
  pcVar3 = CdxBufferGetData(buf);
  br_00 = (CdxBitReaderT *)CdxBitReaderCreate(pcVar3,size);
  sVar2 = parsePES(mStream,br_00);
  CdxBitReaderDestroy(br_00);
  return sVar2;
}

