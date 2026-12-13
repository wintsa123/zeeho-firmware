// 功能：功能未能确认；可见对 memcpy、strncpy 的调用。
// rea decompile_all
// name: __AwOmxVencGetParameter
// address: 0x104c2c
// body: available
// range: 0x104c2c-0x1057cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ac473a2e7e789aec569c11e73e37233716dc4821e0b6a7dd284c93b3336ba98e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

OMX_ERRORTYPE
__AwOmxVencGetParameter(OMX_HANDLETYPE pHComp,OMX_INDEXTYPE eParamIndex,OMX_PTR pParamData)

{
  VIDEO_PROFILE_LEVEL_TYPE *pVVar1;
  int iVar2;
  OMX_ERRORTYPE OVar3;
  OMX_PTR pParamData_local;
  OMX_INDEXTYPE eParamIndex_local;
  OMX_HANDLETYPE pHComp_local;
  OMX_PORT_PARAM_TYPE *audioPortParamType;
  OMX_PORT_PARAM_TYPE *imagePortParamType;
  OMX_PORT_PARAM_TYPE *otherPortParamType;
  OMX_PARAM_COMPONENTROLETYPE *comp_role;
  OMX_PARAM_BUFFERSUPPLIERTYPE *pBuffSupplierParam;
  OMX_VIDEO_PARAM_PORTFORMATTYPE *param_portformat_type;
  OMX_VIDEO_PARAM_AVCTYPE *pComponentParam;
  OMX_VIDEO_PARAM_PROFILELEVELTYPE *pParamProfileLevel;
  AwOmxVenc *impl;
  OMX_U32 nNumberOfProfiles;
  VIDEO_PROFILE_LEVEL_TYPE *pProfileLevel;
  OMX_ERRORTYPE eError;
  
  if (*(int *)((long)pHComp + 0xc0) == 0) {
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: Get Param in Invalid State\n\n",_pthread_create,"omx_venc",
             "__AwOmxVencGetParameter",0x371);
    }
    return OMX_ErrorInvalidState;
  }
  if (pParamData == (OMX_PTR)0x0) {
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: Get Param in Invalid pParamData \n\n",_pthread_create,"omx_venc",
             "__AwOmxVencGetParameter",0x377);
    }
    return OMX_ErrorBadParameter;
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: get_parameter: eParamIndex: %x\n",_pthread_create,"omx_venc",
           "__AwOmxVencGetParameter",0x37a,eParamIndex);
  }
  if (eParamIndex == OMX_IndexParamPortDefinition) {
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>:  get_parameter: OMX_IndexParamPortDefinition\n",_pthread_create,
             "omx_venc","__AwOmxVencGetParameter",0x38a);
    }
    if (*(long *)((long)pParamData + 0x10) == *(long *)((long)pHComp + 0x218)) {
      memcpy(pParamData,(void *)((long)pHComp + 0x208),0xb0);
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>:  get_parameter: width = %d, height = %d\n",___gmon_start__,
               "omx_venc","__AwOmxVencGetParameter",0x391,(int)*(undefined8 *)((long)pHComp + 0x260)
               ,(int)*(undefined8 *)((long)pHComp + 0x268));
        return OMX_ErrorNone;
      }
      return OMX_ErrorNone;
    }
    if (*(long *)((long)pParamData + 0x10) != *(long *)((long)pHComp + 0x2c8)) {
      return OMX_ErrorBadPortIndex;
    }
    memcpy(pParamData,(void *)((long)pHComp + 0x2b8),0xb0);
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>:  get_parameter: width = %d, height = %d\n",___gmon_start__,"omx_venc",
             "__AwOmxVencGetParameter",0x399,(int)*(undefined8 *)((long)pHComp + 0x310),
             (int)*(undefined8 *)((long)pHComp + 0x318));
      return OMX_ErrorNone;
    }
    return OMX_ErrorNone;
  }
  if (eParamIndex < OMX_IndexParamCompBufferSupplier) {
    if (eParamIndex == OMX_IndexParamImageInit) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>:  get_parameter: OMX_IndexParamImageInit\n",_pthread_create,
               "omx_venc","__AwOmxVencGetParameter",0x422);
      }
      *(undefined8 *)((long)pParamData + 8) = 0x101;
      *(undefined8 *)pParamData = 0x20;
      *(undefined8 *)((long)pParamData + 0x10) = 0;
      *(undefined8 *)((long)pParamData + 0x18) = 0;
      return OMX_ErrorNone;
    }
    if (eParamIndex < OMX_IndexParamVideoInit) {
      if (eParamIndex == OMX_IndexParamPriorityMgmt) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>:  get_parameter: OMX_IndexParamPriorityMgmt\n",_pthread_create,
                 "omx_venc","__AwOmxVencGetParameter",0x3db);
        }
        memcpy(pParamData,(void *)((long)pHComp + 0x3c8),0x20);
        return OMX_ErrorNone;
      }
      if (eParamIndex == OMX_IndexParamAudioInit) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>:  get_parameter: OMX_IndexParamAudioInit\n",_pthread_create,
                 "omx_venc","__AwOmxVencGetParameter",0x415);
        }
        *(undefined8 *)((long)pParamData + 8) = 0x101;
        *(undefined8 *)pParamData = 0x20;
        *(undefined8 *)((long)pParamData + 0x10) = 0;
        *(undefined8 *)((long)pParamData + 0x18) = 0;
        return OMX_ErrorNone;
      }
    }
    else {
      if (eParamIndex == OMX_IndexParamOtherInit) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>:  get_parameter: OMX_IndexParamOtherInit\n",_pthread_create,
                 "omx_venc","__AwOmxVencGetParameter",0x42e);
        }
        *(undefined8 *)((long)pParamData + 8) = 0x101;
        *(undefined8 *)pParamData = 0x20;
        *(undefined8 *)((long)pParamData + 0x10) = 0;
        *(undefined8 *)((long)pParamData + 0x18) = 0;
        return OMX_ErrorNone;
      }
      if (eParamIndex < OMX_IndexParamOtherInit) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>:  get_parameter:: OMX_IndexParamVideoInit\n",_pthread_create,
                 "omx_venc","__AwOmxVencGetParameter",0x380);
        }
        memcpy(pParamData,(void *)((long)pHComp + 0x1e8),0x20);
        return OMX_ErrorNone;
      }
      if (eParamIndex == OMX_IndexParamStandardComponentRole) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>:  get_parameter: OMX_IndexParamStandardComponentRole\n",
                 _pthread_create,"omx_venc","__AwOmxVencGetParameter",0x3d0);
        }
        *(undefined8 *)((long)pParamData + 8) = 0x101;
        *(undefined8 *)pParamData = 0x90;
        strncpy((char *)((long)pParamData + 0x10),(char *)((long)pHComp + 0xc4),0x80);
        return OMX_ErrorNone;
      }
    }
  }
  else {
    if (eParamIndex == OMX_IndexParamVideoMpeg4) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: get_parameter: OMX_IndexParamVideoMpeg4, do nothing.\n\n",
               _pthread_create,"omx_venc","__AwOmxVencGetParameter",0x440);
        return OMX_ErrorNone;
      }
      return OMX_ErrorNone;
    }
    if (eParamIndex < OMX_IndexParamVideoWmv) {
      if (eParamIndex == OMX_IndexParamVideoPortFormat) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>:  get_parameter: OMX_IndexParamVideoPortFormat\n",_pthread_create,
                 "omx_venc","__AwOmxVencGetParameter",0x3a4);
        }
        if (*(long *)((long)pParamData + 0x10) == *(long *)((long)pHComp + 0x378)) {
          if (*(ulong *)((long)pParamData + 0x18) <= *(ulong *)((long)pHComp + 0x380)) {
            *(undefined4 *)((long)pParamData + 0x20) = 0;
            *(undefined4 *)((long)pParamData + 0x24) =
                 *(undefined4 *)
                  ((long)pHComp + (*(long *)((long)pParamData + 0x18) + 0x1c4) * 4 + 8);
            return OMX_ErrorNone;
          }
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mget_parameter erro: pParamData->nIndex > m_sInPortFormatType.nIndex,                        param index %ld. impl in->index %ld.\x1b[0m\n"
                   ,_CdcMessageQueueDestroy,"omx_venc","__AwOmxVencGetParameter",0x3ae,
                   *(undefined8 *)((long)pParamData + 0x18),*(undefined8 *)((long)pHComp + 0x380));
          }
          return OMX_ErrorNoMore;
        }
        if (*(long *)((long)pParamData + 0x10) != *(long *)((long)pHComp + 0x3a8)) {
          return OMX_ErrorBadPortIndex;
        }
        if (*(ulong *)((long)pParamData + 0x18) <= *(ulong *)((long)pHComp + 0x3b0)) {
          memcpy(pParamData,(void *)((long)pHComp + 0x398),0x30);
          return OMX_ErrorNone;
        }
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mget_parameter erro: pParamData->nIndex > m_sOutPortFormatType.nIndex\x1b[0m\n"
                 ,_CdcMessageQueueDestroy,"omx_venc","__AwOmxVencGetParameter",0x3be);
        }
        return OMX_ErrorNoMore;
      }
      if (eParamIndex == OMX_IndexParamVideoBitrate) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>:  get_parameter: OMX_IndexParamVideoBitrate\n",_pthread_create,
                 "omx_venc","__AwOmxVencGetParameter",0x3f6);
        }
        if (*(long *)((long)pParamData + 0x10) == *(long *)((long)pHComp + 0x438)) {
          memcpy(pParamData,(void *)((long)pHComp + 0x428),0x28);
          return OMX_ErrorNone;
        }
        return OMX_ErrorBadPortIndex;
      }
      if (eParamIndex == OMX_IndexParamCompBufferSupplier) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>:  get_parameter: OMX_IndexParamCompBufferSupplier\n",
                 _pthread_create,"omx_venc","__AwOmxVencGetParameter",0x3e2);
        }
        if (*(long *)((long)pParamData + 0x10) == 1) {
          *(undefined4 *)((long)pParamData + 0x18) = *(undefined4 *)((long)pHComp + 0x420);
          return OMX_ErrorNone;
        }
        if (*(long *)((long)pParamData + 0x10) == 0) {
          *(undefined4 *)((long)pParamData + 0x18) = *(undefined4 *)((long)pHComp + 0x400);
          return OMX_ErrorNone;
        }
        return OMX_ErrorBadPortIndex;
      }
    }
    else {
      if (eParamIndex == OMX_IndexParamVideoH263) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: get_parameter: OMX_IndexParamVideoH263, do nothing.\n\n",
                 _pthread_create,"omx_venc","__AwOmxVencGetParameter",0x43a);
          return OMX_ErrorNone;
        }
        return OMX_ErrorNone;
      }
      if (eParamIndex == OMX_IndexParamVideoProfileLevelQuerySupported) {
        *(undefined8 *)((long)pParamData + 0x10) = *(undefined8 *)((long)pHComp + 0x2c8);
        iVar2 = *(int *)((long)pHComp + 0x344);
        if (iVar2 == 7) {
          pProfileLevel = SupportedAVCProfileLevels;
          nNumberOfProfiles = 0x2f;
        }
        else if (iVar2 == 0xb) {
          pProfileLevel = SupportedHEVCProfileLevels;
          nNumberOfProfiles = 0xe;
        }
        else {
          if (iVar2 != 3) {
            return OMX_ErrorBadParameter;
          }
          pProfileLevel = SupportedH263ProfileLevels;
          nNumberOfProfiles = 9;
        }
        if (nNumberOfProfiles - 1 <= *(ulong *)((long)pParamData + 0x28)) {
          return OMX_ErrorBadParameter;
        }
        pVVar1 = pProfileLevel + *(long *)((long)pParamData + 0x28);
        if (pVVar1->nProfile == -1) {
          return OMX_ErrorNoMore;
        }
        *(OMX_S32 *)((long)pParamData + 0x18) = pVVar1->nProfile;
        *(OMX_S32 *)((long)pParamData + 0x20) = pVVar1->nLevel;
        return OMX_ErrorNone;
      }
      if (eParamIndex == OMX_IndexParamVideoAvc) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>:  get_parameter: OMX_IndexParamVideoAvc\n",_pthread_create,
                 "omx_venc","__AwOmxVencGetParameter",0x405);
        }
        if (*(long *)((long)pParamData + 0x10) == *(long *)((long)pHComp + 0x460)) {
          memcpy(pParamData,(void *)((long)pHComp + 0x450),0xa8);
          return OMX_ErrorNone;
        }
        return OMX_ErrorBadPortIndex;
      }
    }
  }
  OVar3 = getDefaultParameter(pHComp,eParamIndex,pParamData);
  return OVar3;
}

