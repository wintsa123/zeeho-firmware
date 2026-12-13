// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: HevcDecoderAddPtsToList
// address: 0x1052d0
// body: available
// range: 0x1052d0-0x1055a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea1e67fa5826f73968de1b140fc171800c0d77dcdc23aa90a0bc3302e2b8656e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 HevcDecoderAddPtsToList(HevcContex *pHevcDec,VideoStreamDataInfo *pStream)

{
  VideoStreamDataInfo *pStream_local;
  HevcContex *pHevcDec_local;
  int64_t *pList;
  s32 i;
  
  if ((pStream != (VideoStreamDataInfo *)0x0) || (pHevcDec->pStreamInfo->pSbm->nType != 0)) {
    if (pHevcDec->nPts == pHevcDec->nLastPts) {
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>:  _____caculate pts case . duration: %d \n",___gmon_start__,"cedarc",
               "HevcDecoderAddPtsToList",0x389,pHevcDec->pVideoStreamInfo->nFrameDuration);
      }
      if (pHevcDec->pVideoStreamInfo->nFrameDuration == 0) {
        pHevcDec->nPts = pHevcDec->nPts + 0x8214;
      }
      else {
        pHevcDec->nPts = pHevcDec->nPts + (long)pHevcDec->pVideoStreamInfo->nFrameDuration;
      }
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: add pts: %lld to list;  last pts: %lld, diff: %lld\n",_cdc_malloc,
             "cedarc","HevcDecoderAddPtsToList",0x391,pHevcDec->nPts,pHevcDec->nLastPts,
             pHevcDec->nPts - pHevcDec->nLastPts);
    }
    pHevcDec->nLastPts = pHevcDec->nPts;
    pHevcDec->nStreamFrameNum = pHevcDec->nStreamFrameNum + 1;
    pHevcDec->pStreamInfo->bPtsCaculated = 0;
    for (i = 0; i < 0x18; i = i + 1) {
      if (pHevcDec->nPts == pHevcDec->PtsList[i]) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>:  h265 pts list error. duplicate pts: %lld\n",_GetBufferSize,
                 "cedarc","HevcDecoderAddPtsToList",0x39c,pHevcDec->nPts);
        }
        return -1;
      }
      if (pHevcDec->PtsList[i] == -1) {
        pHevcDec->PtsList[i] = pHevcDec->nPts;
        return i;
      }
    }
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>:  h265 pts list is full \n",_GetBufferSize,"cedarc",
             "HevcDecoderAddPtsToList",0x3a5);
    }
  }
  return -1;
}

