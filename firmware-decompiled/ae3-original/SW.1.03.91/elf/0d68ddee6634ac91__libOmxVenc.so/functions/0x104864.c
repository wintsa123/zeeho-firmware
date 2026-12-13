// 功能：功能未能确认；可见对 post_event 的调用。
// rea decompile_all
// name: __AwOmxVencSendCommand
// address: 0x104864
// body: available
// range: 0x104864-0x104c2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ac473a2e7e789aec569c11e73e37233716dc4821e0b6a7dd284c93b3336ba98e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

OMX_ERRORTYPE
__AwOmxVencSendCommand(OMX_HANDLETYPE pHComp,OMX_COMMANDTYPE eCmd,OMX_U32 uParam1,OMX_PTR pCmdData)

{
  OMX_PTR pCmdData_local;
  OMX_U32 uParam1_local;
  OMX_COMMANDTYPE eCmd_local;
  OMX_HANDLETYPE pHComp_local;
  OMX_ERRORTYPE eError;
  AwOmxVenc *impl;
  ThrCmdType eCmdNative;
  
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>:  COMPONENT_SEND_COMMAND\n",_pthread_create,"omx_venc",
           "__AwOmxVencSendCommand",799);
  }
  if (*(int *)((long)pHComp + 0xc0) == 0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mERROR: Send Command in Invalid State\n\x1b[0m\n",
             _CdcMessageQueueDestroy,"omx_venc","__AwOmxVencSendCommand",0x323);
    }
    return OMX_ErrorInvalidState;
  }
  if ((eCmd == OMX_CommandMarkBuffer) && (pCmdData == (OMX_PTR)0x0)) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mERROR: Send OMX_CommandMarkBuffer command but pCmdData invalid.\x1b[0m\n"
             ,_CdcMessageQueueDestroy,"omx_venc","__AwOmxVencSendCommand",0x329);
    }
    return OMX_ErrorBadParameter;
  }
  if (eCmd == OMX_CommandPortDisable) {
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>:  send_command: OMX_CommandPortDisable\n",_pthread_create,"omx_venc",
             "__AwOmxVencSendCommand",0x344);
    }
    eCmdNative = MAIN_THREAD_CMD_STOP_PORT;
  }
  else if (eCmd < OMX_CommandPortEnable) {
    if (eCmd == OMX_CommandStateSet) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>:  send_command: OMX_CommandStateSet\n",_pthread_create,"omx_venc",
               "__AwOmxVencSendCommand",0x331);
      }
      eCmdNative = MAIN_THREAD_CMD_SET_STATE;
    }
    else {
      if (eCmd != OMX_CommandFlush) {
        return OMX_ErrorBadPortIndex;
      }
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>:  send_command: OMX_CommandFlush\n",_pthread_create,"omx_venc",
               "__AwOmxVencSendCommand",0x338);
      }
      eCmdNative = MAIN_THREAD_CMD_FLUSH;
      if ((1 < uParam1) && (uParam1 != 0xffffffff)) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mError: Send OMX_CommandFlush command but uParam1 invalid.\x1b[0m\n"
                 ,_CdcMessageQueueDestroy,"omx_venc","__AwOmxVencSendCommand",0x33c);
        }
        return OMX_ErrorBadPortIndex;
      }
    }
  }
  else if (eCmd == OMX_CommandPortEnable) {
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>:  send_command: OMX_CommandPortEnable\n",_pthread_create,"omx_venc",
             "__AwOmxVencSendCommand",0x34b);
    }
    eCmdNative = MAIN_THREAD_CMD_RESTART_PORT;
  }
  else {
    if (eCmd != OMX_CommandMarkBuffer) {
      return OMX_ErrorBadPortIndex;
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>:  send_command: OMX_CommandMarkBuffer\n",_pthread_create,"omx_venc",
             "__AwOmxVencSendCommand",0x352);
    }
    eCmdNative = MAIN_THREAD_CMD_MARK_BUF;
    if (uParam1 != 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mError: Send OMX_CommandMarkBuffer command but uParam1 invalid.\x1b[0m\n"
               ,_CdcMessageQueueDestroy,"omx_venc","__AwOmxVencSendCommand",0x356);
      }
      return OMX_ErrorBadPortIndex;
    }
  }
  post_event(pHComp,eCmdNative,uParam1,pCmdData);
  return OMX_ErrorNone;
}

