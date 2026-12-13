// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: ProcessVideoData
// address: 0x1ab69c
// body: available
// range: 0x1ab69c-0x1ab7eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cdx_uint8 ProcessVideoData(CdxMpgParserT *MpgParser,MpgVideoFrmItemT *mVidFrmItemT,cdx_uint8 *curPtr
                          ,cdx_uint32 packetLen)

{
  uint uVar1;
  cdx_uint32 packetLen_local;
  cdx_uint8 *curPtr_local;
  MpgVideoFrmItemT *mVidFrmItemT_local;
  CdxMpgParserT *MpgParser_local;
  cdx_uint32 copySize2;
  cdx_uint32 copySize1;
  
  if ((MpgParser->mMpgVidFrmInfT).pCurVidFrmDataPtr + packetLen <
      (MpgParser->mMpgVidFrmInfT).pVidFrmDataBufEnd) {
    memcpy((MpgParser->mMpgVidFrmInfT).pCurVidFrmDataPtr,curPtr,(ulong)packetLen);
    mVidFrmItemT->nDataSize = mVidFrmItemT->nDataSize + packetLen;
    (MpgParser->mMpgVidFrmInfT).pCurVidFrmDataPtr =
         (MpgParser->mMpgVidFrmInfT).pCurVidFrmDataPtr + packetLen;
  }
  else {
    uVar1 = (int)(MpgParser->mMpgVidFrmInfT).pVidFrmDataBufEnd -
            (int)(MpgParser->mMpgVidFrmInfT).pCurVidFrmDataPtr;
    memcpy((MpgParser->mMpgVidFrmInfT).pCurVidFrmDataPtr,curPtr,(ulong)uVar1);
    (MpgParser->mMpgVidFrmInfT).pCurVidFrmDataPtr = (MpgParser->mMpgVidFrmInfT).pVidFrmDataBuf;
    memcpy((MpgParser->mMpgVidFrmInfT).pCurVidFrmDataPtr,curPtr + uVar1,(ulong)(packetLen - uVar1));
    mVidFrmItemT->nDataSize = mVidFrmItemT->nDataSize + packetLen;
    (MpgParser->mMpgVidFrmInfT).pCurVidFrmDataPtr =
         (MpgParser->mMpgVidFrmInfT).pCurVidFrmDataPtr + (packetLen - uVar1);
    mVidFrmItemT->bBufRepeatFlag = '\x01';
  }
  return '\0';
}

