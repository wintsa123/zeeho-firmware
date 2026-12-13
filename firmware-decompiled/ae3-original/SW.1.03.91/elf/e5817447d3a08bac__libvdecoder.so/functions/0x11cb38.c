// 功能：功能未能确认；可见对 lock、unlock 的调用。
// rea decompile_all
// name: returnStream
// address: 0x11cb38
// body: available
// range: 0x11cb38-0x11cd23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b8046d0dadc3b448de8775bbb1140dc5dd25d04699bb78315fa4fa0b8f350838
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11ccc8 to 0x103770 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int returnStream(SbmFrame *pSbm,VideoStreamDataInfo_conflict *pDataInfo)

{
  VideoStreamDataInfo_conflict *pVVar1;
  int64_t iVar2;
  void *pvVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  VideoStreamDataInfo_conflict *pDataInfo_local;
  SbmFrame *pSbm_local;
  int nReadPos;
  
  if ((pSbm == (SbmFrame *)0x0) || (pDataInfo == (VideoStreamDataInfo_conflict *)0x0)) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31minput error.\x1b[0m\n",_pthread_mutex_init,"cedarc",
             "returnStream",0x4b3);
    }
    iVar8 = -1;
  }
  else {
    iVar8 = lock(pSbm);
    if (iVar8 == 0) {
      if ((pSbm->frameFifo).nValidFrameNum == 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mnValidFrameNum == 0.\x1b[0m\n",_pthread_mutex_init,
                 "cedarc","returnStream",0x4be);
        }
        unlock(pSbm);
        iVar8 = -1;
      }
      else {
        nReadPos = (pSbm->frameFifo).nReadPos + -1;
        if (nReadPos < 0) {
          nReadPos = (pSbm->frameFifo).nMaxFrameNum + -1;
        }
        (pSbm->frameFifo).nUnReadFrameNum = (pSbm->frameFifo).nUnReadFrameNum + 1;
        if (pDataInfo != (pSbm->frameFifo).pFrames + nReadPos) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mwrong frame sequence.\x1b[0m\n",_pthread_mutex_init,
                   "cedarc","returnStream",0x4cb);
          }
                    /* WARNING: Subroutine does not return */
          abort();
        }
        pVVar1 = (pSbm->frameFifo).pFrames + nReadPos;
        iVar8 = pDataInfo->nLength;
        uVar4 = *(undefined4 *)&pDataInfo->field_0xc;
        pVVar1->pData = pDataInfo->pData;
        pVVar1->nLength = iVar8;
        *(undefined4 *)&pVVar1->field_0xc = uVar4;
        iVar2 = pDataInfo->nPcr;
        pVVar1->nPts = pDataInfo->nPts;
        pVVar1->nPcr = iVar2;
        iVar8 = pDataInfo->bIsLastPart;
        iVar5 = pDataInfo->nID;
        iVar6 = pDataInfo->nStreamIndex;
        pVVar1->bIsFirstPart = pDataInfo->bIsFirstPart;
        pVVar1->bIsLastPart = iVar8;
        pVVar1->nID = iVar5;
        pVVar1->nStreamIndex = iVar6;
        uVar7 = pDataInfo->bVideoInfoFlag;
        pvVar3 = pDataInfo->pVideoInfo;
        pVVar1->bValid = pDataInfo->bValid;
        pVVar1->bVideoInfoFlag = uVar7;
        pVVar1->pVideoInfo = pvVar3;
        (pSbm->frameFifo).nReadPos = nReadPos;
        unlock(pSbm);
        iVar8 = 0;
      }
    }
    else {
      iVar8 = -1;
    }
  }
  return iVar8;
}

