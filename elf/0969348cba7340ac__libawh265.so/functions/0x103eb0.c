// 功能：功能未能确认；可见对 SbmFlushStream 的调用。
// rea decompile_all
// name: HevcDecReturnAllSbmStreams
// address: 0x103eb0
// body: available
// range: 0x103eb0-0x10406f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea1e67fa5826f73968de1b140fc171800c0d77dcdc23aa90a0bc3302e2b8656e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 HevcDecReturnAllSbmStreams(HevcContex *pHevcDec)

{
  s32 sVar1;
  HevcStreamInfo *pHVar2;
  HevcContex *pHevcDec_local;
  HevcStreamInfo *pStreamInfo;
  int i;
  
  pHVar2 = pHevcDec->pStreamInfo;
  if (pHVar2->pSbm == (SbmInterface *)0x0) {
    sVar1 = -1;
  }
  else {
    if (pHVar2->pSbm->nType == 1) {
      if (pHevcDec->pStreamInfo->pCurStreamFrame != (FramePicInfo *)0x0) {
        SbmFlushStream(pHevcDec->pStreamInfo->pSbm,
                       (VideoStreamDataInfo *)pHevcDec->pStreamInfo->pCurStreamFrame);
        pHevcDec->pStreamInfo->pCurStreamFrame = (FramePicInfo *)0x0;
      }
    }
    else {
      for (i = 0; i < pHVar2->nCurrentStreamIdx; i = i + 1) {
        if (pHVar2->pStreamList[i] != (VideoStreamDataInfo *)0x0) {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>:  return sbm stream: 0x%x\n",_cdc_malloc,"cedarc",
                   "HevcDecReturnAllSbmStreams",0x101,(uint)pHVar2->pStreamList[i]);
          }
          SbmFlushStream(pHVar2->pSbm,pHVar2->pStreamList[i]);
          pHVar2->pStreamList[i] = (VideoStreamDataInfo *)0x0;
        }
      }
      for (i = 0; i < pHVar2->nCurrentDataBufIdx; i = i + 1) {
        pHVar2->pDataBuf[i] = (char *)0x0;
        pHVar2->nDataSize[i] = 0;
      }
      pHVar2->nCurrentStreamIdx = 0;
      pHVar2->nCurrentDataBufIdx = 0;
    }
    sVar1 = 0;
  }
  return sVar1;
}

