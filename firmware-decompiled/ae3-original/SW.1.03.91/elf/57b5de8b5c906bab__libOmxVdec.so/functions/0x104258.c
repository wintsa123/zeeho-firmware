// 功能：功能未能确认；可见对 OmxState2String、toIndex 的调用。
// rea decompile_all
// name: controlSetState
// address: 0x104258
// body: available
// range: 0x104258-0x10460f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 753d4c2cfd4ef63c126dea2ff3c845a89c617089bf4648eb2553d901d64d93cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void controlSetState(AwOmxVdec *impl,OMX_STATETYPE target_state)

{
  undefined8 uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  OMX_U32 OVar5;
  OMX_U32 OVar6;
  char *pcVar7;
  OMX_STATETYPE target_state_local;
  AwOmxVdec *impl_local;
  int ret;
  
  pcVar7 = _pthread_mutex_init;
  if (_GLOBAL_LOG_LEVEL < 4) {
    pcVar3 = OmxState2String(impl->m_state);
    pcVar4 = OmxState2String(target_state);
    printf("%s: %s <%s:%u>: current state:%s, target state:%s\n",pcVar7,"omx_vdec","controlSetState"
           ,0x1a1,pcVar3,pcVar4);
  }
  if (target_state == impl->m_state) {
    (*(impl->m_Callbacks).EventHandler)
              (impl,impl->m_pAppData,OMX_EventError,0x80001012,0,(OMX_PTR)0x0);
  }
  else if (target_state == OMX_StateInvalid) {
    impl->m_state = OMX_StateInvalid;
    (*(impl->m_Callbacks).EventHandler)
              (impl,impl->m_pAppData,OMX_EventError,0x8000100a,0,(OMX_PTR)0x0);
    (*(impl->m_Callbacks).EventHandler)(impl,impl->m_pAppData,OMX_EventCmdComplete,0,0,(OMX_PTR)0x0)
    ;
  }
  else {
    OVar5 = toIndex(impl->m_state);
    OVar6 = toIndex(target_state);
    uVar1 = _pthread_join;
    if (impl->m_StateTransitTable[OVar5][OVar6] == (doStateTransition)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        pcVar7 = OmxState2String(impl->m_state);
        pcVar3 = OmxState2String(target_state);
        printf("%s: %s <%s:%u>: \x1b[40;31mTransit current state:%s --> target state:%s --Invalid!\x1b[0m\n"
               ,uVar1,"omx_vdec","controlSetState",0x1c5,pcVar7,pcVar3);
      }
      (*(impl->m_Callbacks).EventHandler)
                (impl,impl->m_pAppData,OMX_EventError,0x80001017,0,(OMX_PTR)0x0);
    }
    else {
      OVar5 = toIndex(impl->m_state);
      OVar6 = toIndex(target_state);
      iVar2 = (*impl->m_StateTransitTable[OVar5][OVar6])(impl);
      pcVar3 = ___gmon_start__;
      pcVar7 = _pthread_mutex_init;
      if (iVar2 == -1) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          pcVar7 = OmxState2String(impl->m_state);
          pcVar4 = OmxState2String(target_state);
          printf("%s: %s <%s:%u>: Transit current state:%s --> target state:%s --Failed!\n",pcVar3,
                 "omx_vdec","controlSetState",0x1bf,pcVar7,pcVar4);
        }
      }
      else {
        if (_GLOBAL_LOG_LEVEL < 4) {
          pcVar3 = OmxState2String(impl->m_state);
          pcVar4 = OmxState2String(target_state);
          printf("%s: %s <%s:%u>: Transit current state:%s --> target state:%s --OK!\n",pcVar7,
                 "omx_vdec","controlSetState",0x1b6,pcVar3,pcVar4);
        }
        impl->m_state = target_state;
        (*(impl->m_Callbacks).EventHandler)
                  (impl,impl->m_pAppData,OMX_EventCmdComplete,0,(OMX_U32)target_state,(OMX_PTR)0x0);
      }
    }
  }
  return;
}

