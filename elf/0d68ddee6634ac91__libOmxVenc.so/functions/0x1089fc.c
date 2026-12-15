// 功能：功能未能确认；可见对 strncmp、strncpy 的调用。
// rea decompile_all
// name: __AwOmxVencRoleEnum
// address: 0x1089fc
// body: available
// range: 0x1089fc-0x108cc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ac473a2e7e789aec569c11e73e37233716dc4821e0b6a7dd284c93b3336ba98e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

OMX_ERRORTYPE __AwOmxVencRoleEnum(OMX_HANDLETYPE pHComp,OMX_U8 *pRole,OMX_U32 uIndex)

{
  int iVar1;
  OMX_U32 uIndex_local;
  OMX_U8 *pRole_local;
  OMX_HANDLETYPE pHComp_local;
  AwOmxVenc *impl;
  OMX_ERRORTYPE eRet;
  
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>:  COMPONENT_ROLE_ENUM\n",___gmon_start__,"omx_venc","__AwOmxVencRoleEnum"
           ,0x8af);
  }
  eRet = OMX_ErrorNone;
  iVar1 = strncmp((char *)((long)pHComp + 0x144),"OMX.allwinner.video.encoder.avc",0x80);
  if (iVar1 == 0) {
    if ((uIndex == 0) && (pRole != (OMX_U8 *)0x0)) {
      strncpy((char *)pRole,"video_encoder.avc",0x80);
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: component_role_enum: pRole %s\n\n",_pthread_create,"omx_venc",
               "__AwOmxVencRoleEnum",0x8ba,(char *)pRole);
      }
    }
    else {
      eRet = OMX_ErrorNoMore;
    }
  }
  else {
    iVar1 = strncmp((char *)((long)pHComp + 0x144),"OMX.allwinner.video.encoder.mjpeg",0x80);
    if (iVar1 == 0) {
      if ((uIndex == 0) && (pRole != (OMX_U8 *)0x0)) {
        strncpy((char *)pRole,"video_encoder.mjpeg",0x80);
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: component_role_enum: pRole %s\n\n",_pthread_create,"omx_venc",
                 "__AwOmxVencRoleEnum",0x8c7,(char *)pRole);
        }
      }
      else {
        eRet = OMX_ErrorNoMore;
      }
    }
    else {
      iVar1 = strncmp((char *)((long)pHComp + 0x144),"OMX.allwinner.video.encoder.hevc",0x80);
      if (iVar1 == 0) {
        if ((uIndex == 0) && (pRole != (OMX_U8 *)0x0)) {
          strncpy((char *)pRole,"video_encoder.hevc",0x80);
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: component_role_enum: pRole %s\n\n",_pthread_create,"omx_venc",
                   "__AwOmxVencRoleEnum",0x8d4,(char *)pRole);
          }
        }
        else {
          eRet = OMX_ErrorNoMore;
        }
      }
      else {
        if (_GLOBAL_LOG_LEVEL < 4) {
          printf("%s: %s <%s:%u>: \nERROR:Querying pRole on Unknown Component\n\n",___gmon_start__,
                 "omx_venc","__AwOmxVencRoleEnum",0x8dd);
        }
        eRet = OMX_ErrorInvalidComponentName;
      }
    }
  }
  return eRet;
}

