// 功能：功能未能确认；可见对 VobCheckStartPts、CdxStreamSeek 的调用。
// rea decompile_all
// name: VobSelectRightPts
// address: 0x1b1430
// body: available
// range: 0x1b1430-0x1b1733 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cdx_int16 VobSelectRightPts(CdxMpgParserT *MpgParser,cdx_int64 *startFpPos)

{
  cdx_int32 cVar1;
  cdx_int64 *startFpPos_local;
  CdxMpgParserT *MpgParser_local;
  cdx_int64 curFpPos;
  cdx_uint8 nRet;
  cdx_int64 startPTM;
  cdx_int64 curPts;
  cdx_uint32 diffTime2;
  cdx_uint32 diffTime1;
  MpgParserContextT *mMpgParserCxt;
  cdx_uint8 findPosNum;
  cdx_int64 minDiffFpPos;
  cdx_int64 minAbsDiffTime;
  cdx_uint32 absDiffTime;
  
  absDiffTime = 0;
  curPts = 0;
  startPTM = 0;
  nRet = '\0';
  findPosNum = '\0';
  mMpgParserCxt = MpgParser->pMpgParserContext;
  diffTime1 = mMpgParserCxt->nDisplayTime -
              (mMpgParserCxt->mFileTitleIfoT).nVobTimeLenArray
              [(int)(uint)mMpgParserCxt->nCurTitleNum];
  diffTime2 = (mMpgParserCxt->mFileTitleIfoT).nVobTimeLenArray
              [(int)(mMpgParserCxt->nCurTitleNum + 1)] - mMpgParserCxt->nDisplayTime;
  if (diffTime2 < diffTime1) {
    curFpPos = (mMpgParserCxt->mFileTitleIfoT).nVobEndPosArray
               [(int)(uint)mMpgParserCxt->nCurTitleNum];
    minAbsDiffTime = (cdx_int64)diffTime2;
    minDiffFpPos = curFpPos;
  }
  else {
    curFpPos = (mMpgParserCxt->mFileTitleIfoT).nVobStartPosArray
               [(int)(uint)mMpgParserCxt->nCurTitleNum];
    minAbsDiffTime = (cdx_int64)diffTime1;
    minDiffFpPos = curFpPos;
  }
  while( true ) {
    findPosNum = findPosNum + 1;
    if (99 < findPosNum) {
      *startFpPos = minDiffFpPos;
      return 0;
    }
    startPTM = VobCheckStartPts(MpgParser,curFpPos + 0x800);
    curPts = ((ulong)mMpgParserCxt->nBaseTime + startPTM) - (ulong)mMpgParserCxt->nBasePts;
    if (curPts < (long)(ulong)mMpgParserCxt->nDisplayTime) {
      absDiffTime = mMpgParserCxt->nDisplayTime - (int)curPts;
      mMpgParserCxt->bNextVobuPosFlag = 1;
      mMpgParserCxt->bPrevVobuPosFlag = 0;
    }
    else {
      absDiffTime = (int)curPts - mMpgParserCxt->nDisplayTime;
      mMpgParserCxt->bNextVobuPosFlag = 0;
      mMpgParserCxt->bPrevVobuPosFlag = 1;
    }
    if (absDiffTime < 0x1389) break;
    if ((long)(ulong)absDiffTime < minAbsDiffTime) {
      minAbsDiffTime = (cdx_int64)absDiffTime;
      minDiffFpPos = curFpPos;
    }
    CdxStreamSeek(mMpgParserCxt->pStreamT,curFpPos,0);
    cVar1 = CdxStreamRead(mMpgParserCxt->pStreamT,(mMpgParserCxt->mDataChunkT).pStartAddr,0x800);
    if (cVar1 < 0x800) {
      return -1;
    }
    VobCheckUseInfo(MpgParser,(mMpgParserCxt->mDataChunkT).pStartAddr);
    nRet = VobJudgePosValid(MpgParser,&curFpPos,absDiffTime);
    if (nRet == '\0') {
      *startFpPos = curFpPos;
      return 0;
    }
  }
  *startFpPos = curFpPos;
  return 0;
}

