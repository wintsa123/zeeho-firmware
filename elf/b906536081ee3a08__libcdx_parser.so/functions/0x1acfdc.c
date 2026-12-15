// 功能：功能未能确认；可见对 ProcessVideoData 的调用。
// rea decompile_all
// name: MpgReadProcessVideoPacket
// address: 0x1acfdc
// body: available
// range: 0x1acfdc-0x1ad2df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cdx_int16 MpgReadProcessVideoPacket
                    (CdxMpgParserT *MpgParser,cdx_uint8 *curPtr,cdx_uint32 packetLen,
                    cdx_uint8 hasPts,cdx_uint32 nPtsValue)

{
  cdx_uint32 cVar1;
  MpgVideoFrmItemT *mVidFrmItemT_00;
  uint uVar2;
  cdx_uint32 nPtsValue_local;
  cdx_uint8 hasPts_local;
  cdx_uint32 packetLen_local;
  cdx_uint8 *curPtr_local;
  CdxMpgParserT *MpgParser_local;
  cdx_uint8 picEndDataBuf [4];
  MpgVideoFrmItemT *mVidFrmItemT;
  cdx_uint32 index;
  cdx_uint8 *tmpCurPtr;
  cdx_uint32 nextWord;
  cdx_uint32 i;
  
  picEndDataBuf[0] = '\0';
  picEndDataBuf[1] = '\0';
  picEndDataBuf[2] = '\x01';
  picEndDataBuf[3] = 0xb7;
  packetLen_local = packetLen;
  tmpCurPtr = curPtr;
  while( true ) {
    i = 0;
    nextWord = 0xffffffff;
    while (((i < packetLen_local &&
            (nextWord = nextWord << 8 | (uint)tmpCurPtr[i], nextWord != 0x100)) &&
           (nextWord != 0x1b7))) {
      i = i + 1;
    }
    uVar2 = (MpgParser->mMpgVidFrmInfT).nVidFrmRcdItemIdx;
    mVidFrmItemT_00 = (MpgParser->mMpgVidFrmInfT).mVidFrmItemT + uVar2;
    if (i == packetLen_local) break;
    if (mVidFrmItemT_00->nParsePicCodeMode == 0) {
      if (nextWord == 0x1b7) {
        tmpCurPtr = tmpCurPtr + (i + 1);
        packetLen_local = packetLen_local - (i + 1);
      }
      else {
        mVidFrmItemT_00->nParsePicCodeMode = 1;
        (MpgParser->mMpgVidFrmInfT).mVidFrmItemT[uVar2].pStartAddr =
             (MpgParser->mMpgVidFrmInfT).pCurVidFrmDataPtr;
        (MpgParser->mMpgVidFrmInfT).mVidFrmItemT[uVar2].nDataSize = 0;
        (MpgParser->mMpgVidFrmInfT).mVidFrmItemT[uVar2].bBufRepeatFlag = '\0';
        (MpgParser->mMpgVidFrmInfT).mVidFrmItemT[uVar2].nPtsValid = hasPts;
        (MpgParser->mMpgVidFrmInfT).mVidFrmItemT[uVar2].nPtsValue = nPtsValue;
        cVar1 = i + 1;
        ProcessVideoData(MpgParser,mVidFrmItemT_00,tmpCurPtr,cVar1);
        tmpCurPtr = tmpCurPtr + cVar1;
        packetLen_local = packetLen_local - cVar1;
      }
    }
    else if (mVidFrmItemT_00->nParsePicCodeMode == 1) {
      mVidFrmItemT_00->nParsePicCodeMode = 0;
      (MpgParser->mMpgVidFrmInfT).nVidFrmRcdItemIdx =
           (MpgParser->mMpgVidFrmInfT).nVidFrmRcdItemIdx + 1;
      if (0x3f < (MpgParser->mMpgVidFrmInfT).nVidFrmRcdItemIdx) {
        (MpgParser->mMpgVidFrmInfT).nVidFrmRcdItemIdx = 0;
      }
      (MpgParser->mMpgVidFrmInfT).nVidFrmValidItemNums =
           (MpgParser->mMpgVidFrmInfT).nVidFrmValidItemNums + 1;
      if (nextWord == 0x100) {
        cVar1 = i - 3;
        ProcessVideoData(MpgParser,mVidFrmItemT_00,tmpCurPtr,cVar1);
        tmpCurPtr = tmpCurPtr + cVar1;
        packetLen_local = packetLen_local - cVar1;
        ProcessVideoData(MpgParser,mVidFrmItemT_00,picEndDataBuf,4);
      }
      else {
        cVar1 = i + 1;
        ProcessVideoData(MpgParser,mVidFrmItemT_00,tmpCurPtr,cVar1);
        tmpCurPtr = tmpCurPtr + cVar1;
        packetLen_local = packetLen_local - cVar1;
      }
    }
  }
  if (mVidFrmItemT_00->nParsePicCodeMode == 1) {
    ProcessVideoData(MpgParser,mVidFrmItemT_00,tmpCurPtr,packetLen_local);
  }
  return 0;
}

