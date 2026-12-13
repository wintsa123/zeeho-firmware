// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: H264CheckNewFrame
// address: 0x112d58
// body: available
// range: 0x112d58-0x112f9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6f41e86407fb32687858981213d65f7086708e6caa6d909bb93bd353cf2eb2f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 H264CheckNewFrame(H264Context *hCtx)

{
  s32 sVar1;
  H264Context *hCtx_local;
  
  if ((hCtx->nDecFrameStatus == '\x01') && ((hCtx->frmBufInf).pCurPicturePtr != (H264PicInfo *)0x0))
  {
    if ((hCtx->bFstField == '\0') || (hCtx->nPicStructure == '\x03')) {
      hCtx->nNalRefIdc = (uint)((hCtx->frmBufInf).pCurPicturePtr)->nNalRefIdc;
      hCtx->nSliceType = (u8)((hCtx->frmBufInf).pCurPicturePtr)->nPictType;
      hCtx->nFrmNum = ((hCtx->frmBufInf).pCurPicturePtr)->nFrmNum;
      ((hCtx->frmBufInf).pCurPicturePtr)->bDecErrorFlag = '\x01';
      ((hCtx->frmBufInf).pCurPicturePtr)->bDecSecondFieldError = '\x01';
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: here3:bDecSecondFieldError=1\n\n",___gmon_start__,"cedarc",
               "H264CheckNewFrame",0x7e7);
      }
      hCtx->nDecFrameStatus = '\x02';
      hCtx->bLastMbInSlice = 0;
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mhere1: the first slice of the frame is not 0\x1b[0m\n",
               _GetBufferSize,"cedarc","H264CheckNewFrame",0x7ea);
      }
    }
    else if (hCtx->bFstField == '\x01') {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mhere2: the first slice of the frame is not 0\x1b[0m\n",
               _GetBufferSize,"cedarc","H264CheckNewFrame",0x7ee);
      }
      ((hCtx->frmBufInf).pCurPicturePtr)->bDecFirstFieldError = '\x01';
      ((hCtx->frmBufInf).pCurPicturePtr)->bDecErrorFlag = '\x01';
      hCtx->bLastMbInSlice = 0;
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: here4:bDecFirstFieldError=1\n\n",___gmon_start__,"cedarc",
               "H264CheckNewFrame",0x7f2);
      }
    }
    hCtx->nCurSliceNum = 0;
    sVar1 = 0xff;
  }
  else {
    sVar1 = 0;
  }
  return sVar1;
}

