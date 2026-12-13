// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: AwOmxComponentAllocateBuffer
// address: 0x1020f0
// body: available
// range: 0x1020f0-0x1021bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 54caeb6d03f5f815a946cf901ca7129b686d44bb494db4d8ec97bd0016146814
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

OMX_ERRORTYPE
AwOmxComponentAllocateBuffer
          (OMX_HANDLETYPE pHComp,OMX_BUFFERHEADERTYPE **ppBufferHdr,OMX_U32 uPort,OMX_PTR pAppData,
          OMX_U32 uBytes)

{
  OMX_U32 uBytes_local;
  OMX_PTR pAppData_local;
  OMX_U32 uPort_local;
  OMX_BUFFERHEADERTYPE **ppBufferHdr_local;
  OMX_HANDLETYPE pHComp_local;
  AwOmxComponentType *pThis;
  OMX_ERRORTYPE eReturn;
  
  eReturn = OMX_ErrorBadParameter;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: OMXCORE: aw_omx_component_allocate_buffer %x, %x , %d\n\n",
           (char *)CONCAT44(uRam0000000000116044,_GLOBAL_LOG_LEVEL),"cedarc",
           "AwOmxComponentAllocateBuffer",0x10a,(uint)pHComp,(uint)ppBufferHdr,(int)uPort);
  }
  if (pHComp != (OMX_HANDLETYPE)0x0) {
    eReturn = (**(code **)((long)pHComp + 0x70))(pHComp,ppBufferHdr,uPort,pAppData,uBytes);
  }
  return eReturn;
}

