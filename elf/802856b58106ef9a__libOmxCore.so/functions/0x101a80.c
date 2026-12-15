// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: AwOmxComponentGetVersion
// address: 0x101a80
// body: available
// range: 0x101a80-0x101b47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 54caeb6d03f5f815a946cf901ca7129b686d44bb494db4d8ec97bd0016146814
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

OMX_ERRORTYPE
AwOmxComponentGetVersion
          (OMX_HANDLETYPE pHComp,OMX_STRING pComponentName,OMX_VERSIONTYPE *pComponentVersion,
          OMX_VERSIONTYPE *pSpecVersion,OMX_UUIDTYPE *pComponentUUID)

{
  OMX_UUIDTYPE *pComponentUUID_local;
  OMX_VERSIONTYPE *pSpecVersion_local;
  OMX_VERSIONTYPE *pComponentVersion_local;
  OMX_STRING pComponentName_local;
  OMX_HANDLETYPE pHComp_local;
  AwOmxComponentType *pThis;
  OMX_ERRORTYPE eReturn;
  
  eReturn = OMX_ErrorBadParameter;
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>: OMXCORE: aw_omx_component_get_version %x, %s , %x\n\n",_puts,"cedarc",
           "AwOmxComponentGetVersion",0x56,(uint)pHComp,pComponentName,(uint)pComponentVersion);
  }
  if (pHComp != (OMX_HANDLETYPE)0x0) {
    eReturn = (**(code **)((long)pHComp + 0x20))
                        (pHComp,pComponentName,pComponentVersion,pSpecVersion,pComponentUUID);
  }
  return eReturn;
}

