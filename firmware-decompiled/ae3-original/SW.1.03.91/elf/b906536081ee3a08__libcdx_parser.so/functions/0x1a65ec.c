// 功能：功能未能确认；可见对 CdxStreamSeek、CdxStreamRead 的调用。
// rea decompile_all
// name: CheckVideoAudioInfo
// address: 0x1a65ec
// body: available
// range: 0x1a65ec-0x1a6a1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CheckVideoAudioInfo(CdxMpgParserT *MpgParser,cdx_uint32 *fstSysPos)

{
  cdx_int32 cVar1;
  cdx_int64 cVar2;
  cdx_uint32 *fstSysPos_local;
  CdxMpgParserT *MpgParser_local;
  cdx_uint8 findSeqFlag;
  cdx_uint8 flag3;
  cdx_uint8 flag2;
  cdx_uint8 flag1;
  cdx_uint8 *redPtr;
  cdx_int32 newRedLen;
  DvdIfoT *dvdIfo;
  MpgParserContextT *mMpgParserCxt;
  cdx_uint8 i;
  cdx_uint8 fileEndFlag;
  cdx_uint8 *curDataBuf;
  cdx_uint32 nextByte;
  cdx_int32 redLen;
  
  redLen = 0;
  newRedLen = 0;
  nextByte = 0;
  curDataBuf = (cdx_uint8 *)0x0;
  redPtr = (cdx_uint8 *)0x0;
  fileEndFlag = '\0';
  findSeqFlag = '\0';
  flag1 = '\0';
  flag2 = '\0';
  flag3 = '\0';
  i = '\0';
  mMpgParserCxt = MpgParser->pMpgParserContext;
  dvdIfo = MpgParser->pDvdInfo;
  CdxStreamSeek(mMpgParserCxt->pStreamT,0,0);
  redLen = CdxStreamRead(mMpgParserCxt->pStreamT,(mMpgParserCxt->mDataChunkT).pStartAddr,0x40000);
  do {
    curDataBuf = (mMpgParserCxt->mDataChunkT).pStartAddr;
LAB_001a66e8:
    for (; 0 < redLen; redLen = redLen + -1) {
      nextByte = nextByte << 8 | (uint)*curDataBuf;
      if (nextByte == 0x1ba) {
        curDataBuf = curDataBuf + 1;
        redLen = redLen + -1;
        break;
      }
      curDataBuf = curDataBuf + 1;
    }
    if (0x7fb < redLen) {
      redPtr = curDataBuf + 9 + ((ulong)curDataBuf[9] & 7) + 1;
      nextByte = (uint)*redPtr << 0x18 | (uint)redPtr[2] << 8 | (uint)redPtr[3];
      if ((nextByte == 0x1bb) && (*fstSysPos == 0)) {
        cVar2 = CdxStreamTell(mMpgParserCxt->pStreamT);
        *fstSysPos = (int)cVar2 - redLen;
      }
      else if ((nextByte == 0x1e0) && (findSeqFlag == '\0')) {
        FindSequenceHeader(MpgParser,redPtr,&findSeqFlag);
      }
      else if ((nextByte == 0x1bd) || ((0x1bf < nextByte && (nextByte < 0x1e0)))) {
        CheckAudioStreamId(MpgParser,redPtr,nextByte);
      }
      curDataBuf = curDataBuf + 0x7fc;
      redLen = redLen + -0x7fc;
      flag1 = *fstSysPos != 0;
      flag2 = findSeqFlag == '\x01';
      flag3 = (uint)(dvdIfo->audioIfo).audioNum <=
              (uint)(dvdIfo->audioIfo).audioWrongNum + (uint)(dvdIfo->audioIfo).audioRightNum;
      if ((((bool)flag1) && ((bool)flag2)) && ((bool)flag3)) goto LAB_001a6964;
      goto LAB_001a66e8;
    }
    if (fileEndFlag == '\x01') {
LAB_001a6964:
      for (i = '\0'; i < (dvdIfo->audioIfo).audioNum; i = i + '\x01') {
        if ((dvdIfo->audioIfo).audioCheckFlag[(int)(uint)i] == '\0') {
          if ((dvdIfo->audioIfo).audioPackId[(int)(uint)i] == 0x1bd) {
            CorrectAudioStreamId(MpgParser,i);
          }
          else if (((dvdIfo->audioIfo).audioPackId[(int)(uint)i] & 0x1e0) == 0x1c0) {
            CorrectAudioPackId(MpgParser,i);
          }
        }
      }
      return;
    }
    memcpy((mMpgParserCxt->mDataChunkT).pStartAddr,curDataBuf + -4,(long)(redLen + 4));
    newRedLen = redLen + 4;
    cVar1 = CdxStreamRead(mMpgParserCxt->pStreamT,
                          (mMpgParserCxt->mDataChunkT).pStartAddr + (long)redLen + 4,
                          0x3fffc - redLen);
    newRedLen = newRedLen + cVar1;
    redLen = newRedLen;
    if (newRedLen < 0x40000) {
      fileEndFlag = '\x01';
    }
  } while( true );
}

