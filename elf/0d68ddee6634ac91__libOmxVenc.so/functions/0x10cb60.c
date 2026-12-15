// 功能：功能未能确认；可见对 CdcMessageQueueTryGetMessage、deparseEncInputBuffer 的调用。
// rea decompile_all
// name: ComponentVencThread
// address: 0x10cb60
// body: available
// range: 0x10cb60-0x10d587 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ac473a2e7e789aec569c11e73e37233716dc4821e0b6a7dd284c93b3336ba98e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * ComponentVencThread(void *pThreadData)

{
  int iVar1;
  int64_t iVar2;
  void *pThreadData_local;
  CdcMessage msg;
  int value;
  int ret;
  OMX_VENC_COMMANDTYPE cmd;
  AwOmxVenc *impl;
  int result;
  int nWaitIdle;
  int nStopFlag;
  
  result = 0;
  nStopFlag = 0;
  nWaitIdle = 0;
  impl = pThreadData;
LAB_0010cb80:
  do {
    memset(&msg,0,0x28);
    iVar1 = CdcMessageQueueTryGetMessage(impl->mqVencThread,&msg,0);
    if (iVar1 != 0) goto LAB_0010d270;
    do {
      while( true ) {
        cmd = msg.messageId;
        if (_GLOBAL_LOG_LEVEL < 4) {
          printf("%s: %s <%s:%u>: (vdrvThread receive cmd[%s]\n",___gmon_start__,"omx_venc",
                 "ComponentVencThread",0xf8d,strVencCmd[(uint)msg.messageId]);
        }
        if (cmd == OMX_Venc_Cmd_Enc_Idle) {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: (f:%s, l:%d) vencThread receive cmd[0x%x]\n",_pthread_create,
                   "omx_venc","ComponentVencThread",0xfbd,"ComponentVencThread",0xfbd,3);
          }
          nWaitIdle = 1;
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: (f:%s, l:%d) vencThread receive cmd[0x%x]\n",_pthread_create,
                   "omx_venc","ComponentVencThread",0xfbf,"ComponentVencThread",0xfbf,cmd);
          }
        }
        else if (cmd < OMX_Venc_Cmd_ChangeBitrate) {
          if (cmd == OMX_Venc_Cmd_Close) {
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: (f:%s, l:%d) vencThread receive cmd[0x%x]\n",_pthread_create,
                     "omx_venc","ComponentVencThread",0xfa1,"ComponentVencThread",0xfa1,1);
            }
            if (impl->m_encoder != (VideoEncoder *)0x0) {
              ret = deparseEncInputBuffer
                              ((int)impl->mIonFd,impl->m_encoder,
                               (OMXInputBufferInfoT_conflict *)impl->mInputBufInfo);
              if ((ret < 0) && (_GLOBAL_LOG_LEVEL < 7)) {
                printf("%s: %s <%s:%u>: \x1b[40;31mdeparse_omx_enc_input_buffer error\n\x1b[0m\n",
                       _CdcMessageQueueDestroy,"omx_venc","ComponentVencThread",0xfa9);
              }
              closeVencDriver(impl);
            }
            omx_sem_up(&impl->m_msg_sem);
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: (f:%s, l:%d) vencThread receive cmd[0x%x]\n",_pthread_create,
                     "omx_venc","ComponentVencThread",0xfae,"ComponentVencThread",0xfae,cmd);
            }
          }
          else if (cmd < OMX_Venc_Cmd_Stop) {
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: (f:%s, l:%d) vencThread receive cmd[0x%x]\n",_pthread_create,
                     "omx_venc","ComponentVencThread",0xf94,"ComponentVencThread",0xf94,cmd);
            }
            if (impl->m_encoder == (VideoEncoder *)0x0) {
              openVencDriver(impl);
            }
            omx_sem_up(&impl->m_msg_sem);
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: (f:%s, l:%d) vencThread receive cmd[0x%x]\n",_pthread_create,
                     "omx_venc","ComponentVencThread",0xf9a,"ComponentVencThread",0xf9a,cmd);
            }
          }
          else {
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: (f:%s, l:%d) vencThread receive cmd[0x%x]\n",_pthread_create,
                     "omx_venc","ComponentVencThread",0xfb4,"ComponentVencThread",0xfb4,cmd);
            }
            nStopFlag = 1;
            omx_sem_up(&impl->m_msg_sem);
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: (f:%s, l:%d) vencThread receive cmd[0x%x]\n",_pthread_create,
                     "omx_venc","ComponentVencThread",0xfb7,"ComponentVencThread",0xfb7,cmd);
            }
          }
        }
        else if (cmd == OMX_Venc_Cmd_ChangeColorFormat) {
          VideoEncSetParameter(impl->m_encoder,0xd,&impl->m_vencColorFormat);
          omx_sem_up(&impl->m_msg_sem);
        }
        else if (cmd < OMX_Venc_Cmd_ChangeColorFormat) {
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>: impl->m_framerate: %d, bitrate: %d\n",___gmon_start__,"omx_venc"
                   ,"ComponentVencThread",0xfc6,(int)impl->m_framerate,
                   (int)(impl->m_sOutPortDefType).format.video.nBitrate);
          }
          VideoEncSetParameter(impl->m_encoder,0,&(impl->m_sOutPortDefType).format.video.nBitrate);
          if ((impl->mVideoSuperFrame).bEnable != OMX_FALSE) {
            setSuperFrameCfg(impl);
          }
        }
        else if (cmd == OMX_Venc_Cmd_RequestIDRFrame) {
          value = 1;
          VideoEncSetParameter(impl->m_encoder,6,&value);
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>: (f:%s, l:%d) OMX_Venc_Cmd_RequestIDRFrame[0x%x]\n",
                   ___gmon_start__,"omx_venc","ComponentVencThread",0xfdd,"ComponentVencThread",
                   0xfdd,cmd);
          }
        }
        else if (cmd == OMX_Venc_Cmd_ChangeFramerate) {
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>: impl->m_framerate: %d, bitrate: %d\n",___gmon_start__,"omx_venc"
                   ,"ComponentVencThread",0xfe4,(int)impl->m_framerate,
                   (int)(impl->m_sOutPortDefType).format.video.nBitrate);
          }
          VideoEncSetParameter(impl->m_encoder,1,&impl->m_framerate);
          if ((impl->mVideoSuperFrame).bEnable != OMX_FALSE) {
            setSuperFrameCfg(impl);
          }
          setSVCSkipCfg(impl);
        }
        else if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: unknown cmd: %d\n",_VideoEncCreate,"omx_venc",
                 "ComponentVencThread",0xfee,cmd);
        }
