// 功能：处理 MessageReceived 事件。
// rea decompile_all
// name: onMessageReceived
// address: 0x105318
// body: available
// range: 0x105318-0x105777 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 753d4c2cfd4ef63c126dea2ff3c845a89c617089bf4648eb2553d901d64d93cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * onMessageReceived(void *pThreadData)

{
  char *param1;
  int param5;
  uintptr_t pBufferHeader;
  int iVar1;
  char *param5_00;
  void *pThreadData_local;
  CdcMessage msg;
  uintptr_t cmdData;
  int cmd;
  AwOmxVdec *impl;
  
  memset(&msg,0,0x28);
  do {
    iVar1 = CdcMessageQueueTryGetMessage(*(undefined8 *)((long)pThreadData + 0x350),&msg,5);
    pBufferHeader = msg.params[0];
    param5 = msg.messageId;
    param1 = _strdup;
    if (iVar1 == 0) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        param5_00 = cmdToString(msg.messageId);
        printf("%s: %s <%s:%u>: onMessageReceived, cmd:%s\n",param1,"omx_vdec","onMessageReceived",
               0x314,param5_00);
      }
      if (param5 == 4) {
        doFillThisBuffer(*(AwOmxVdecPort **)((long)pThreadData + 0x210),
                         (OMX_BUFFERHEADERTYPE *)pBufferHeader);
      }
      else if (param5 < 5) {
        if (param5 == 1) {
          OmxTryPostSem(*(OmxSemHandle *)((long)pThreadData + 0x390));
          (**(code **)(*(long *)((long)pThreadData + 0x370) + 0x90))
                    (*(undefined8 *)((long)pThreadData + 0x370));
          controlStopPort(pThreadData,pBufferHeader);
        }
        else if (param5 < 2) {
          if (param5 == 0) {
            controlSetState(pThreadData,(OMX_STATETYPE)pBufferHeader);
          }
          else {
LAB_00105708:
            if (_GLOBAL_LOG_LEVEL < 6) {
              printf("%s: %s <%s:%u>: Warning: maybe cmd(%d) is not defined!!\n",___gmon_start__,
                     "omx_vdec","onMessageReceived",0x35f,param5);
            }
          }
        }
        else if (param5 == 2) {
          controlRestartPort(pThreadData,pBufferHeader);
          (**(code **)(*(long *)((long)pThreadData + 0x370) + 0x98))
                    (*(undefined8 *)((long)pThreadData + 0x370));
          *(undefined4 *)((long)pThreadData + 0x3c8) = 0;
        }
        else {
          if (param5 != 3) goto LAB_00105708;
          doSetPortMarkBuffer(*(AwOmxVdecPort **)((long)pThreadData + 0x208),
                              (OMX_MARKTYPE *)pBufferHeader);
        }
      }
      else if (param5 == 6) {
        OmxTryPostSem(*(OmxSemHandle *)((long)pThreadData + 0x390));
        (**(code **)(*(long *)((long)pThreadData + 0x370) + 0x90))
                  (*(undefined8 *)((long)pThreadData + 0x370));
        OmxTryPostSem(*(OmxSemHandle *)((long)pThreadData + 0x388));
        (**(code **)(*(long *)((long)pThreadData + 0x368) + 0x90))
                  (*(undefined8 *)((long)pThreadData + 0x368));
        OmxTryPostSem(*(OmxSemHandle *)((long)pThreadData + 0x380));
        (**(code **)(*(long *)((long)pThreadData + 0x360) + 0x90))
                  (*(undefined8 *)((long)pThreadData + 0x360));
        controlFlush(pThreadData,pBufferHeader);
        (**(code **)(*(long *)((long)pThreadData + 0x360) + 0x98))
                  (*(undefined8 *)((long)pThreadData + 0x360));
        (**(code **)(*(long *)((long)pThreadData + 0x368) + 0x98))
                  (*(undefined8 *)((long)pThreadData + 0x368));
        (**(code **)(*(long *)((long)pThreadData + 0x370) + 0x98))
                  (*(undefined8 *)((long)pThreadData + 0x370));
      }
      else if (param5 < 6) {
        doEmptyThisBuffer(*(AwOmxVdecPort **)((long)pThreadData + 0x208),
                          (OMX_BUFFERHEADERTYPE *)pBufferHeader);
        OmxTryPostSem(*(OmxSemHandle *)((long)pThreadData + 0x398));
      }
      else {
        if (param5 != 7) {
          if (param5 == 8) {
            if (_GLOBAL_LOG_LEVEL < 4) {
              printf("%s: %s <%s:%u>: ********quit************\n",_pthread_mutex_init,"omx_vdec",
                     "onMessageReceived",0x353);
            }
            OmxTryPostSem(*(OmxSemHandle *)((long)pThreadData + 0x378));
            OmxTryPostSem(*(OmxSemHandle *)((long)pThreadData + 0x390));
            (**(code **)(*(long *)((long)pThreadData + 0x370) + 0xa8))
                      (*(undefined8 *)((long)pThreadData + 0x370),0xffffffffffffffff);
            OmxTryPostSem(*(OmxSemHandle *)((long)pThreadData + 0x388));
            (**(code **)(*(long *)((long)pThreadData + 0x368) + 0xa8))
                      (*(undefined8 *)((long)pThreadData + 0x368),0xffffffffffffffff);
            OmxTryPostSem(*(OmxSemHandle *)((long)pThreadData + 0x380));
            (**(code **)(*(long *)((long)pThreadData + 0x360) + 0xa8))
                      (*(undefined8 *)((long)pThreadData + 0x360),0xffffffffffffffff);
            return (void *)0x0;
          }
          goto LAB_00105708;
        }
        if (_GLOBAL_LOG_LEVEL < 4) {
          printf("%s: %s <%s:%u>: ********start***********\n",_pthread_mutex_init,"omx_vdec",
                 "onMessageReceived",0x34b);
        }
        (**(code **)(*(long *)((long)pThreadData + 0x360) + 0x70))
                  (*(undefined8 *)((long)pThreadData + 0x360));
        (**(code **)(*(long *)((long)pThreadData + 0x368) + 0x70))
                  (*(undefined8 *)((long)pThreadData + 0x368));
        (**(code **)(*(long *)((long)pThreadData + 0x370) + 0x70))
                  (*(undefined8 *)((long)pThreadData + 0x370));
      }
    }
    judgeThreadKeepGoing(pThreadData);
  } while( true );
}

