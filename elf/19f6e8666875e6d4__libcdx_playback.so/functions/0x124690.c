// 功能：功能未能确认；可见对 FramerateEstimaterGetFramerate、LayerGetDisplayFPS 的调用。
// rea decompile_all
// name: ProcessVideoSync
// address: 0x124690
// body: available
// range: 0x124690-0x124917 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b252200e4aae9ec1a3a1bdec0b0bd95781299984f14eb05e707d381787e095f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int ProcessVideoSync(VideoRenderComp *p,VideoPicture *pPicture)

{
  int iVar1;
  VideoPicture *pPicture_local;
  VideoRenderComp *p_local;
  int nDispFPS;
  double frameDuration;
  double frameRate;
  int nWaitTime;
  
  nWaitTime = (*p->callback)(p->pUserData,0x41,&pPicture->nPts);
  frameRate = 0.0;
  if (p->pFrameRateEstimater != (FramerateEstimater *)0x0) {
    iVar1 = FramerateEstimaterGetFramerate(p->pFrameRateEstimater);
    frameRate = (double)iVar1;
  }
  if (frameRate <= 0.0) {
    frameRate = (double)pPicture->nFrameRate;
  }
  if (1000.0 < frameRate) {
    frameRate = frameRate / 1000.0;
  }
  frameDuration = 0.0;
  if (0.0 < frameRate) {
    frameDuration = 1000.0 / frameRate;
  }
  if (nWaitTime < 1) {
    if ((nWaitTime < -10) && (p->bDeinterlaceFlag == 1)) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mneed to drop this frame\x1b[0m\n",_usleep,"awplayer",
               "ProcessVideoSync",0x661);
      }
      return 3;
    }
    iVar1 = LayerGetDisplayFPS(p->pLayerCtrl);
    if (((0 < iVar1) && ((double)iVar1 < frameRate)) && ((double)nWaitTime < -frameDuration)) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: drop frame nWaitTime=%d, nDispFPS=%d, frameRate=%f.\n",_pthread_join
               ,"awplayer","ProcessVideoSync",0x66a,nWaitTime,iVar1,frameRate);
      }
      return 3;
    }
  }
  else {
    if (((p->fPlayRate == 1.0) && (p->fVideoPlayRate == 1)) && (nWaitTime < 4000)) {
      if ((0.0 < frameDuration) && (frameDuration + frameDuration < (double)nWaitTime)) {
        nWaitTime = (int)(frameDuration + frameDuration);
      }
      if (500 < nWaitTime) {
        nWaitTime = 500;
      }
    }
    iVar1 = AwMessageQueueWaitMessage(p->mq,(long)nWaitTime);
    if (0 < iVar1) {
      return 1;
    }
  }
  return 0;
}

