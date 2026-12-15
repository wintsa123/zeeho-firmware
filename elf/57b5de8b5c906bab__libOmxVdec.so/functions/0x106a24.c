// 功能：功能未能确认；可见对 postMessage 的调用。
// rea decompile_all
// name: __AwOmxVdecSendCommand
// address: 0x106a24
// body: available
// range: 0x106a24-0x106cdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 753d4c2cfd4ef63c126dea2ff3c845a89c617089bf4648eb2553d901d64d93cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

OMX_ERRORTYPE
__AwOmxVdecSendCommand
          (OMX_HANDLETYPE hComponent,OMX_COMMANDTYPE eCmd,OMX_U32 uParam1,OMX_PTR pCmdData)

{
  long lVar1;
  OMX_PTR pCmdData_local;
  OMX_U32 uParam1_local;
  OMX_COMMANDTYPE eCmd_local;
  OMX_HANDLETYPE hComponent_local;
  AwOmxVdec *impl;
  
  lVar1 = *(long *)((long)hComponent + 0x10);
  if (*(int *)(lVar1 + 0x238) == 0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mERROR: Send Command in Invalid State\n\x1b[0m\n",
             _pthread_join,"omx_vdec","__AwOmxVdecSendCommand",0x4df);
    }
    return OMX_ErrorInvalidState;
  }
  if ((eCmd == OMX_CommandMarkBuffer) && (pCmdData == (OMX_PTR)0x0)) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mERROR: Send OMX_CommandMarkBuffer command but pCmdData invalid.\x1b[0m\n"
             ,_pthread_join,"omx_vdec","__AwOmxVdecSendCommand",0x4e5);
    }
    return OMX_ErrorBadParameter;
  }
  if (eCmd == OMX_CommandPortDisable) {
    postMessage(*(CdcMessageQueue **)(lVar1 + 0x350),AW_OMX_MSG_STOP_PORT,uParam1);
  }
  else if (eCmd < OMX_CommandPortEnable) {
    if (eCmd == OMX_CommandStateSet) {
      postMessage(*(CdcMessageQueue **)(lVar1 + 0x350),AW_OMX_MSG_SET_STATE,uParam1);
    }
    else {
      if (eCmd != OMX_CommandFlush) {
LAB_00106c80:
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: ignore other command[0x%x]\n",___gmon_start__,"omx_vdec",
                 "__AwOmxVdecSendCommand",0x512,eCmd);
        }
        return OMX_ErrorBadParameter;
      }
      if ((1 < uParam1) && (uParam1 != 0xffffffff)) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mError: Send OMX_CommandFlush command but uParam1 invalid.\x1b[0m\n"
                 ,_pthread_join,"omx_vdec","__AwOmxVdecSendCommand",0x4f6);
        }
        return OMX_ErrorBadPortIndex;
      }
      postMessage(*(CdcMessageQueue **)(lVar1 + 0x350),AW_OMX_MSG_FLUSH,uParam1);
    }
  }
  else if (eCmd == OMX_CommandPortEnable) {
    postMessage(*(CdcMessageQueue **)(lVar1 + 0x350),AW_OMX_MSG_RESTART_PORT,uParam1);
  }
  else {
    if (eCmd != OMX_CommandMarkBuffer) goto LAB_00106c80;
    if (uParam1 != 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mError: Send OMX_CommandMarkBuffer command but uParam1 invalid.\x1b[0m\n"
               ,_pthread_join,"omx_vdec","__AwOmxVdecSendCommand",0x50a);
      }
      return OMX_ErrorBadPortIndex;
    }
    postMessage(*(CdcMessageQueue **)(lVar1 + 0x350),AW_OMX_MSG_MARK_BUF,(uintptr_t)pCmdData);
  }
  return OMX_ErrorNone;
}

