// 功能：功能未能确认；可见对 strncmp、strncpy 的调用。
// rea decompile_all
// name: __AwOmxVencSetParameter
// address: 0x1057cc
// body: available
// range: 0x1057cc-0x106abb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ac473a2e7e789aec569c11e73e37233716dc4821e0b6a7dd284c93b3336ba98e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

OMX_ERRORTYPE
__AwOmxVencSetParameter(OMX_HANDLETYPE pHComp,OMX_INDEXTYPE eParamIndex,OMX_PTR pParamData)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  OMX_ERRORTYPE OVar4;
  void *pvVar5;
  OMX_PTR pParamData_local;
  OMX_INDEXTYPE eParamIndex_local;
  OMX_HANDLETYPE pHComp_local;
  OMX_PRIORITYMGMTTYPE *priorityMgmtype;
  OMX_PARAM_COMPONENTROLETYPE *comp_role;
  int nBufCnt;
  int nBufCnt_1;
  OMX_PARAM_BUFFERSUPPLIERTYPE *bufferSupplierType;
  OMX_VIDEO_PARAM_PORTFORMATTYPE *param_portformat_type;
  OMX_VIDEO_PARAM_BITRATETYPE *pComponentParam;
  int mbHeight;
  int mbWidth;
  OMX_VIDEO_PARAM_INTRAREFRESHTYPE *pComponentParam_2;
  OMX_VIDEO_PARAM_AVCTYPE *pComponentParam_1;
  AwOmxVenc *impl;
  int nIndex_1;
  int nIndex;
  OMX_ERRORTYPE eError;
  
  if (*(int *)((long)pHComp + 0xc0) == 0) {
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: Set Param in Invalid State\n\n",_pthread_create,"omx_venc",
             "__AwOmxVencSetParameter",0x493);
    }
    return OMX_ErrorInvalidState;
  }
  if (pParamData == (OMX_PTR)0x0) {
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: Get Param in Invalid pParamData \n\n",_pthread_create,"omx_venc",
             "__AwOmxVencSetParameter",0x499);
    }
    return OMX_ErrorBadParameter;
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: set_parameter: eParamIndex: %x\n",_pthread_create,"omx_venc",
           "__AwOmxVencSetParameter",0x49d,eParamIndex);
  }
  if (eParamIndex != OMX_IndexParamVideoPortFormat) {
    if (eParamIndex < OMX_IndexParamVideoQuantization) {
      if (eParamIndex == OMX_IndexParamStandardComponentRole) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>:  set_parameter: OMX_IndexParamStandardComponentRole\n",
                 _pthread_create,"omx_venc","__AwOmxVencSetParameter",0x546);
        }
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: set_parameter: OMX_IndexParamStandardComponentRole %s\n\n",
                 _pthread_create,"omx_venc","__AwOmxVencSetParameter",0x549,
                 (char *)((long)pParamData + 0x10));
        }
        if (*(int *)((long)pHComp + 0xc0) != 1) {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: Set Parameter called in Invalid State\n\n",_pthread_create,
                   "omx_venc","__AwOmxVencSetParameter",0x552);
          }
          return OMX_ErrorIncorrectStateOperation;
        }
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: Set Parameter called in valid state\n",_pthread_create,"omx_venc",
                 "__AwOmxVencSetParameter",0x54e);
        }
        iVar3 = strncmp((char *)((long)pHComp + 0x144),"OMX.allwinner.video.encoder.avc",0x80);
        if (iVar3 == 0) {
          iVar3 = strncmp((char *)((long)pParamData + 0x10),"video_encoder.avc",0x80);
          if (iVar3 == 0) {
            strncpy((char *)((long)pHComp + 0xc4),"video_encoder.avc",0x80);
            return OMX_ErrorNone;
          }
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: Setparameter: unknown Index %s\n\n",_pthread_create,"omx_venc",
                   "__AwOmxVencSetParameter",0x560,(char *)((long)pParamData + 0x10));
          }
          return OMX_ErrorUnsupportedSetting;
        }
        iVar3 = strncmp((char *)((long)pHComp + 0x144),"OMX.allwinner.video.encoder.hevc",0x80);
        if (iVar3 == 0) {
          iVar3 = strncmp((char *)((long)pParamData + 0x10),"video_encoder.hevc",0x80);
          if (iVar3 == 0) {
            strncpy((char *)((long)pHComp + 0xc4),"video_encoder.hevc",0x80);
            return OMX_ErrorNone;
          }
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: Setparameter: unknown Index %s\n\n",_pthread_create,"omx_venc",
                   "__AwOmxVencSetParameter",0x56e,(char *)((long)pParamData + 0x10));
          }
          return OMX_ErrorUnsupportedSetting;
        }
        iVar3 = strncmp((char *)((long)pHComp + 0x144),"OMX.allwinner.video.encoder.mjpeg",0x80);
        if (iVar3 != 0) {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: Setparameter: unknown param %s\n\n",_pthread_create,"omx_venc",
                   "__AwOmxVencSetParameter",0x582,(char *)((long)pHComp + 0x144));
          }
          return OMX_ErrorInvalidComponentName;
        }
        iVar3 = strncmp((char *)((long)pParamData + 0x10),"video_encoder.mjpeg",0x80);
        if (iVar3 == 0) {
          strncpy((char *)((long)pHComp + 0xc4),"video_encoder.mjpeg",0x80);
          return OMX_ErrorNone;
        }
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: Setparameter: unknown Index %s\n\n",_pthread_create,"omx_venc",
                 "__AwOmxVencSetParameter",0x57c,(char *)((long)pParamData + 0x10));
        }
        return OMX_ErrorUnsupportedSetting;
      }
      if (eParamIndex < 0x1000018) {
        if (eParamIndex == OMX_IndexParamPriorityMgmt) {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>:  set_parameter: OMX_IndexParamPriorityMgmt\n",_pthread_create,
                   "omx_venc","__AwOmxVencSetParameter",0x58a);
          }
          if (*(int *)((long)pHComp + 0xc0) == 1) {
            *(undefined8 *)((long)pHComp + 0x3e0) = *(undefined8 *)((long)pParamData + 0x18);
            *(undefined8 *)((long)pHComp + 0x3d8) = *(undefined8 *)((long)pParamData + 0x10);
            return OMX_ErrorNone;
          }
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: Set Parameter called in Invalid State\n\n",_pthread_create,
                   "omx_venc","__AwOmxVencSetParameter",0x58d);
          }
          return OMX_ErrorIncorrectStateOperation;
        }
      }
      else {
        if (eParamIndex == OMX_IndexParamPortDefinition) {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>:  set_parameter: OMX_IndexParamPortDefinition\n",_pthread_create,
                   "omx_venc","__AwOmxVencSetParameter",0x4a3);
          }
          if (*(long *)((long)pParamData + 0x10) == *(long *)((long)pHComp + 0x218)) {
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: set_parameter: InPortIndex: %d\n",_pthread_create,"omx_venc",
                     "__AwOmxVencSetParameter",0x4a9,(int)*(undefined8 *)((long)pParamData + 0x20));
            }
            if (*(long *)((long)pParamData + 0x20) != *(long *)((long)pHComp + 0x228)) {
              pthread_mutex_lock((pthread_mutex_t *)((long)pHComp + 0x5c0));
              if (*(long *)((long)pHComp + 0x550) != 0) {
                free(*(void **)((long)pHComp + 0x550));
              }
              if (*(long *)((long)pHComp + 0x530) != 0) {
                free(*(void **)((long)pHComp + 0x530));
              }
              iVar3 = (int)*(undefined8 *)((long)pParamData + 0x20);
              if (_GLOBAL_LOG_LEVEL < 3) {
                printf("%s: %s <%s:%u>:  set_parameter: allocate %d input buffers.\n",
                       _pthread_create,"omx_venc","__AwOmxVencSetParameter",0x4b9,iVar3);
              }
              pvVar5 = malloc((long)iVar3 * 0x88);
              *(void **)((long)pHComp + 0x550) = pvVar5;
              pvVar5 = malloc((long)iVar3 << 3);
              *(void **)((long)pHComp + 0x530) = pvVar5;
              for (nIndex = 0; nIndex < iVar3; nIndex = nIndex + 1) {
                memset((void *)(*(long *)((long)pHComp + 0x550) + (long)nIndex * 0x88),0,0x88);
                *(undefined8 *)(*(long *)((long)pHComp + 0x550) + (long)nIndex * 0x88) = 0x88;
                *(undefined1 *)(*(long *)((long)pHComp + 0x550) + (long)nIndex * 0x88 + 8) = 1;
                *(undefined1 *)(*(long *)((long)pHComp + 0x550) + (long)nIndex * 0x88 + 9) = 1;
                *(undefined1 *)(*(long *)((long)pHComp + 0x550) + (long)nIndex * 0x88 + 10) = 0;
                *(undefined1 *)(*(long *)((long)pHComp + 0x550) + (long)nIndex * 0x88 + 0xb) = 0;
              }
              *(undefined8 *)((long)pHComp + 0x538) = 0;
              *(undefined8 *)((long)pHComp + 0x568) = 0;
              *(undefined8 *)((long)pHComp + 0x540) = 0;
              *(undefined8 *)((long)pHComp + 0x548) = 0;
              *(undefined8 *)((long)pHComp + 0x558) = 0;
              *(undefined8 *)((long)pHComp + 0x538) = 0;
              *(long *)((long)pHComp + 0x560) = (long)iVar3;
              *(undefined4 *)((long)pHComp + 0x570) = 0;
              pthread_mutex_unlock((pthread_mutex_t *)((long)pHComp + 0x5c0));
            }
            memcpy((void *)((long)pHComp + 0x208),pParamData,0xb0);
            *(ulong *)((long)pHComp + 0x270) =
                 *(long *)((long)pHComp + 0x270) + 0xfU & 0xfffffffffffffff0;
            *(ulong *)((long)pHComp + 0x238) =
                 (ulong)(*(long *)((long)pHComp + 0x260) * *(long *)((long)pHComp + 0x268) * 3) >> 1
            ;
            if (_GLOBAL_LOG_LEVEL < 4) {
              printf("%s: %s <%s:%u>: init_input_port: stride = %d, width = %d, height = %d\n",
                     ___gmon_start__,"omx_venc","__AwOmxVencSetParameter",0x4d9,
                     (int)*(undefined8 *)((long)pHComp + 0x270),
                     (int)*(undefined8 *)((long)pHComp + 0x260),
                     (int)*(undefined8 *)((long)pHComp + 0x268));
              return OMX_ErrorNone;
            }
            return OMX_ErrorNone;
          }
          if (*(long *)((long)pParamData + 0x10) != *(long *)((long)pHComp + 0x2c8)) {
            return OMX_ErrorBadPortIndex;
          }
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: set_parameter: OutPortIndex: %d\n",_pthread_create,"omx_venc",
                   "__AwOmxVencSetParameter",0x4df,(int)*(undefined8 *)((long)pParamData + 0x20));
          }
          if (*(long *)((long)pParamData + 0x20) != *(long *)((long)pHComp + 0x2d8)) {
            pthread_mutex_lock((pthread_mutex_t *)((long)pHComp + 0x5f0));
            if (*(long *)((long)pHComp + 0x598) != 0) {
              free(*(void **)((long)pHComp + 0x598));
            }
            if (*(long *)((long)pHComp + 0x578) != 0) {
              free(*(void **)((long)pHComp + 0x578));
            }
            iVar3 = (int)*(undefined8 *)((long)pParamData + 0x20);
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>:  set_parameter: allocate %d output buffers.\n",_pthread_create
                     ,"omx_venc","__AwOmxVencSetParameter",0x4f3,iVar3);
            }
            pvVar5 = malloc((long)iVar3 * 0x88);
            *(void **)((long)pHComp + 0x598) = pvVar5;
            pvVar5 = malloc((long)iVar3 << 3);
            *(void **)((long)pHComp + 0x578) = pvVar5;
            for (nIndex_1 = 0; nIndex_1 < iVar3; nIndex_1 = nIndex_1 + 1) {
              memset((void *)(*(long *)((long)pHComp + 0x598) + (long)nIndex_1 * 0x88),0,0x88);
              *(undefined8 *)(*(long *)((long)pHComp + 0x598) + (long)nIndex_1 * 0x88) = 0x88;
              *(undefined1 *)(*(long *)((long)pHComp + 0x598) + (long)nIndex_1 * 0x88 + 8) = 1;
              *(undefined1 *)(*(long *)((long)pHComp + 0x598) + (long)nIndex_1 * 0x88 + 9) = 1;
              *(undefined1 *)(*(long *)((long)pHComp + 0x598) + (long)nIndex_1 * 0x88 + 10) = 0;
              *(undefined1 *)(*(long *)((long)pHComp + 0x598) + (long)nIndex_1 * 0x88 + 0xb) = 0;
            }
            *(undefined8 *)((long)pHComp + 0x580) = 0;
            *(undefined8 *)((long)pHComp + 0x5b0) = 0;
            *(undefined8 *)((long)pHComp + 0x588) = 0;
            *(undefined8 *)((long)pHComp + 0x590) = 0;
            *(undefined8 *)((long)pHComp + 0x5a0) = 0;
            *(undefined8 *)((long)pHComp + 0x580) = 0;
            *(long *)((long)pHComp + 0x5a8) = (long)iVar3;
            *(undefined4 *)((long)pHComp + 0x5b8) = 1;
            pthread_mutex_unlock((pthread_mutex_t *)((long)pHComp + 0x5f0));
          }
          memcpy((void *)((long)pHComp + 0x2b8),pParamData,0xb0);
          *(ulong *)((long)pHComp + 0x2e8) =
               (ulong)(*(long *)((long)pHComp + 0x310) * *(long *)((long)pHComp + 0x318) * 3) >> 1;
          uVar2 = omx_venc_align((uint)*(undefined8 *)((long)pHComp + 0x2e8),0x20);
          *(ulong *)((long)pHComp + 0x2e8) = (ulong)uVar2;
          *(ulong *)((long)pHComp + 0x708) = *(ulong *)((long)pHComp + 0x288) >> 0x10;
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>: init_output_port: m_framerate: %d, output width %lu height %lu.\n"
                   ,___gmon_start__,"omx_venc","__AwOmxVencSetParameter",0x515,
                   (int)*(undefined8 *)((long)pHComp + 0x708),*(ulong *)((long)pHComp + 0x310),
                   *(ulong *)((long)pHComp + 0x318));
            return OMX_ErrorNone;
          }
          return OMX_ErrorNone;
        }
        if (eParamIndex == OMX_IndexParamCompBufferSupplier) {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: set_parameter: OMX_IndexParamCompBufferSupplier %d\n\n",
                   _pthread_create,"omx_venc","__AwOmxVencSetParameter",0x59b,
                   *(int *)((long)pParamData + 0x18));
          }
          if (*(long *)((long)pParamData + 0x10) == 0) {
            *(undefined4 *)((long)pHComp + 0x400) = *(undefined4 *)((long)pParamData + 0x18);
            return OMX_ErrorNone;
          }
          if (*(long *)((long)pParamData + 0x10) == 1) {
            *(undefined4 *)((long)pHComp + 0x420) = *(undefined4 *)((long)pParamData + 0x18);
            return OMX_ErrorNone;
          }
          return OMX_ErrorBadPortIndex;
        }
      }
    }
    else {
      if (eParamIndex == OMX_IndexParamVideoMpeg4) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>:  set_parameter: OMX_IndexParamVideoMpeg4\n",_pthread_create,
                 "omx_venc","__AwOmxVencSetParameter",0x5da);
          return OMX_ErrorNone;
        }
        return OMX_ErrorNone;
      }
      if (eParamIndex < OMX_IndexParamVideoWmv) {
        if (eParamIndex == OMX_IndexParamVideoBitrate) {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>:  set_parameter: OMX_IndexParamVideoBitrate\n",_pthread_create,
                   "omx_venc","__AwOmxVencSetParameter",0x5a7);
          }
          if (*(long *)((long)pParamData + 0x10) != *(long *)((long)pHComp + 0x438)) {
            return OMX_ErrorBadPortIndex;
          }
          memcpy((void *)((long)pHComp + 0x428),pParamData,0x28);
          if (*(long *)((long)pHComp + 0x448) == 0) {
            *(undefined8 *)((long)pHComp + 0x448) = 0x200000;
          }
          *(undefined8 *)((long)pHComp + 0x330) = *(undefined8 *)((long)pHComp + 0x448);
          if (*(int *)((long)pHComp + 0xc0) != 3) {
            return OMX_ErrorNone;
          }
          if (*(long *)((long)pHComp + 0x620) == 0) {
            return OMX_ErrorNone;
          }
          post_message_to_venc(pHComp,4);
          return OMX_ErrorNone;
        }
        if (eParamIndex == OMX_IndexParamVideoIntraRefresh) {
          if (*(long *)((long)pParamData + 0x10) != 1) {
            return OMX_ErrorNone;
          }
          if (*(int *)((long)pParamData + 0x18) != 0) {
            return OMX_ErrorNone;
          }
          *(undefined4 *)((long)pHComp + 0x8d4) = 1;
          uVar1 = 0;
          if (*(ulong *)((long)pParamData + 0x30) != 0) {
            uVar1 = (undefined4)
                    ((ulong)(long)((int)(*(long *)((long)pHComp + 0x260) + 0xfU >> 4) *
                                  (int)(*(long *)((long)pHComp + 0x268) + 0xfU >> 4)) /
                    *(ulong *)((long)pParamData + 0x30));
          }
          *(undefined4 *)((long)pHComp + 0x8d8) = uVar1;
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>: set_parameter: m_vencCyclicIntraRefresh.nBlockNumber: %d\n",
                   ___gmon_start__,"omx_venc","__AwOmxVencSetParameter",0x5eb,
                   *(int *)((long)pHComp + 0x8d8));
            return OMX_ErrorNone;
          }
          return OMX_ErrorNone;
        }
      }
      else {
        if (eParamIndex == OMX_IndexParamVideoAvc) {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>:  set_parameter: OMX_IndexParamVideoAvc\n",_pthread_create,
                   "omx_venc","__AwOmxVencSetParameter",0x5c3);
          }
          if (*(long *)((long)pParamData + 0x10) == *(long *)((long)pHComp + 0x460)) {
            memcpy((void *)((long)pHComp + 0x450),pParamData,0xa8);
            return OMX_ErrorNone;
          }
          return OMX_ErrorBadPortIndex;
        }
        if (eParamIndex == OMX_IndexParamVideoH263) {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>:  set_parameter: OMX_IndexParamVideoH263\n",_pthread_create,
                   "omx_venc","__AwOmxVencSetParameter",0x5d4);
            return OMX_ErrorNone;
          }
          return OMX_ErrorNone;
        }
      }
    }
    OVar4 = setDefaultParameter(pHComp,eParamIndex,pParamData);
    return OVar4;
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>:  set_parameter: OMX_IndexParamVideoPortFormat\n",_pthread_create,
           "omx_venc","__AwOmxVencSetParameter",0x51e);
  }
  if (*(long *)((long)pParamData + 0x10) != *(long *)((long)pHComp + 0x378)) {
    if (*(long *)((long)pParamData + 0x10) != *(long *)((long)pHComp + 0x3a8)) {
      return OMX_ErrorBadPortIndex;
    }
    if (*(ulong *)((long)pParamData + 0x18) <= *(ulong *)((long)pHComp + 0x3b0)) {
      memcpy((void *)((long)pHComp + 0x398),pParamData,0x30);
      return OMX_ErrorNone;
    }
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mset_parameter erro: pParamData->nIndex > m_sOutPortFormatType.nIndex\x1b[0m\n"
             ,_CdcMessageQueueDestroy,"omx_venc","__AwOmxVencSetParameter",0x535);
      return OMX_ErrorNone;
    }
    return OMX_ErrorNone;
  }
  if (*(ulong *)((long)pParamData + 0x18) <= *(ulong *)((long)pHComp + 0x380)) {
    *(undefined4 *)((long)pHComp + 0x38c) = *(undefined4 *)((long)pParamData + 0x24);
    *(undefined4 *)((long)pHComp + 0x298) = *(undefined4 *)((long)pHComp + 0x38c);
    return OMX_ErrorNone;
  }
  if (_GLOBAL_LOG_LEVEL < 7) {
    printf("%s: %s <%s:%u>: \x1b[40;31mset_parameter erro: pParamData->nIndex > m_sInPortFormatType.nIndex\x1b[0m\n"
           ,_CdcMessageQueueDestroy,"omx_venc","__AwOmxVencSetParameter",0x526);
    return OMX_ErrorNone;
  }
  return OMX_ErrorNone;
}

