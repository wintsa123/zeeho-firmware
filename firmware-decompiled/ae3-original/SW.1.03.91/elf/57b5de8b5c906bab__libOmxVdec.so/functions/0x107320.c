// 功能：功能未能确认；可见对 getPort、AwOmxVdecPortSetDefinitioin 的调用。
// rea decompile_all
// name: __AwOmxVdecSetParameter
// address: 0x107320
// body: available
// range: 0x107320-0x1079e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 753d4c2cfd4ef63c126dea2ff3c845a89c617089bf4648eb2553d901d64d93cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

OMX_ERRORTYPE
__AwOmxVdecSetParameter(OMX_HANDLETYPE hComponent,OMX_INDEXTYPE eParamIndex,OMX_PTR pParamData)

{
  OMX_BOOL OVar1;
  OMX_ERRORTYPE OVar2;
  AwOmxVdec *impl_00;
  ulong uVar3;
  AwOmxVdecPort *pAVar4;
  OMX_PTR pParamData_local;
  OMX_INDEXTYPE eParamIndex_local;
  OMX_HANDLETYPE hComponent_local;
  OMX_PRIORITYMGMTTYPE *priorityMgmtype;
  OMX_PARAM_COMPONENTROLETYPE *comp_role;
  OMX_U32 buffer_size;
  AwOmxVdecPort *port;
  OMX_PARAM_PORTDEFINITIONTYPE *value;
  AwOmxVdecPort *port_2;
  OMX_PARAM_BUFFERSUPPLIERTYPE *value_2;
  AwOmxVdecPort *port_1;
  OMX_VIDEO_PARAM_PORTFORMATTYPE *value_1;
  AwOmxVdec *impl;
  OMX_ERRORTYPE eError;
  
  impl_00 = *(AwOmxVdec **)((long)hComponent + 0x10);
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: eParamIndex = 0x%x\n",_strdup,"omx_vdec","__AwOmxVdecSetParameter",0x59e
           ,eParamIndex);
  }
  if (impl_00->m_state == OMX_StateInvalid) {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: Set Param in Invalid State\n\n",___gmon_start__,"omx_vdec",
             "__AwOmxVdecSetParameter",0x5a2);
    }
    return OMX_ErrorInvalidState;
  }
  if (pParamData == (OMX_PTR)0x0) {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: Get Param in Invalid pParamData \n\n",___gmon_start__,"omx_vdec",
             "__AwOmxVdecSetParameter",0x5a8);
    }
    return OMX_ErrorBadParameter;
  }
  if (eParamIndex == OMX_IndexParamPortDefinition) {
    pAVar4 = getPort(impl_00,*(OMX_U32 *)((long)pParamData + 0x10));
    if (pAVar4 == (AwOmxVdecPort *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: error. pParamData->nPortIndex=[%lu]\n",___gmon_start__,"omx_vdec",
               "__AwOmxVdecSetParameter",0x5b4,*(ulong *)((long)pParamData + 0x10));
      }
      return OMX_ErrorBadPortIndex;
    }
    OVar2 = AwOmxVdecPortSetDefinitioin(pAVar4,pParamData);
    OVar1 = isInputPort(pAVar4);
    if (OVar1 != OMX_FALSE) {
      (impl_00->m_VideoRect).nLeft = 0;
      (impl_00->m_VideoRect).nTop = 0;
      (impl_00->m_VideoRect).nWidth = (pAVar4->m_sPortDefType).format.video.nFrameWidth;
      (impl_00->m_VideoRect).nHeight = (pAVar4->m_sPortDefType).format.video.nFrameHeight;
      return OVar2;
    }
    (pAVar4->m_sPortDefType).format.video.nStride =
         (pAVar4->m_sPortDefType).format.video.nFrameWidth;
    (pAVar4->m_sPortDefType).format.video.nSliceHeight =
         (pAVar4->m_sPortDefType).format.video.nFrameHeight;
    uVar3 = (pAVar4->m_sPortDefType).format.video.nFrameWidth *
            (pAVar4->m_sPortDefType).format.video.nFrameHeight * 3 >> 1;
    if (uVar3 != (pAVar4->m_sPortDefType).nBufferSize) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: set_parameter, OMX_IndexParamPortDefinition, OutPortDef :change nBufferSize[%d] to [%d] to suit frame width[%d] and height[%d]\n"
               ,___gmon_start__,"omx_vdec","__AwOmxVdecSetParameter",0x5d0,
               (int)(pAVar4->m_sPortDefType).nBufferSize,(int)uVar3,
               (int)(pAVar4->m_sPortDefType).format.video.nFrameWidth,
               (int)(pAVar4->m_sPortDefType).format.video.nFrameHeight);
      }
      (pAVar4->m_sPortDefType).nBufferSize = uVar3;
    }
    OmxVdecoderSetExtBufNum(impl_00->pDec,pAVar4->mExtraBufferNum);
    return OVar2;
  }
  if (eParamIndex < OMX_IndexParamCompBufferSupplier) {
    if (eParamIndex == OMX_IndexParamPriorityMgmt) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>:  COMPONENT_SET_PARAMETER: OMX_IndexParamPriorityMgmt\n",_strdup,
               "omx_vdec","__AwOmxVdecSetParameter",0x5fb);
      }
      if (impl_00->m_state == OMX_StateLoaded) {
        memcpy(&impl_00->m_sPriorityMgmtType,pParamData,0x20);
        return OMX_ErrorNone;
      }
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: Set Parameter called in Invalid State\n\n",_strdup,"omx_vdec",
               "__AwOmxVdecSetParameter",0x5fe);
      }
      return OMX_ErrorIncorrectStateOperation;
    }
    if (eParamIndex == OMX_IndexParamStandardComponentRole) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: set_parameter: OMX_IndexParamStandardComponentRole %s\n\n",_strdup,
               "omx_vdec","__AwOmxVdecSetParameter",0x5e9,(char *)((long)pParamData + 0x10));
      }
      if (impl_00->m_state == OMX_StateLoaded) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: Set Parameter called in valid state\n",___gmon_start__,"omx_vdec",
                 "__AwOmxVdecSetParameter",0x5ed);
        }
        OVar2 = omxSetRole(impl_00,(OMX_U8 *)((long)pParamData + 0x10));
        return OVar2;
      }
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: Set Parameter called in Invalid State\n\n",___gmon_start__,
               "omx_vdec","__AwOmxVdecSetParameter",0x5f1);
      }
      return OMX_ErrorIncorrectStateOperation;
    }
  }
  else {
    if (eParamIndex == OMX_IndexParamCompBufferSupplier) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>:  COMPONENT_SET_PARAMETER: OMX_IndexParamCompBufferSupplier\n",
               _strdup,"omx_vdec","__AwOmxVdecSetParameter",0x608);
      }
      pAVar4 = getPort(impl_00,*(OMX_U32 *)((long)pParamData + 0x10));
      if (pAVar4 != (AwOmxVdecPort *)0x0) {
        OVar2 = AwOmxVdecPortSetBufferSupplier(pAVar4,pParamData);
        return OVar2;
      }
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: error. pParamData->nPortIndex=[%lu]\n",___gmon_start__,"omx_vdec",
               "__AwOmxVdecSetParameter",0x60d,*(ulong *)((long)pParamData + 0x10));
      }
      return OMX_ErrorBadPortIndex;
    }
    if (eParamIndex == OMX_IndexParamVideoPortFormat) {
      pAVar4 = getPort(impl_00,*(OMX_U32 *)((long)pParamData + 0x10));
      if (pAVar4 != (AwOmxVdecPort *)0x0) {
        OVar2 = AwOmxVdecPortSetFormat(pAVar4,pParamData);
        return OVar2;
      }
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: error. pParamData->nPortIndex=[%lu]\n",___gmon_start__,"omx_vdec",
               "__AwOmxVdecSetParameter",0x5de,*(ulong *)((long)pParamData + 0x10));
      }
      return OMX_ErrorBadPortIndex;
    }
  }
  OVar2 = OmxVdecoderSetExtPara(impl_00->pDec,eParamIndex,pParamData);
  return OVar2;
}

