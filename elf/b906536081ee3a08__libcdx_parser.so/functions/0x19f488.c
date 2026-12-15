// 功能：功能未能确认。
// rea decompile_all
// name: SendVidFrmData
// address: 0x19f488
// body: available
// range: 0x19f488-0x19f647 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cdx_int16 SendVidFrmData(CdxMpgParserT *pCdxMpgParserT,CdxPacketT *pkt)

{
  uint uVar1;
  cdx_int16 cVar2;
  undefined4 *puVar3;
  CdxPacketT *pkt_local;
  CdxMpgParserT *pCdxMpgParserT_local;
  cdx_uint32 nVidFrmSendItemIdx;
  MpgParserContextT *pMpgParserContextT;
  MpgVideoFrmItemT *mVidFrmItemT;
  
  puVar3 = pCdxMpgParserT->pMpgParserContext;
  if ((pCdxMpgParserT->mMpgVidFrmInfT).nVidFrmValidItemNums < 1) {
    cVar2 = -1;
  }
  else {
    pkt->type = 0;
    uVar1 = (pCdxMpgParserT->mMpgVidFrmInfT).nVidFrmSendItemIdx;
    (pCdxMpgParserT->mMpgVidFrmInfT).mVidFrmItemT[uVar1].nParsePicCodeMode = 0;
    puVar3[0x74] = (pCdxMpgParserT->mMpgVidFrmInfT).mVidFrmItemT[uVar1].nPtsValue;
    puVar3[0x72] = (uint)(pCdxMpgParserT->mMpgVidFrmInfT).mVidFrmItemT[uVar1].nPtsValid;
    puVar3[8] = (pCdxMpgParserT->mMpgVidFrmInfT).mVidFrmItemT[uVar1].nDataSize;
    if ((pCdxMpgParserT->mMpgVidFrmInfT).mVidFrmItemT[uVar1].bBufRepeatFlag == '\0') {
      puVar3[0xe] = 1;
      puVar3[0x50] = (pCdxMpgParserT->mMpgVidFrmInfT).mVidFrmItemT[uVar1].nDataSize;
      *(cdx_uint8 **)(puVar3 + 0x10) =
           (pCdxMpgParserT->mMpgVidFrmInfT).mVidFrmItemT[uVar1].pStartAddr;
    }
    else {
      puVar3[0xe] = 2;
      puVar3[0x50] = (int)(pCdxMpgParserT->mMpgVidFrmInfT).pVidFrmDataBufEnd -
                     (int)(pCdxMpgParserT->mMpgVidFrmInfT).mVidFrmItemT[uVar1].pStartAddr;
      *(cdx_uint8 **)(puVar3 + 0x10) =
           (pCdxMpgParserT->mMpgVidFrmInfT).mVidFrmItemT[uVar1].pStartAddr;
      puVar3[0x51] = (pCdxMpgParserT->mMpgVidFrmInfT).mVidFrmItemT[uVar1].nDataSize - puVar3[0x50];
      *(cdx_uint8 **)(puVar3 + 0x12) = (pCdxMpgParserT->mMpgVidFrmInfT).pVidFrmDataBuf;
    }
    (pCdxMpgParserT->mMpgVidFrmInfT).nVidFrmValidItemNums =
         (pCdxMpgParserT->mMpgVidFrmInfT).nVidFrmValidItemNums + -1;
    (pCdxMpgParserT->mMpgVidFrmInfT).nVidFrmSendItemIdx =
         (pCdxMpgParserT->mMpgVidFrmInfT).nVidFrmSendItemIdx + 1;
    if ((pCdxMpgParserT->mMpgVidFrmInfT).nVidFrmSendItemIdx == 0x40) {
      (pCdxMpgParserT->mMpgVidFrmInfT).nVidFrmSendItemIdx = 0;
    }
    puVar3[0x71] = 1;
    *puVar3 = puVar3[0x1dbc];
    cVar2 = 0;
  }
  return cVar2;
}

