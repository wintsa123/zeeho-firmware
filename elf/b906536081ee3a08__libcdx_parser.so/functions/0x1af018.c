// 功能：功能未能确认；可见对 CdxStreamSeek、CdxStreamRead 的调用。
// rea decompile_all
// name: VobSearchNextNvPack
// address: 0x1af018
// body: available
// range: 0x1af018-0x1af25b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cdx_int16 VobSearchNextNvPack(CdxMpgParserT *MpgParser,cdx_int64 *startFpPos,
                             cdx_uint8 *scrChangedFlag)

{
  cdx_uint8 *scrChangedFlag_local;
  cdx_int64 *startFpPos_local;
  CdxMpgParserT *MpgParser_local;
  cdx_uint32 curBaseSCR;
  cdx_uint32 nNext32bits;
  cdx_int32 redLen;
  MpgParserContextT *mMpgParserCxt;
  cdx_int64 curFpPos;
  cdx_uint8 *curPtr;
  cdx_uint8 *buf;
  
  buf = (cdx_uint8 *)0x0;
  curPtr = (cdx_uint8 *)0x0;
  redLen = 0;
  curBaseSCR = 0;
  nNext32bits = 0;
  mMpgParserCxt = MpgParser->pMpgParserContext;
  curFpPos = *startFpPos + 0x800;
  do {
    if (mMpgParserCxt->nFileLength <= curFpPos) {
      return -1;
    }
    CdxStreamSeek(mMpgParserCxt->pStreamT,curFpPos,0);
    redLen = CdxStreamRead(mMpgParserCxt->pStreamT,(mMpgParserCxt->mDataChunkT).pStartAddr,0x40000);
    (mMpgParserCxt->mDataChunkT).pEndPtr = (mMpgParserCxt->mDataChunkT).pStartAddr + redLen;
    for (buf = (mMpgParserCxt->mDataChunkT).pStartAddr; buf < (mMpgParserCxt->mDataChunkT).pEndPtr;
        buf = buf + 0x800) {
      CalculateBaseSCR(MpgParser,buf + 4,&curBaseSCR);
      if (mMpgParserCxt->bIsISO11172Flag == 0) {
        curPtr = buf + 0xd + ((ulong)buf[0xd] & 7) + 1;
      }
      else {
        curPtr = buf + 0xc;
      }
      nNext32bits = (uint)*curPtr << 0x18 | (uint)curPtr[1] << 0x10 | (uint)curPtr[2] << 8 |
                    (uint)curPtr[3];
      if (nNext32bits == 0x1bb) {
        *startFpPos = (cdx_int64)(buf + (curFpPos - (long)(mMpgParserCxt->mDataChunkT).pStartAddr));
        if (curBaseSCR == 0) {
          *scrChangedFlag = '\x01';
        }
        else {
          *scrChangedFlag = '\0';
        }
        return 1;
      }
      *startFpPos = (cdx_int64)(buf + (curFpPos - (long)(mMpgParserCxt->mDataChunkT).pStartAddr));
    }
    curFpPos = curFpPos + 0x40000;
  } while( true );
}

