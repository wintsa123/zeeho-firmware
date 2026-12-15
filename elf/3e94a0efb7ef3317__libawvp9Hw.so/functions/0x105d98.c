// 功能：功能未能确认；可见对 SbmRequestStream、Vp9HwFlushPictures 的调用。
// rea decompile_all
// name: Vp9RequestBitstreamData
// address: 0x105d98
// body: available
// range: 0x105d98-0x105f1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 56f0d2d87119cd2f6c3adcc78bc77bd75d32860f0d2b023f02b4a957882000cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 Vp9RequestBitstreamData(Vp9HwDecodeContext *pVp9HwContext,Vp9HwDecode *pVp9HwDec)

{
  VideoStreamDataInfo *pDataInfo;
  Vp9HwDecode *pVp9HwDec_local;
  Vp9HwDecodeContext *pVp9HwContext_local;
  VideoStreamDataInfo *newStreamData;
  
  while( true ) {
    pDataInfo = SbmRequestStream((pVp9HwDec->sbmInfo).pSbm);
    if (pDataInfo == (VideoStreamDataInfo *)0x0) {
      if (pVp9HwDec->bEndOfStream == '\x01') {
        Vp9HwFlushPictures(pVp9HwDec,pVp9HwContext->pFbm,pVp9HwContext->pFbm_scaledown,'\x01');
      }
      return 5;
    }
    if (pDataInfo->bVideoInfoFlag == 1) break;
    if (pDataInfo->nLength != 0) {
      (pVp9HwDec->sbmInfo).curStreamData = pDataInfo;
      (pVp9HwDec->sbmInfo).nSbmDataSize = pDataInfo->nLength;
      (pVp9HwDec->sbmInfo).pReadPtr = (u8 *)pDataInfo->pData;
      (pVp9HwDec->sbmInfo).validDataPts = pDataInfo->nPts;
      pVp9HwDec->CurFramePts = (pVp9HwDec->sbmInfo).validDataPts;
      return 0;
    }
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: newStreamData->nLength == 0!!!\n\n",_abort,"cedarc",
             "Vp9RequestBitstreamData",0x93);
    }
    SbmFlushStream((pVp9HwDec->sbmInfo).pSbm,pDataInfo);
  }
  pDataInfo->bVideoInfoFlag = 0;
  SbmReturnStream(pVp9HwContext->pSbm,pDataInfo);
  Vp9HwFlushPictures(pVp9HwDec,pVp9HwContext->pFbm,pVp9HwContext->pFbm_scaledown,'\x01');
  return 6;
}

