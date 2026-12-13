// 功能：功能未能确认；可见对 sem_getvalue、sem_post 的调用。
// rea decompile_all
// name: OmxTryPostSem
// address: 0x10f524
// body: available
// range: 0x10f524-0x10f673 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 753d4c2cfd4ef63c126dea2ff3c845a89c617089bf4648eb2553d901d64d93cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void OmxTryPostSem(OmxSemHandle handler)

{
  OmxSemHandle handler_local;
  int nSemVal;
  int nRetSemGetValue;
  
  nRetSemGetValue = sem_getvalue((sem_t *)handler,&nSemVal);
  if (nRetSemGetValue == 0) {
    if (nSemVal == 0) {
      sem_post((sem_t *)handler);
      if ((handler->bShowLog != OMX_FALSE) && (_GLOBAL_LOG_LEVEL < 4)) {
        printf("%s: %s <%s:%u>: post sem:%s\n",_pthread_mutex_init,"omx_sem","OmxTryPostSem",0x7a,
               handler->mName);
      }
    }
    else if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: Be careful, sem:%s, sema frame_output[%d]!=0\n",_strdup,"omx_sem",
             "OmxTryPostSem",0x7e,handler->mName,nSemVal);
    }
  }
  else if (_GLOBAL_LOG_LEVEL < 6) {
    printf("%s: %s <%s:%u>: fatal error, why sem getvalue of sem:%s m_sem_frame_output[%d] fail!\n",
           ___gmon_start__,"omx_sem","OmxTryPostSem",0x84,handler->mName,nRetSemGetValue);
  }
  return;
}

