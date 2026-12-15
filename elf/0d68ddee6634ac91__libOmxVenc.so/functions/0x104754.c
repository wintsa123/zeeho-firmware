// 功能：功能未能确认；可见复制字符串的操作。
// rea decompile_all
// name: __AwOmxVencGetComponentVersion
// address: 0x104754
// body: available
// range: 0x104754-0x104863 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ac473a2e7e789aec569c11e73e37233716dc4821e0b6a7dd284c93b3336ba98e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

OMX_ERRORTYPE
__AwOmxVencGetComponentVersion
          (OMX_HANDLETYPE pHComp,OMX_STRING pComponentName,OMX_VERSIONTYPE *pComponentVersion,
          OMX_VERSIONTYPE *pSpecVersion,OMX_UUIDTYPE *pComponentUUID)

{
  OMX_ERRORTYPE OVar1;
  OMX_UUIDTYPE *pComponentUUID_local;
  OMX_VERSIONTYPE *pSpecVersion_local;
  OMX_VERSIONTYPE *pComponentVersion_local;
  OMX_STRING pComponentName_local;
  OMX_HANDLETYPE pHComp_local;
  AwOmxVenc *impl;
  
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>:  COMPONENT_GET_VERSION\n",___gmon_start__,"omx_venc",
           "__AwOmxVencGetComponentVersion",0x2fe);
  }
  if ((((pHComp == (OMX_HANDLETYPE)0x0) || (pComponentName == (OMX_STRING)0x0)) ||
      (pComponentVersion == (OMX_VERSIONTYPE *)0x0)) || (pSpecVersion == (OMX_VERSIONTYPE *)0x0)) {
    OVar1 = OMX_ErrorBadParameter;
  }
  else {
    strcpy(pComponentName,(char *)((long)pHComp + 0x144));
    (pComponentVersion->s).nVersionMajor = '\x01';
    (pComponentVersion->s).nVersionMinor = '\x01';
    (pComponentVersion->s).nRevision = '\0';
    (pComponentVersion->s).nStep = '\0';
    (pSpecVersion->s).nVersionMajor = '\x01';
    (pSpecVersion->s).nVersionMinor = '\x01';
    (pSpecVersion->s).nRevision = '\0';
    (pSpecVersion->s).nStep = '\0';
    OVar1 = OMX_ErrorNone;
  }
  return OVar1;
}

