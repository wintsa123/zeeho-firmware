// 功能：功能未能确认；可见对 ioctl、close 的调用。
// rea decompile_all
// name: VideoEngineDestroy
// address: 0x102c44
// body: available
// range: 0x102c44-0x102ea3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3e0d59484969aaa2f7271cdb401098f39b344aafca2dd88815cf9403c26e8493
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void VideoEngineDestroy(VideoEngine *pVideoEngine)

{
  int iVar1;
  VideoEngine *pVideoEngine_local;
  size_addr arg [6];
  
  if ((pVideoEngine->bInitTrFlag == 1) && (0 < pVideoEngine->nTrhandle)) {
    if (pVideoEngine->nTrChannel != 0) {
      arg[1] = 0;
      arg[2] = 0;
      arg[3] = 0;
      arg[4] = 0;
      arg[5] = 0;
      arg[0] = (size_addr)pVideoEngine->nTrChannel;
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: release channel start : 0x%x , %d\n",_close,"cedarc",
               "VideoEngineDestroy",0x283,pVideoEngine->nTrChannel,pVideoEngine->nTrhandle);
      }
      iVar1 = ioctl(pVideoEngine->nTrhandle,4,arg);
      if ((iVar1 != 0) && (_GLOBAL_LOG_LEVEL < 7)) {
        printf("%s: %s <%s:%u>: \x1b[40;31m#### release channel failed!\x1b[0m\n",_strcmp,"cedarc",
               "VideoEngineDestroy",0x286);
      }
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: release channel finish\n",_close,"cedarc","VideoEngineDestroy",0x289
              );
      }
      pVideoEngine->nTrChannel = 0;
    }
    close(pVideoEngine->nTrhandle);
    pVideoEngine->nTrhandle = -1;
  }
  enableVe(pVideoEngine);
  (*pVideoEngine->pDecoderInterface->Destroy)(pVideoEngine->pDecoderInterface);
  if (pVideoEngine->pSbm[0] != (SbmInterface *)0x0) {
    SbmDestroy(pVideoEngine->pSbm[0]);
  }
  if (pVideoEngine->pSbm[1] != (SbmInterface *)0x0) {
    SbmDestroy(pVideoEngine->pSbm[1]);
  }
  disableVe(pVideoEngine);
  if (((pVideoEngine->videoStreamInfo).pCodecSpecificData != (char *)0x0) &&
     (0 < (pVideoEngine->videoStreamInfo).nCodecSpecificDataLen)) {
    cdc_free((pVideoEngine->videoStreamInfo).pCodecSpecificData);
    (pVideoEngine->videoStreamInfo).pCodecSpecificData = (char *)0x0;
  }
  if (pVideoEngine->pLibHandle != (void *)0x0) {
    dlclose(pVideoEngine->pLibHandle);
  }
  if (pVideoEngine->veOpsS != (VeOpsS *)0x0) {
    CdcVeRelease(pVideoEngine->veOpsS,pVideoEngine->pVeOpsSelf);
  }
  cdc_free(pVideoEngine);
  return;
}

