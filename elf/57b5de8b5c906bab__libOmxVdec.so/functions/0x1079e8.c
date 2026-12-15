// 功能：功能未能确认；可见对 memcpy、OmxVdecoderGetExtConfig 的调用。
// rea decompile_all
// name: __AwOmxVdecGetConfig
// address: 0x1079e8
// body: available
// range: 0x1079e8-0x107be7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 753d4c2cfd4ef63c126dea2ff3c845a89c617089bf4648eb2553d901d64d93cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

OMX_ERRORTYPE
__AwOmxVdecGetConfig(OMX_HANDLETYPE hComponent,OMX_INDEXTYPE eConfigIndex,OMX_PTR pConfigData)

{
  long lVar1;
  OMX_PTR pConfigData_local;
  OMX_INDEXTYPE eConfigIndex_local;
  OMX_HANDLETYPE hComponent_local;
  OMX_CONFIG_RECTTYPE *pRect;
  AwOmxVdec *impl;
  OMX_ERRORTYPE eError;
  
  eError = OMX_ErrorNone;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: index = %d\n",_strdup,"omx_vdec","__AwOmxVdecGetConfig",0x625,
           eConfigIndex);
  }
  lVar1 = *(long *)((long)hComponent + 0x10);
  if (*(int *)(lVar1 + 0x238) == 0) {
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: get_config in Invalid State\n\n",_strdup,"omx_vdec",
             "__AwOmxVdecGetConfig",0x62b);
    }
    eError = OMX_ErrorInvalidState;
  }
  else if (eConfigIndex == OMX_IndexConfigCommonOutputCrop) {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: +++++ get display crop: top[%d],left[%d],width[%d],height[%d]\n",
             ___gmon_start__,"omx_vdec","__AwOmxVdecGetConfig",0x637,
             (int)*(undefined8 *)(lVar1 + 0x338),(int)*(undefined8 *)(lVar1 + 0x330),
             (int)*(undefined8 *)(lVar1 + 0x340),(int)*(undefined8 *)(lVar1 + 0x348));
    }
    if (*(long *)(lVar1 + 0x348) == 0) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: the crop is invalid!\n",___gmon_start__,"omx_vdec",
               "__AwOmxVdecGetConfig",0x63f);
      }
      eError = OMX_ErrorUnsupportedIndex;
    }
    else {
      memcpy(pConfigData,(void *)(lVar1 + 0x318),0x38);
    }
  }
  else {
    eError = OmxVdecoderGetExtConfig(*(OmxDecoder **)(lVar1 + 0x3a0),eConfigIndex,pConfigData);
  }
  return eError;
}

