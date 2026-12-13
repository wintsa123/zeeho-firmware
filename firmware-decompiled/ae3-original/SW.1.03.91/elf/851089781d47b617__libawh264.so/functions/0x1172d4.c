// 功能：功能未能确认；可见对 cdc_malloc、builtin_strncpy 的调用。
// rea decompile_all
// name: h264UpdateProcInfo
// address: 0x1172d4
// body: available
// range: 0x1172d4-0x11755f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6f41e86407fb32687858981213d65f7086708e6caa6d909bb93bd353cf2eb2f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int h264UpdateProcInfo(H264DecCtx *h264DecCtx,H264Context *hCtx)

{
  uint32_t buf_len;
  int iVar1;
  int iVar2;
  int iVar3;
  char *param0;
  H264Context *hCtx_local;
  H264DecCtx *h264DecCtx_local;
  VeProcDecInfo mVeProcDecInfo;
  int nProcInfoLen;
  int nTmpBufLen;
  char *tmpBuf;
  
  memset(&mVeProcDecInfo,0,0x20);
  param0 = (char *)cdc_malloc(0x400,"h264UpdateProcInfo",0x425);
  if (param0 == (char *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mmalloc for tmpBuf failed, size = %d\x1b[0m\n",
             _GetBufferSize,"cedarc","h264UpdateProcInfo",0x428,0x400);
    }
    iVar1 = -1;
  }
  else {
    memset(param0,0,0x400);
    mVeProcDecInfo.nChannelNum = (h264DecCtx->vconfig).nChannelNum;
    builtin_strncpy(mVeProcDecInfo.nProfile,"main",5);
    mVeProcDecInfo.nWidth = hCtx->nFrmMbWidth;
    mVeProcDecInfo.nHeight = hCtx->nFrmMbHeight;
    mVeProcDecInfo.nCurFrameRef = hCtx->nNumCurFrameRef;
    mVeProcDecInfo.nFrameRate = (h264DecCtx->videoStreamInfo).nFrameRate;
    iVar1 = sprintf(param0,"***************vdec channel[%d]: h264 dec info**********************\n",
                    mVeProcDecInfo.nChannelNum);
    iVar2 = sprintf(param0 + iVar1,"profile: %s, widht: %d, height: %d\n",mVeProcDecInfo.nProfile,
                    mVeProcDecInfo.nWidth,mVeProcDecInfo.nHeight);
    iVar3 = sprintf(param0 + (iVar1 + iVar2),"RefCount: %d, FrameRate: %dfps\n",
                    mVeProcDecInfo.nCurFrameRef,mVeProcDecInfo.nFrameRate / 1000);
    buf_len = iVar1 + iVar2 + iVar3;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: proc info: len = %d, %s\n",_cdc_malloc,"cedarc","h264UpdateProcInfo",
             0x442,buf_len,param0);
    }
    CdcVeSetProcInfo((h264DecCtx->vconfig).veOpsS,(h264DecCtx->vconfig).pVeOpsSelf,param0,buf_len,
                     (char)mVeProcDecInfo.nChannelNum + '\b');
    cdc_free(param0);
    iVar1 = 0;
  }
  return iVar1;
}

