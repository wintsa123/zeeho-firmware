// 功能：功能未能确认；可见对 VobCheckTitleEdge、CalculatePosIndex 的调用。
// rea decompile_all
// name: VobJudgePosValid
// address: 0x1b11e8
// body: available
// range: 0x1b11e8-0x1b142f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cdx_uint8 VobJudgePosValid(CdxMpgParserT *MpgParser,cdx_int64 *startFpPos,cdx_uint32 absDiffTime)

{
  cdx_uint32 cVar1;
  cdx_uint8 cVar2;
  cdx_uint32 absDiffTime_local;
  cdx_int64 *startFpPos_local;
  CdxMpgParserT *MpgParser_local;
  cdx_int64 curFpPos;
  MpgParserContextT *mMpgParserCxt;
  cdx_uint8 posIndex;
  cdx_uint8 i;
  cdx_int16 nRet;
  
  posIndex = '\0';
  nRet = 0;
  i = '\0';
  mMpgParserCxt = MpgParser->pMpgParserContext;
  curFpPos = *startFpPos;
  nRet = VobCheckTitleEdge(MpgParser,&curFpPos);
  if (nRet == -1) {
    posIndex = CalculatePosIndex(absDiffTime);
    i = posIndex;
    if (mMpgParserCxt->nRecordVobuPosArray[(int)(uint)posIndex] == 0xffffff) goto LAB_001b1338;
    cVar1 = mMpgParserCxt->nRecordVobuPosArray[(int)(uint)posIndex];
    while (cVar1 == 0) {
LAB_001b1338:
      do {
        i = i + 1;
        if (0x13 < i) goto LAB_001b134c;
      } while (mMpgParserCxt->nRecordVobuPosArray[(int)(uint)i] == 0xffffff);
      cVar1 = mMpgParserCxt->nRecordVobuPosArray[(int)(uint)i];
    }
LAB_001b134c:
    if (i < 0x14) {
      if (mMpgParserCxt->bNextVobuPosFlag == 1) {
        curFpPos = (ulong)(mMpgParserCxt->nRecordVobuPosArray[(int)(uint)i] << 0xb) + curFpPos;
      }
      else if (mMpgParserCxt->bPrevVobuPosFlag == 1) {
        curFpPos = curFpPos - (ulong)(mMpgParserCxt->nRecordVobuPosArray[(int)(uint)i] << 0xb);
      }
    }
    nRet = VobCheckTitleEdge(MpgParser,&curFpPos);
    *startFpPos = curFpPos;
    if (nRet != 0) {
      nRet = 1;
    }
    cVar2 = (cdx_uint8)nRet;
  }
  else {
    *startFpPos = curFpPos;
    cVar2 = (cdx_uint8)nRet;
  }
  return cVar2;
}

