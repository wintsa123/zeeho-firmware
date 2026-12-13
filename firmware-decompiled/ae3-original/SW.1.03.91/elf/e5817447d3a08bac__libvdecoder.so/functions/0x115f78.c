// 功能：检查 TmpBufferIsEnough。
// rea decompile_all
// name: checkTmpBufferIsEnough
// address: 0x115f78
// body: available
// range: 0x115f78-0x1160ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b8046d0dadc3b448de8775bbb1140dc5dd25d04699bb78315fa4fa0b8f350838
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1160ac to 0x103770 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 checkTmpBufferIsEnough(SbmFrame *pSbm,int nSize)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int nSize_local;
  SbmFrame *pSbm_local;
  
  if (pSbm->nTmpBufferSize < nSize) {
    pSbm->nTmpBufferSize = pSbm->nTmpBufferSize + 0x100000;
    if (_GLOBAL_LOG_LEVEL < 6) {
      iVar2 = pSbm->nTmpBufferSize;
      iVar1 = iVar2 + 0xfffff;
      if (-1 < iVar2) {
        iVar1 = iVar2;
      }
      printf("%s: %s <%s:%u>: ** tmp buffer is not enough, remalloc to : %d MB\n",
             _VideoEngineGetFbmNum,"cedarc","checkTmpBufferIsEnough",0x77,iVar1 >> 0x14);
    }
    cdc_free(pSbm->pTmpBuffer);
    pcVar3 = (char *)cdc_malloc(pSbm->nTmpBufferSize,"checkTmpBufferIsEnough",0x7b);
    pSbm->pTmpBuffer = pcVar3;
    if (pSbm->pTmpBuffer == (char *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31m*** malloc for tmp buffer failed\x1b[0m\n",
               _pthread_mutex_init,"cedarc","checkTmpBufferIsEnough",0x7e);
      }
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pSbm->pDetectBufStart = pSbm->pTmpBuffer;
    pSbm->pDetectBufEnd = pSbm->pTmpBuffer + (long)pSbm->nTmpBufferSize + -1;
  }
  return 0;
}

