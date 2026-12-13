// 功能：功能未能确认；可见对 lock、unlock 的调用。
// rea decompile_all
// name: requestEmptyFramePic
// address: 0x11cf78
// body: available
// range: 0x11cf78-0x11d0e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b8046d0dadc3b448de8775bbb1140dc5dd25d04699bb78315fa4fa0b8f350838
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

FramePicInfo * requestEmptyFramePic(SbmFrame *pSbm)

{
  int iVar1;
  FramePicInfo *param6;
  SbmFrame *pSbm_local;
  FramePicInfo *pFramePic;
  int nWritePos;
  
  if (pSbm == (SbmFrame *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: pSbm == NULL.\n",_realloc,"cedarc","requestEmptyFramePic",0x520);
    }
    param6 = (FramePicInfo *)0x0;
  }
  else {
    iVar1 = lock(pSbm);
    if (iVar1 == 0) {
      if ((pSbm->mFramePicFifo).nValidFramePicNum < (pSbm->mFramePicFifo).nMaxFramePicNum) {
        iVar1 = (pSbm->mFramePicFifo).nFPWritePos;
        param6 = (pSbm->mFramePicFifo).pFramePics + iVar1;
        unlock(pSbm);
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: request empty frame pic, pos = %d, pFramePic = %p\n",
                 _CdcMallocCheckFlag,"cedarc","requestEmptyFramePic",0x532,iVar1,param6);
        }
      }
      else {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: no emptye framePic\n",_CdcMallocCheckFlag,"cedarc",
                 "requestEmptyFramePic",0x529);
        }
        unlock(pSbm);
        param6 = (FramePicInfo *)0x0;
      }
    }
    else {
      param6 = (FramePicInfo *)0x0;
    }
  }
  return param6;
}

