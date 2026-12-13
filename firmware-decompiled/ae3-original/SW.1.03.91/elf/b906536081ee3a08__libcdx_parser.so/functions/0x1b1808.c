// 功能：功能未能确认；可见对 VobSelectRightPts、CdxStreamSeek 的调用。
// rea decompile_all
// name: MpgStatusInitStatusTitleChange
// address: 0x1b1808
// body: available
// range: 0x1b1808-0x1b1a6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void MpgStatusInitStatusTitleChange(CdxMpgParserT *MpgParser)

{
  CdxMpgParserT *MpgParser_local;
  cdx_int64 startFpPos;
  cdx_uint32 nTitleNum;
  cdx_uint32 time2;
  cdx_uint32 time1;
  MpgParserContextT *mMpgParserCxt;
  cdx_uint8 j;
  
  startFpPos = 0;
  time1 = 0;
  time2 = 0;
  j = '\0';
  nTitleNum = 0;
  mMpgParserCxt = MpgParser->pMpgParserContext;
  if ((mMpgParserCxt->mFileTitleIfoT).nVobTimeLenArray[0] < mMpgParserCxt->nDisplayTime) {
    if (mMpgParserCxt->nDisplayTime <
        (mMpgParserCxt->mFileTitleIfoT).nVobTimeLenArray[(int)(uint)mMpgParserCxt->nFileTitleNs]) {
      for (; j < mMpgParserCxt->nFileTitleNs; j = j + '\x01') {
        time1 = (mMpgParserCxt->mFileTitleIfoT).nVobTimeLenArray[(int)(uint)j];
        time2 = (mMpgParserCxt->mFileTitleIfoT).nVobTimeLenArray[(int)(j + 1)];
        if ((time1 <= mMpgParserCxt->nDisplayTime) && (mMpgParserCxt->nDisplayTime <= time2)) {
          mMpgParserCxt->nCurTitleNum = j;
          mMpgParserCxt->nBaseTime = (mMpgParserCxt->mFileTitleIfoT).nVobBaseTimeArray[(int)(uint)j]
          ;
          break;
        }
      }
      VobSelectRightPts(MpgParser,&startFpPos);
    }
    else {
      mMpgParserCxt->nCurTitleNum = mMpgParserCxt->nFileTitleNs + 0xff;
      startFpPos = (mMpgParserCxt->mFileTitleIfoT).nVobEndPosArray
                   [(int)(uint)mMpgParserCxt->nCurTitleNum];
    }
  }
  else {
    mMpgParserCxt->nCurTitleNum = '\0';
    startFpPos = (mMpgParserCxt->mFileTitleIfoT).nVobStartPosArray
                 [(int)(uint)mMpgParserCxt->nCurTitleNum];
  }
  mMpgParserCxt->nBaseSCR = 0;
  nTitleNum = (cdx_uint32)mMpgParserCxt->nCurTitleNum;
  mMpgParserCxt->nPreSCR = (mMpgParserCxt->mFileTitleIfoT).bVobPreScrArray[nTitleNum];
  mMpgParserCxt->nBaseTime = (mMpgParserCxt->mFileTitleIfoT).nVobBaseTimeArray[nTitleNum];
  mMpgParserCxt->bGetRightPtsFlag = 1;
  CdxStreamSeek(mMpgParserCxt->pStreamT,startFpPos,0);
  return;
}

