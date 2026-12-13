// 功能：功能未能确认；可见对 post_message_to_venc 的调用。
// rea decompile_all
// name: __AwOmxVencSetConfig
// address: 0x106bd8
// body: available
// range: 0x106bd8-0x106f7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ac473a2e7e789aec569c11e73e37233716dc4821e0b6a7dd284c93b3336ba98e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

OMX_ERRORTYPE
__AwOmxVencSetConfig(OMX_HANDLETYPE pHComp,OMX_INDEXTYPE eConfigIndex,OMX_PTR pConfigData)

{
  OMX_PTR pConfigData_local;
  OMX_INDEXTYPE eConfigIndex_local;
  OMX_HANDLETYPE pHComp_local;
  OMX_VIDEO_CONFIG_BITRATETYPE *pData;
  OMX_CONFIG_FRAMERATETYPE *pData_1;
  AwOmxVenc *impl;
  OMX_ERRORTYPE eError;
  
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>:  set_config: index = %d\n",_pthread_create,"omx_venc",
           "__AwOmxVencSetConfig",0x61b,eConfigIndex);
  }
  if (*(int *)((long)pHComp + 0xc0) == 0) {
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: set_config in Invalid State\n\n",_pthread_create,"omx_venc",
             "__AwOmxVencSetConfig",0x622);
    }
    eError = OMX_ErrorInvalidState;
  }
  else {
    eError = OMX_ErrorNone;
    if (eConfigIndex == OMX_IndexConfigVideoFramerate) {
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: FUNC:%s, LINE:%d. (Microphone)\n",___gmon_start__,"omx_venc",
               "__AwOmxVencSetConfig",0x646,"__AwOmxVencSetConfig",0x646);
      }
      if (((*(long *)((long)pConfigData + 0x10) == 0) && (*(int *)((long)pHComp + 0xc0) == 3)) &&
         (*(long *)((long)pHComp + 0x620) != 0)) {
        *(undefined8 *)((long)pHComp + 0x288) = *(undefined8 *)((long)pConfigData + 0x18);
        *(ulong *)((long)pHComp + 0x708) = *(ulong *)((long)pHComp + 0x288) >> 0x10;
        post_message_to_venc(pHComp,7);
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: FUNC:%s, LINE:%d , pData->xEncodeFramerate = %lu\n",
                 _pthread_create,"omx_venc","__AwOmxVencSetConfig",0x64f,"__AwOmxVencSetConfig",
                 0x64f,*(ulong *)((long)pHComp + 0x708));
        }
      }
    }
    else if (eConfigIndex == OMX_IndexConfigVideoIntraVOPRefresh) {
      if (((*(int *)((long)pHComp + 0xc0) == 3) && (*(long *)((long)pHComp + 0x620) != 0)) &&
         (post_message_to_venc(pHComp,6), _GLOBAL_LOG_LEVEL < 4)) {
        printf("%s: %s <%s:%u>: venc, OMX_Venc_Cmd_RequestIDRFrame\n",___gmon_start__,"omx_venc",
               "__AwOmxVencSetConfig",0x62f);
      }
    }
    else if (eConfigIndex == OMX_IndexConfigVideoBitrate) {
      if (((*(long *)((long)pConfigData + 0x10) == 1) && (*(int *)((long)pHComp + 0xc0) == 3)) &&
         (*(long *)((long)pHComp + 0x620) != 0)) {
        *(undefined8 *)((long)pHComp + 0x330) = *(undefined8 *)((long)pConfigData + 0x18);
        post_message_to_venc(pHComp,4);
        if (_GLOBAL_LOG_LEVEL < 4) {
          printf("%s: %s <%s:%u>: FUNC:%s, LINE:%d , pData->nEncodeBitrate = %lu\n",___gmon_start__,
                 "omx_venc","__AwOmxVencSetConfig",0x63e,"__AwOmxVencSetConfig",0x63e,
                 *(ulong *)((long)pConfigData + 0x18));
        }
      }
    }
    else {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: get_config: unknown param %d\n\n",_pthread_create,"omx_venc",
               "__AwOmxVencSetConfig",0x657,eConfigIndex);
      }
      eError = OMX_ErrorUnsupportedIndex;
    }
  }
  return eError;
}

