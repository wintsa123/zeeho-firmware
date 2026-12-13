// 功能：功能未能确认；可见对 memcpy、getPort 的调用。
// rea decompile_all
// name: __AwOmxVdecGetParameter
// address: 0x106cdc
// body: available
// range: 0x106cdc-0x10731f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 753d4c2cfd4ef63c126dea2ff3c845a89c617089bf4648eb2553d901d64d93cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

OMX_ERRORTYPE
__AwOmxVdecGetParameter(OMX_HANDLETYPE hComponent,OMX_INDEXTYPE eParamIndex,OMX_PTR pParamData)

{
  OMX_ERRORTYPE OVar1;
  AwOmxVdec *impl_00;
  AwOmxVdecPort *pAVar2;
  OMX_PTR pParamData_local;
  OMX_INDEXTYPE eParamIndex_local;
  OMX_HANDLETYPE hComponent_local;
  OMX_PORT_PARAM_TYPE *portParamType;
  OMX_PARAM_COMPONENTROLETYPE *comp_role;
  AwOmxVdecPort *port;
  OMX_PARAM_PORTDEFINITIONTYPE *value;
  AwOmxVdecPort *port_2;
  OMX_PARAM_BUFFERSUPPLIERTYPE *value_2;
  AwOmxVdecPort *port_1;
  OMX_VIDEO_PARAM_PORTFORMATTYPE *value_1;
  OMX_VIDEO_PARAM_PROFILELEVELTYPE *value_3;
  AwOmxVdec *impl;
  OMX_ERRORTYPE eError;
  
  eError = OMX_ErrorNone;
  if (hComponent == (OMX_HANDLETYPE)0x0) {
    return OMX_ErrorBadParameter;
  }
  impl_00 = *(AwOmxVdec **)((long)hComponent + 0x10);
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: eParamIndex = 0x%x\n",_strdup,"omx_vdec","__AwOmxVdecGetParameter",0x526
           ,eParamIndex);
  }
  if (impl_00->m_state == OMX_StateInvalid) {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: Get Param in Invalid State\n\n",___gmon_start__,"omx_vdec",
             "__AwOmxVdecGetParameter",0x529);
    }
    return OMX_ErrorInvalidState;
  }
  if (pParamData == (OMX_PTR)0x0) {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: Get Param in Invalid pParamData \n\n",___gmon_start__,"omx_vdec",
             "__AwOmxVdecGetParameter",0x52f);
    }
    return OMX_ErrorBadParameter;
  }
  if (eParamIndex == OMX_IndexParamOtherInit) {
LAB_00107220:
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>:  COMPONENT_GET_PARAMETER: %d\n",_strdup,"omx_vdec",
             "__AwOmxVdecGetParameter",0x57c,eParamIndex);
    }
    *(undefined8 *)((long)pParamData + 8) = 0x101;
    *(undefined8 *)pParamData = 0x20;
    *(undefined8 *)((long)pParamData + 0x10) = 0;
    *(undefined8 *)((long)pParamData + 0x18) = 0;
  }
  else {
    if (eParamIndex < OMX_IndexParamNumAvailableStreams) {
      if (OMX_IndexParamImageInit < eParamIndex) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>:  COMPONENT_GET_PARAMETER: OMX_IndexParamVideoInit\n",_strdup,
                 "omx_vdec","__AwOmxVdecGetParameter",0x537);
        }
        memcpy(pParamData,&impl_00->m_sPortParam,0x20);
        return OMX_ErrorNone;
      }
      if (OMX_IndexParamPriorityMgmt < eParamIndex) goto LAB_00107220;
      if (eParamIndex == OMX_IndexParamPriorityMgmt) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>:  COMPONENT_GET_PARAMETER: OMX_IndexParamPriorityMgmt\n",_strdup,
                 "omx_vdec","__AwOmxVdecGetParameter",0x566);
        }
        memcpy(pParamData,&impl_00->m_sPriorityMgmtType,0x20);
        return OMX_ErrorNone;
      }
    }
    else {
      if (eParamIndex == OMX_IndexParamCompBufferSupplier) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>:  COMPONENT_GET_PARAMETER: OMX_IndexParamCompBufferSupplier\n",
                 _strdup,"omx_vdec","__AwOmxVdecGetParameter",0x56d);
        }
        pAVar2 = getPort(impl_00,*(OMX_U32 *)((long)pParamData + 0x10));
        if (pAVar2 != (AwOmxVdecPort *)0x0) {
          OVar1 = AwOmxVdecPortGetBufferSupplier(pAVar2,pParamData);
          return OVar1;
        }
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: error. pParamData->nPortIndex=[%lu]\n",___gmon_start__,"omx_vdec",
                 "__AwOmxVdecGetParameter",0x572,*(ulong *)((long)pParamData + 0x10));
        }
        return OMX_ErrorBadPortIndex;
      }
      if (eParamIndex < 0x2000003) {
        if (eParamIndex == OMX_IndexParamStandardComponentRole) {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>:  COMPONENT_GET_PARAMETER: OMX_IndexParamStandardComponentRole\n"
                   ,_strdup,"omx_vdec","__AwOmxVdecGetParameter",0x559);
          }
          *(undefined8 *)((long)pParamData + 8) = 0x101;
          *(undefined8 *)pParamData = 0x90;
          strncpy((char *)((long)pParamData + 0x10),(char *)impl_00->m_cRole,0x80);
          return OMX_ErrorNone;
        }
        if (eParamIndex == OMX_IndexParamPortDefinition) {
          pAVar2 = getPort(impl_00,*(OMX_U32 *)((long)pParamData + 0x10));
          if (pAVar2 != (AwOmxVdecPort *)0x0) {
            OmxVdecoderUpdateFormat(impl_00->pDec);
            OVar1 = AwOmxVdecPortGetDefinitioin(pAVar2,pParamData);
            return OVar1;
          }
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: error. pParamData->nPortIndex=[%lu]\n",___gmon_start__,
                   "omx_vdec","__AwOmxVdecGetParameter",0x542,*(ulong *)((long)pParamData + 0x10));
          }
          return OMX_ErrorBadPortIndex;
        }
      }
      else {
        if (eParamIndex == OMX_IndexParamVideoPortFormat) {
          pAVar2 = getPort(impl_00,*(OMX_U32 *)((long)pParamData + 0x10));
          if (pAVar2 != (AwOmxVdecPort *)0x0) {
            OVar1 = AwOmxVdecPortGetFormat(pAVar2,pParamData);
            return OVar1;
          }
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: error. pParamData->nPortIndex=[%lu]\n",___gmon_start__,
                   "omx_vdec","__AwOmxVdecGetParameter",0x550,*(ulong *)((long)pParamData + 0x10));
          }
          return OMX_ErrorBadPortIndex;
        }
        if (eParamIndex == OMX_IndexParamVideoProfileLevelQuerySupported) {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>:  COMPONENT_GET_PARAMETER: OMX_IndexParamVideoProfileLevelQuerySupported\n"
                   ,_strdup,"omx_vdec","__AwOmxVdecGetParameter",0x586);
          }
          OVar1 = AwOmxVdecPortGetProfileLevel(impl_00->m_InPort,pParamData);
          return OVar1;
        }
      }
    }
    eError = OmxVdecoderGetExtPara(impl_00->pDec,eParamIndex,pParamData);
  }
  return eError;
}

