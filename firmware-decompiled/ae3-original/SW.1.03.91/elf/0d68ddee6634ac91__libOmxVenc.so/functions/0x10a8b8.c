// 功能：功能未能确认；可见对 post_message_to_venc_and_wait、AlreadyUsedInputBuffer 的调用。
// rea decompile_all
// name: processThreadCommand
// address: 0x10a8b8
// body: available
// range: 0x10a8b8-0x10b93f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ac473a2e7e789aec569c11e73e37233716dc4821e0b6a7dd284c93b3336ba98e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0010b914) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int processThreadCommand(AwOmxVenc *impl,CdcMessage *pMsg)

{
  OMX_STATETYPE param5;
  int iVar1;
  uintptr_t pCmdData_00;
  CdcMessage *pMsg_local;
  AwOmxVenc *impl_local;
  uintptr_t pCmdData;
  int cmd;
  OMX_MARKTYPE *pMarkBuf;
  OMX_U32 nTimeout;
  
  iVar1 = pMsg->messageId;
  pCmdData_00 = pMsg->params[0];
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: processThreadCommand cmd = %d\n",_pthread_create,"omx_venc",
           "processThreadCommand",0xbdb,iVar1);
  }
  param5 = (OMX_STATETYPE)pCmdData_00;
  if (iVar1 == 0) {
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: x set state command, cmd = %s, pCmdData = %s.\n",___gmon_start__,
             "omx_venc","processThreadCommand",0xbe1,strThrCmd[0],strStateType[(int)param5]);
    }
    if (impl->m_state == param5) {
      (*(impl->m_Callbacks).EventHandler)
                (impl,impl->m_pAppData,OMX_EventError,0x80001012,0,(OMX_PTR)0x0);
    }
    else if (param5 == OMX_StateIdle) {
      if (impl->m_state == OMX_StateInvalid) {
        (*(impl->m_Callbacks).EventHandler)
                  (impl,impl->m_pAppData,OMX_EventError,0x80001017,0,(OMX_PTR)0x0);
      }
      else {
        if ((impl->m_state == OMX_StatePause) || (impl->m_state == OMX_StateExecuting)) {
          post_message_to_venc_and_wait(impl,3);
          if (impl->m_useAllocInputBuffer == OMX_FALSE) {
            if (impl->mInputBufferStep == 2) {
              (*(impl->m_Callbacks).EmptyBufferDone)(impl,impl->m_pAppData,impl->mInBufHdr);
            }
            while (iVar1 = AlreadyUsedInputBuffer(impl->m_encoder,&impl->m_sInputBuffer_return),
                  iVar1 == 0) {
              impl->mInBufHdr = (OMX_BUFFERHEADERTYPE *)(impl->m_sInputBuffer_return).nID;
              (*(impl->m_Callbacks).EmptyBufferDone)(impl,impl->m_pAppData,impl->mInBufHdr);
            }
          }
          else if (impl->mInputBufferStep == 1) {
            (*(impl->m_Callbacks).EmptyBufferDone)(impl,impl->m_pAppData,impl->mInBufHdr);
          }
          flushBuffers(impl,&impl->m_sInBufList);
          flushBuffers(impl,&impl->m_sOutBufList);
          post_message_to_venc_and_wait(impl,1);
        }
        nTimeout = 0;
        while( true ) {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: impl->m_sInPortDefType.bPopulated:%d,                                  impl->m_sOutPortDefType.bPopulated: %d\n"
                   ,_pthread_create,"omx_venc","processThreadCommand",0xc62,
                   (impl->m_sInPortDefType).bPopulated,(impl->m_sOutPortDefType).bPopulated);
          }
          if ((((impl->m_sInPortDefType).bEnabled == OMX_FALSE) &&
              ((impl->m_sOutPortDefType).bEnabled == OMX_FALSE)) ||
             (((impl->m_sInPortDefType).bPopulated != OMX_FALSE &&
              ((impl->m_sOutPortDefType).bPopulated != OMX_FALSE)))) {
            impl->m_state = OMX_StateIdle;
            (*(impl->m_Callbacks).EventHandler)
                      (impl,impl->m_pAppData,OMX_EventCmdComplete,0,(OMX_U32)impl->m_state,
                       (OMX_PTR)0x0);
            return 0;
          }
          if (0xa0 < nTimeout) break;
          usleep(10000);
          nTimeout = nTimeout + 1;
        }
        (*(impl->m_Callbacks).EventHandler)
                  (impl,impl->m_pAppData,OMX_EventError,0x80001000,0,(OMX_PTR)0x0);
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: Idle transition failed\n\n",_VideoEncCreate,"omx_venc",
                 "processThreadCommand",0xc77);
        }
      }
    }
    else {
      if (param5 < OMX_StateExecuting) {
        if (param5 == OMX_StateInvalid) {
          impl->m_state = OMX_StateInvalid;
          (*(impl->m_Callbacks).EventHandler)
                    (impl,impl->m_pAppData,OMX_EventError,0x8000100a,0,(OMX_PTR)0x0);
          (*(impl->m_Callbacks).EventHandler)
                    (impl,impl->m_pAppData,OMX_EventCmdComplete,0,(OMX_U32)impl->m_state,
                     (OMX_PTR)0x0);
          return 0;
        }
        if (param5 == OMX_StateLoaded) {
          if ((impl->m_state != OMX_StateIdle) && (impl->m_state != OMX_StateWaitForResources)) {
            (*(impl->m_Callbacks).EventHandler)
                      (impl,impl->m_pAppData,OMX_EventError,0x80001017,0,(OMX_PTR)0x0);
            return 0;
          }
          nTimeout = 0;
          while (((impl->m_sInPortDefType).bPopulated != OMX_FALSE ||
                 ((impl->m_sOutPortDefType).bPopulated != OMX_FALSE))) {
            if (0xa0 < nTimeout) {
              (*(impl->m_Callbacks).EventHandler)
                        (impl,impl->m_pAppData,OMX_EventError,0x80001000,0,(OMX_PTR)0x0);
              if (_GLOBAL_LOG_LEVEL < 6) {
                printf("%s: %s <%s:%u>: Transition to loaded failed\n\n",_VideoEncCreate,"omx_venc",
                       "processThreadCommand",0xc14);
                return 0;
              }
              return 0;
            }
            usleep(10000);
            nTimeout = nTimeout + 1;
          }
          impl->m_state = OMX_StateLoaded;
          (*(impl->m_Callbacks).EventHandler)
                    (impl,impl->m_pAppData,OMX_EventCmdComplete,0,(OMX_U32)impl->m_state,
                     (OMX_PTR)0x0);
          return 0;
        }
      }
      else {
        if (param5 == OMX_StatePause) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mencode component do not support OMX_StatePause\x1b[0m\n"
                   ,_CdcMessageQueueDestroy,"omx_venc","processThreadCommand",0xca4);
          }
          if ((impl->m_state == OMX_StateIdle) || (impl->m_state == OMX_StateExecuting)) {
            impl->m_state = OMX_StatePause;
            (*(impl->m_Callbacks).EventHandler)
                      (impl,impl->m_pAppData,OMX_EventCmdComplete,0,(OMX_U32)impl->m_state,
                       (OMX_PTR)0x0);
            return 0;
          }
          (*(impl->m_Callbacks).EventHandler)
                    (impl,impl->m_pAppData,OMX_EventError,0x80001017,0,(OMX_PTR)0x0);
          return 0;
        }
        if (param5 < OMX_StatePause) {
          if ((impl->m_state == OMX_StateIdle) || (impl->m_state == OMX_StatePause)) {
            if (impl->m_state == OMX_StatePause) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mencode component do not support OMX_StatePause\x1b[0m\n"
                       ,_CdcMessageQueueDestroy,"omx_venc","processThreadCommand",0xc88);
              }
              flushBuffers(impl,&impl->m_sInBufList);
              flushBuffers(impl,&impl->m_sOutBufList);
            }
            impl->m_state = OMX_StateExecuting;
            (*(impl->m_Callbacks).EventHandler)
                      (impl,impl->m_pAppData,OMX_EventCmdComplete,0,(OMX_U32)impl->m_state,
                       (OMX_PTR)0x0);
            post_message_to_venc_and_wait(impl,0);
          }
          else {
            (*(impl->m_Callbacks).EventHandler)
                      (impl,impl->m_pAppData,OMX_EventError,0x80001017,0,(OMX_PTR)0x0);
          }
          impl->m_pMarkData = (OMX_PTR)0x0;
          impl->m_hMarkTargetComponent = (OMX_HANDLETYPE)0x0;
          return 0;
        }
        if (param5 == OMX_StateWaitForResources) {
          if (impl->m_state == OMX_StateLoaded) {
            impl->m_state = OMX_StateWaitForResources;
            (*(impl->m_Callbacks).EventHandler)
                      (impl,impl->m_pAppData,OMX_EventCmdComplete,0,(OMX_U32)impl->m_state,
                       (OMX_PTR)0x0);
            return 0;
          }
          (*(impl->m_Callbacks).EventHandler)
                    (impl,impl->m_pAppData,OMX_EventError,0x80001017,0,(OMX_PTR)0x0);
          return 0;
        }
      }
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31munknowed OMX_State\x1b[0m\n",_CdcMessageQueueDestroy,
               "omx_venc","processThreadCommand",0xcce);
      }
      (*(impl->m_Callbacks).EventHandler)
                (impl,impl->m_pAppData,OMX_EventError,0x80001017,0,(OMX_PTR)0x0);
    }
  }
  else if (iVar1 == 2) {
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: x stop port command, pCmdData = %d.\n",___gmon_start__,"omx_venc",
             "processThreadCommand",0xcda,param5);
    }
    if ((pCmdData_00 == 0) || (param5 == ~OMX_StateInvalid)) {
      flushBuffers(impl,&impl->m_sInBufList);
      (impl->m_sInPortDefType).bEnabled = OMX_FALSE;
    }
    if ((pCmdData_00 == 1) || (param5 == ~OMX_StateInvalid)) {
      flushBuffers(impl,&impl->m_sOutBufList);
      (impl->m_sOutPortDefType).bEnabled = OMX_FALSE;
    }
    nTimeout = 0;
    while( true ) {
      if ((pCmdData_00 == 0) && ((impl->m_sInPortDefType).bPopulated == OMX_FALSE)) {
        (*(impl->m_Callbacks).EventHandler)
                  (impl,impl->m_pAppData,OMX_EventCmdComplete,2,0,(OMX_PTR)0x0);
        return 0;
      }
      if ((pCmdData_00 == 1) && ((impl->m_sOutPortDefType).bPopulated == OMX_FALSE)) {
        (*(impl->m_Callbacks).EventHandler)
                  (impl,impl->m_pAppData,OMX_EventCmdComplete,2,1,(OMX_PTR)0x0);
        return 0;
      }
      if (((param5 == ~OMX_StateInvalid) && ((impl->m_sInPortDefType).bPopulated == OMX_FALSE)) &&
         ((impl->m_sOutPortDefType).bPopulated == OMX_FALSE)) {
        (*(impl->m_Callbacks).EventHandler)
                  (impl,impl->m_pAppData,OMX_EventCmdComplete,2,0,(OMX_PTR)0x0);
        (*(impl->m_Callbacks).EventHandler)
                  (impl,impl->m_pAppData,OMX_EventCmdComplete,2,1,(OMX_PTR)0x0);
        return 0;
      }
      if (0xa0 < nTimeout) break;
      usleep(10000);
      nTimeout = nTimeout + 1;
    }
    (*(impl->m_Callbacks).EventHandler)
              (impl,impl->m_pAppData,OMX_EventError,0x80001015,0,(OMX_PTR)0x0);
  }
  else if (iVar1 == 3) {
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: x restart port command.\n",___gmon_start__,"omx_venc",
             "processThreadCommand",0xd1f);
    }
    if ((pCmdData_00 == 0) || (param5 == ~OMX_StateInvalid)) {
      (impl->m_sInPortDefType).bEnabled = OMX_TRUE;
    }
    if ((pCmdData_00 == 1) || (param5 == ~OMX_StateInvalid)) {
      (impl->m_sOutPortDefType).bEnabled = OMX_TRUE;
    }
    nTimeout = 0;
    while( true ) {
      if ((pCmdData_00 == 0) &&
         ((impl->m_state == OMX_StateLoaded || ((impl->m_sInPortDefType).bPopulated != OMX_FALSE))))
      {
        (*(impl->m_Callbacks).EventHandler)
                  (impl,impl->m_pAppData,OMX_EventCmdComplete,3,0,(OMX_PTR)0x0);
        goto LAB_0010b6f0;
      }
      if ((pCmdData_00 == 1) &&
         ((impl->m_state == OMX_StateLoaded || ((impl->m_sOutPortDefType).bPopulated != OMX_FALSE)))
         ) {
        (*(impl->m_Callbacks).EventHandler)
                  (impl,impl->m_pAppData,OMX_EventCmdComplete,3,1,(OMX_PTR)0x0);
        goto LAB_0010b6f0;
      }
      if ((param5 == ~OMX_StateInvalid) &&
         ((impl->m_state == OMX_StateLoaded ||
          (((impl->m_sInPortDefType).bPopulated != OMX_FALSE &&
           ((impl->m_sOutPortDefType).bPopulated != OMX_FALSE)))))) {
        (*(impl->m_Callbacks).EventHandler)
                  (impl,impl->m_pAppData,OMX_EventCmdComplete,3,0,(OMX_PTR)0x0);
        (*(impl->m_Callbacks).EventHandler)
                  (impl,impl->m_pAppData,OMX_EventCmdComplete,3,1,(OMX_PTR)0x0);
        goto LAB_0010b6f0;
      }
      if (0xa0 < nTimeout) break;
      usleep(10000);
      nTimeout = nTimeout + 1;
    }
    (*(impl->m_Callbacks).EventHandler)
              (impl,impl->m_pAppData,OMX_EventError,0x80001014,0,(OMX_PTR)0x0);