LAB_0010d270:
        if (nStopFlag != 0) {
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>: vencThread detect nStopFlag[%d], exit!\n",___gmon_start__,
                   "omx_venc","ComponentVencThread",0xff6,nStopFlag);
          }
          return (void *)0x0;
        }
        if ((impl->m_state != OMX_StateExecuting) || (impl->m_encoder == (VideoEncoder *)0x0))
        break;
        if (impl->bOpenStatisticFlag != OMX_FALSE) {
          iVar2 = GetNowUs();
          impl->mTimeUs1 = iVar2;
        }
        result = VideoEncodeOneFrame(impl->m_encoder);
        if (impl->bOpenStatisticFlag != OMX_FALSE) {
          iVar2 = GetNowUs();
          impl->mTimeUs2 = iVar2;
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: MicH264Enc, VideoEncodeOneFrame time %lld.                     buffer by encoder %ld and by decoder %ld.\n"
                   ,_VideoEncCreate,"omx_venc","ComponentVencThread",0x1006,
                   impl->mTimeUs2 - impl->mTimeUs1,impl->m_outBufferCountOwnedByEncoder,
                   impl->m_outBufferCountOwnedByRender);
          }
        }
        if ((result == -1) &&
           ((*(impl->m_Callbacks).EventHandler)
                      (impl,impl->m_pAppData,OMX_EventError,0x80001009,0,(OMX_PTR)0x0),
           _GLOBAL_LOG_LEVEL < 7)) {
          printf("%s: %s <%s:%u>: \x1b[40;31mVideoEncodeOneFrame, failed, result: %s\n\x1b[0m\n",
                 _CdcMessageQueueDestroy,"omx_venc","ComponentVencThread",0x100e,
                 strVencResult[result + 1]);
        }
        if ((nWaitIdle != 0) && (result == 1)) {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: input buffer idle \n\n",_pthread_create,"omx_venc",
                   "ComponentVencThread",0x1013);
          }
          omx_sem_up(&impl->m_msg_sem);
          nWaitIdle = 0;
        }
        if ((result == 0) ||
           (iVar1 = CdcMessageQueueTryGetMessage(impl->mqVencThread,&msg,10), iVar1 != 0)) {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: encoding..... result %s.\n",_pthread_create,"omx_venc",
                   "ComponentVencThread",0x101d,strVencResult[result + 1]);
          }
          goto LAB_0010cb80;
        }
      }
      iVar1 = CdcMessageQueueTryGetMessage(impl->mqVencThread,&msg,10);
    } while (iVar1 == 0);
  } while( true );
}

