// 功能：功能未能确认；可见比较两个字符串的操作。
// rea decompile_all
// name: __AwOmxVencGetExtensionIndex
// address: 0x106f80
// body: available
// range: 0x106f80-0x10714b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ac473a2e7e789aec569c11e73e37233716dc4821e0b6a7dd284c93b3336ba98e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

OMX_ERRORTYPE
__AwOmxVencGetExtensionIndex(OMX_HANDLETYPE pHComp,OMX_STRING pParamName,OMX_INDEXTYPE *pIndexType)

{
  int iVar1;
  OMX_INDEXTYPE *pIndexType_local;
  OMX_STRING pParamName_local;
  OMX_HANDLETYPE pHComp_local;
  AwOmxVenc *impl;
  OMX_ERRORTYPE eError;
  uint nIndex;
  
  eError = OMX_ErrorUndefined;
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>: get extension index, param name = %s\n",___gmon_start__,"omx_venc",
           "__AwOmxVencGetExtensionIndex",0x668,pParamName);
  }
  if (*(int *)((long)pHComp + 0xc0) == 0) {
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: Get Extension Index in Invalid State\n\n",_pthread_create,"omx_venc",
             "__AwOmxVencGetExtensionIndex",0x66b);
    }
    eError = OMX_ErrorInvalidState;
  }
  else if (pHComp == (OMX_HANDLETYPE)0x0) {
    eError = OMX_ErrorBadParameter;
  }
  else {
    iVar1 = strcmp(pParamName,"OMX.google.android.index.storeANWBufferInMetadata");
    if (iVar1 == 0) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: do not support OMX.google.android.index.storeANWBufferInMetadata\n\n"
               ,_VideoEncCreate,"omx_venc","__AwOmxVencGetExtensionIndex",0x677);
      }
      eError = OMX_ErrorUnsupportedIndex;
    }
    else {
      for (nIndex = 0; nIndex < 9; nIndex = nIndex + 1) {
        iVar1 = strcmp(pParamName,(char *)(sVideoEncCustomParams + nIndex));
        if (iVar1 == 0) {
          *pIndexType = sVideoEncCustomParams[nIndex].nCustomParamIndex;
          eError = OMX_ErrorNone;
          break;
        }
      }
    }
  }
  return eError;
}