LAB_0010b6f0:
    if (impl->m_port_setting_match == OMX_FALSE) {
      impl->m_port_setting_match = OMX_TRUE;
    }
  }
  else if (iVar1 == 1) {
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: x flush command.\n",___gmon_start__,"omx_venc","processThreadCommand",
             0xd5d);
    }
    if ((pCmdData_00 == 0) || (param5 == ~OMX_StateInvalid)) {
      flushBuffers(impl,&impl->m_sInBufList);
      (*(impl->m_Callbacks).EventHandler)
                (impl,impl->m_pAppData,OMX_EventCmdComplete,1,0,(OMX_PTR)0x0);
    }
    if ((pCmdData_00 == 1) || (param5 == ~OMX_StateInvalid)) {
      flushBuffers(impl,&impl->m_sOutBufList);
      (*(impl->m_Callbacks).EventHandler)
                (impl,impl->m_pAppData,OMX_EventCmdComplete,1,1,(OMX_PTR)0x0);
    }
  }
  else {
    if (iVar1 == 5) {
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: x stop command.\n",___gmon_start__,"omx_venc","processThreadCommand"
               ,0xd76);
      }
      post_message_to_venc_and_wait(impl,2);
      return -1;
    }
    if (iVar1 == 6) {
      putOneBufferToList(impl,&impl->m_sOutBufList,pCmdData_00);
    }
    else if (iVar1 == 7) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: LINE %d\n",_pthread_create,"omx_venc","processThreadCommand",0xd81,
               0xd81);
      }
      putOneBufferToList(impl,&impl->m_sInBufList,pCmdData_00);
    }
  }
  return 0;
}

