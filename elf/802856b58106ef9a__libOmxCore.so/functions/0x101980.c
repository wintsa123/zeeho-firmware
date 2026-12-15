// 功能：功能未能确认；可见对 AwOmxComponentDestrory 的调用。
// rea decompile_all
// name: AwOmxComponentDeinit
// address: 0x101980
// body: available
// range: 0x101980-0x101a7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 54caeb6d03f5f815a946cf901ca7129b686d44bb494db4d8ec97bd0016146814
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

OMX_ERRORTYPE AwOmxComponentDeinit(OMX_HANDLETYPE pHComp)

{
  OMX_HANDLETYPE pHComp_local;
  OMX_STATETYPE eState;
  AwOmxComponentType *pThis;
  OMX_ERRORTYPE eReturn;
  
  eReturn = OMX_ErrorBadParameter;
  pThis = pHComp;
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>: OMXCORE: aw_omx_component_deinit %x\n\n",_puts,"cedarc",
           "AwOmxComponentDeinit",0x3b,(uint)pHComp);
  }
  if (pThis != (AwOmxComponentType *)0x0) {
    (*(pThis->mOmxComp).GetState)(pHComp,&eState);
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: Calling FreeHandle in eState %d \n\n",
             (char *)CONCAT44(uRam0000000000116044,_GLOBAL_LOG_LEVEL),"cedarc",
             "AwOmxComponentDeinit",0x42,eState);
    }
    eReturn = (*(pThis->mOmxComp).ComponentDeInit)(pHComp);
    AwOmxComponentDestrory(pHComp);
  }
  return eReturn;
}

