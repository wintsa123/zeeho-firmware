// 功能：功能未能确认；可见对 MpgOpenFindNextStartCode、MpgReadFindStartCode 的调用。
// rea decompile_all
// name: MpgReadJudgePacket
// address: 0x1ac278
// body: available
// range: 0x1ac278-0x1ac453 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cdx_uint8 *
MpgReadJudgePacket(CdxMpgParserT *MpgParser,cdx_uint8 *cur_ptr,cdx_uint32 code,cdx_int16 *result)

{
  cdx_int16 *result_local;
  cdx_uint32 code_local;
  cdx_uint8 *cur_ptr_local;
  CdxMpgParserT *MpgParser_local;
  cdx_int16 nRet;
  cdx_uint32 packet_length;
  cdx_bool flag3;
  cdx_bool flag2;
  cdx_bool flag1;
  MpgParserContextT *mMpgParserCxt;
  cdx_uint8 *curBuf;
  
  mMpgParserCxt = MpgParser->pMpgParserContext;
  flag1 = (cdx_bool)(code != mMpgParserCxt->nVideoId);
  if ((code == mMpgParserCxt->nAudioId) || (mMpgParserCxt->nAudioId != 0x1bd)) {
    flag2 = 0;
  }
  else {
    flag2 = 1;
  }
  if (((code & 0xe0) == 0xc0) || (mMpgParserCxt->nAudioId == 0x1bd)) {
    flag3 = 0;
  }
  else {
    flag3 = 1;
  }
  *result = -1;
  curBuf = cur_ptr;
  if ((flag1 != 0) && ((flag2 != 0 || (flag3 != 0)))) {
    packet_length = (cdx_uint32)CONCAT11(cur_ptr[4],cur_ptr[5]);
    (mMpgParserCxt->mDataChunkT).pReadPtr = cur_ptr + (ulong)packet_length + 6;
    if ((mMpgParserCxt->mDataChunkT).pEndPtr < (mMpgParserCxt->mDataChunkT).pReadPtr) {
      (mMpgParserCxt->mDataChunkT).pReadPtr = (mMpgParserCxt->mDataChunkT).pEndPtr;
    }
    if (packet_length == 0xffff) {
      curBuf = MpgOpenFindNextStartCode(MpgParser,cur_ptr + 6,(mMpgParserCxt->mDataChunkT).pEndPtr);
      if ((curBuf != (cdx_uint8 *)0x0) && (curBuf < (mMpgParserCxt->mDataChunkT).pReadPtr)) {
        (mMpgParserCxt->mDataChunkT).pReadPtr = curBuf;
      }
    }
    curBuf = MpgReadFindStartCode(MpgParser,&nRet);
    *result = nRet;
  }
  return curBuf;
}

