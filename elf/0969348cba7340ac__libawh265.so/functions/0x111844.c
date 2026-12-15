// 功能：更新 ProcInfo。
// rea decompile_all
// name: updateProcInfo
// address: 0x111844
// body: available
// range: 0x111844-0x111b73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea1e67fa5826f73968de1b140fc171800c0d77dcdc23aa90a0bc3302e2b8656e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int updateProcInfo(HevcContex *pHevcDec)

{
  uint32_t buf_len;
  int iVar1;
  int iVar2;
  int iVar3;
  char *param0;
  HevcContex *pHevcDec_local;
  VeProcDecInfo mVeProcDecInfo;
  int nProcInfoLen;
  int nTmpBufLen;
  char *tmpBuf;
  
  if (pHevcDec->pSps == (HevcSPS *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mh265 decoder decoding error. pSps is null!\x1b[0m\n",
             _FbmDestroy,"cedarc","updateProcInfo",0x18e);
    }
    iVar1 = -1;
  }
  else {
    memset(&mVeProcDecInfo,0,0x20);
    param0 = (char *)cdc_malloc(0x400,"updateProcInfo",0x193);
    if (param0 == (char *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mmalloc for tmpBuf failed, size = %d\x1b[0m\n",_FbmDestroy
               ,"cedarc","updateProcInfo",0x196,0x400);
      }
      iVar1 = -1;
    }
    else {
      memset(param0,0,0x400);
      mVeProcDecInfo.nChannelNum = pHevcDec->pConfig->nChannelNum;
      if (pHevcDec->b10BitStreamFlag == 1) {
        mVeProcDecInfo.nProfile[4] = '1';
        mVeProcDecInfo.nProfile[5] = '0';
        mVeProcDecInfo.nProfile[6] = '\0';
      }
      else {
        mVeProcDecInfo.nProfile[4] = '\0';
      }
      builtin_strncpy(mVeProcDecInfo.nProfile,"main",4);
      mVeProcDecInfo.nWidth = pHevcDec->pSps->nWidth;
      mVeProcDecInfo.nHeight = pHevcDec->pSps->nHeight;
      mVeProcDecInfo.nFrameRate = pHevcDec->pVideoStreamInfo->nFrameRate;
      mVeProcDecInfo.nCurFrameRef = pHevcDec->nCurFrameRef;
      iVar1 = sprintf(param0,
                      "***************vdec channel[%d]: h265 dec info**********************\n",
                      mVeProcDecInfo.nChannelNum);
      iVar2 = sprintf(param0 + iVar1,"profile: %s, widht: %d, height: %d\n",mVeProcDecInfo.nProfile,
                      mVeProcDecInfo.nWidth,mVeProcDecInfo.nHeight);
      iVar3 = sprintf(param0 + (iVar1 + iVar2),"RefCount: %d, FrameRate: %dfps\n",
                      mVeProcDecInfo.nCurFrameRef,mVeProcDecInfo.nFrameRate / 1000);
      buf_len = iVar1 + iVar2 + iVar3;
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: proc info: len = %d, %s\n",_cdc_malloc,"cedarc","updateProcInfo",
               0x1b3,buf_len,param0);
      }
      CdcVeSetProcInfo(pHevcDec->pConfig->veOpsS,pHevcDec->pConfig->pVeOpsSelf,param0,buf_len,
                       (char)mVeProcDecInfo.nChannelNum + '\b');
      cdc_free(param0);
      iVar1 = 0;
    }
  }
  return iVar1;
}

