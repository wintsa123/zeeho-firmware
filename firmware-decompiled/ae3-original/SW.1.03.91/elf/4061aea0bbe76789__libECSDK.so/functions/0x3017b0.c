// 功能：功能未能确认；可见对 std::__throw_system_error、std::condition_variable::notify_one 的调用。
// rea decompile_all
// name: CarbitECSDK::ECHandler::postEvent
// address: 0x3017b0
// body: available
// range: 0x3017b0-0x301c0b inclusive
// range: 0x301c28-0x301c9b inclusive
// range: 0x301cb4-0x301cb7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x301b78 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x301c98 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x301cb4 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00301adc) */
/* WARNING: Removing unreachable block (ram,0x00301aec) */
/* WARNING: Removing unreachable block (ram,0x00301b7c) */
/* WARNING: Removing unreachable block (ram,0x00301b8c) */
/* WARNING: Removing unreachable block (ram,0x00301bec) */
/* WARNING: Removing unreachable block (ram,0x00301b9c) */
/* WARNING: Removing unreachable block (ram,0x00301a98) */
/* WARNING: Removing unreachable block (ram,0x00301aa8) */
/* WARNING: Removing unreachable block (ram,0x00301a4c) */
/* CarbitECSDK::ECHandler::postEvent(std::shared_ptr<CarbitECSDK::AEvent> const&, unsigned short) */

ECHandler __thiscall
CarbitECSDK::ECHandler::postEvent(ECHandler *this,shared_ptr *param_1,ushort param_2)

{
  int *piVar1;
  bool bVar2;
  long lVar3;
  undefined8 uVar4;
  ECDelayEvent *pEVar5;
  char cVar6;
  int iVar7;
  long *plVar8;
  undefined8 *puVar9;
  long *plVar10;
  ECHandler EVar11;
  long *plVar12;
  ECDelayEvent *local_48;
  pthread_mutex_t *local_40;
  char local_38;
  undefined8 local_30;
  long *local_28;
  undefined8 *local_20 [2];
  code *local_10;
  code *pcStack_8;
  
  local_40 = (pthread_mutex_t *)(this + 0x98);
  local_38 = 0;
  iVar7 = pthread_mutex_lock(local_40);
  if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar7);
  }
  local_38 = '\x01';
  EVar11 = this[0x138];
  if (EVar11 == (ECHandler)0x0) goto LAB_003019e8;
  if (param_2 == 0) {
    puVar9 = *(undefined8 **)(this + 0x78);
    if (puVar9 == (undefined8 *)(*(long *)(this + 0x88) + -0x10)) {
                    /* try { // try from 00301c2c to 00301c2f has its CatchHandler @ 00301c0c */
      std::
      deque<std::shared_ptr<CarbitECSDK::AEvent>,std::allocator<std::shared_ptr<CarbitECSDK::AEvent>>>
      ::_M_push_back_aux<std::shared_ptr<CarbitECSDK::AEvent>const&>
                ((deque<std::shared_ptr<CarbitECSDK::AEvent>,std::allocator<std::shared_ptr<CarbitECSDK::AEvent>>>
                  *)(this + 0x48),param_1);
LAB_00301b70:
      if (local_38 == '\0') {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00301b78 to 00301b7b has its CatchHandler @ 00301c0c */
        std::__throw_system_error(1);
      }
    }
    else if (puVar9 == (undefined8 *)0x0) {
      *(undefined8 *)(this + 0x78) = 0x10;
    }
    else {
      lVar3 = *(long *)(param_1 + 8);
      *puVar9 = *(undefined8 *)param_1;
      puVar9[1] = lVar3;
      if (lVar3 != 0) {
        piVar1 = (int *)(lVar3 + 8);
        do {
          cVar6 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar2) {
            *piVar1 = *piVar1 + 1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        *(long *)(this + 0x78) = *(long *)(this + 0x78) + 0x10;
        goto LAB_00301b70;
      }
      *(undefined8 **)(this + 0x78) = puVar9 + 2;
    }
    if (local_40 != (pthread_mutex_t *)0x0) {
      pthread_mutex_unlock(local_40);
      local_38 = '\0';
    }
    std::condition_variable::notify_one((condition_variable *)(this + 200));
  }
  else {
                    /* try { // try from 00301810 to 00301813 has its CatchHandler @ 00301c0c */
    cVar6 = AEvent::isSync(*(AEvent **)param_1);
    if (cVar6 == '\0') {
      iVar7 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x140));
      if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00301cb4 to 00301cb7 has its CatchHandler @ 00301c0c */
        std::__throw_system_error(iVar7);
      }
                    /* try { // try from 00301838 to 003018d3 has its CatchHandler @ 00301c9c */
      local_48 = operator_new(0x20);
      *(undefined8 *)local_48 = 0;
      *(undefined8 *)(local_48 + 8) = 0;
      *(undefined8 *)(local_48 + 0x10) = 0;
      *(undefined8 *)(local_48 + 0x18) = 0;
      std::
      _Rb_tree<CarbitECSDK::ECDelayEvent*,CarbitECSDK::ECDelayEvent*,std::_Identity<CarbitECSDK::ECDelayEvent*>,std::less<CarbitECSDK::ECDelayEvent*>,std::allocator<CarbitECSDK::ECDelayEvent*>>
      ::_M_insert_unique<CarbitECSDK::ECDelayEvent*const&>
                ((_Rb_tree<CarbitECSDK::ECDelayEvent*,CarbitECSDK::ECDelayEvent*,std::_Identity<CarbitECSDK::ECDelayEvent*>,std::less<CarbitECSDK::ECDelayEvent*>,std::allocator<CarbitECSDK::ECDelayEvent*>>
                  *)(this + 0x170),&local_48);
      pEVar5 = local_48;
      plVar10 = *(long **)(param_1 + 8);
      plVar12 = *(long **)(local_48 + 8);
      *(undefined8 *)local_48 = *(undefined8 *)param_1;
      if (plVar10 != plVar12) {
        if (plVar10 == (long *)0x0) {
          if (plVar12 != (long *)0x0) {
            plVar8 = plVar12 + 1;
            goto LAB_003018a0;
          }
        }
        else {
          plVar12 = plVar10 + 1;
          do {
            cVar6 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(plVar12,0x10);
            if (bVar2) {
              *(int *)plVar12 = (int)*plVar12 + 1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          plVar12 = *(long **)(local_48 + 8);
          plVar8 = plVar12 + 1;
          if (plVar12 != (long *)0x0) {
LAB_003018a0:
            do {
              lVar3 = *plVar8;
              cVar6 = '\x01';
              bVar2 = (bool)ExclusiveMonitorPass(plVar8,0x10);
              if (bVar2) {
                *(int *)plVar8 = (int)lVar3 + -1;
                cVar6 = ExclusiveMonitorsStatus();
              }
            } while (cVar6 != '\0');
            if ((int)lVar3 == 1) {
              (**(code **)(*plVar12 + 0x10))(plVar12);
              piVar1 = (int *)((long)plVar12 + 0xc);
              do {
                iVar7 = *piVar1;
                cVar6 = '\x01';
                bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                if (bVar2) {
                  *piVar1 = iVar7 + -1;
                  cVar6 = ExclusiveMonitorsStatus();
                }
              } while (cVar6 != '\0');
              if (iVar7 == 1) {
                (**(code **)(*plVar12 + 0x18))(plVar12);
              }
            }
          }
        }
        *(long **)(pEVar5 + 8) = plVar10;
      }
      pEVar5 = local_48;
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECTimerManager>::sOnceFlag,
                 Singleton<CarbitECSDK::ECTimerManager>::createInstance);
      uVar4 = Singleton<CarbitECSDK::ECTimerManager>::sInstance;
      local_10 = (code *)0x0;
                    /* try { // try from 003018e8 to 003018eb has its CatchHandler @ 00301cd8 */
      local_20[0] = operator_new(0x18);
      *local_20[0] = handleDelayTimer;
      local_20[0][1] = 0;
      local_20[0][2] = this;
      local_10 = std::_Function_base::
                 _Base_manager<std::_Bind<int(CarbitECSDK::ECHandler::*(CarbitECSDK::ECHandler*,std::_Placeholder<1>))(void*)>>
                 ::_M_manager;
      pcStack_8 = std::
                  _Function_handler<int(void*),std::_Bind<int(CarbitECSDK::ECHandler::*(CarbitECSDK::ECHandler*,std::_Placeholder<1>))(void*)>>
                  ::_M_invoke;
                    /* try { // try from 00301930 to 00301933 has its CatchHandler @ 00301cb8 */
      ECTimerManager::addTimer(&local_30,uVar4,local_20,param_2,local_48);
      plVar10 = *(long **)(pEVar5 + 0x18);
      *(undefined8 *)(pEVar5 + 0x10) = local_30;
      *(long **)(pEVar5 + 0x18) = local_28;
      local_30 = 0;
      local_28 = (long *)0x0;
      if (plVar10 != (long *)0x0) {
        plVar12 = plVar10 + 1;
        do {
          lVar3 = *plVar12;
          cVar6 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(plVar12,0x10);
          if (bVar2) {
            *(int *)plVar12 = (int)lVar3 + -1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        if ((int)lVar3 == 1) {
          (**(code **)(*plVar10 + 0x10))(plVar10);
          piVar1 = (int *)((long)plVar10 + 0xc);
          do {
            iVar7 = *piVar1;
            cVar6 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar2) {
              *piVar1 = iVar7 + -1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          if (iVar7 == 1) {
            (**(code **)(*plVar10 + 0x18))(plVar10);
          }
          plVar10 = local_28;
          if (local_28 != (long *)0x0) {
            plVar12 = local_28 + 1;
            do {
              lVar3 = *plVar12;
              cVar6 = '\x01';
              bVar2 = (bool)ExclusiveMonitorPass(plVar12,0x10);
              if (bVar2) {
                *(int *)plVar12 = (int)lVar3 + -1;
                cVar6 = ExclusiveMonitorsStatus();
              }
            } while (cVar6 != '\0');
            if ((int)lVar3 == 1) {
              (**(code **)(*local_28 + 0x10))(local_28);
              piVar1 = (int *)((long)plVar10 + 0xc);
              do {
                iVar7 = *piVar1;
                cVar6 = '\x01';
                bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                if (bVar2) {
                  *piVar1 = iVar7 + -1;
                  cVar6 = ExclusiveMonitorsStatus();
                }
              } while (cVar6 != '\0');
              if (iVar7 == 1) {
                (**(code **)(*plVar10 + 0x18))(plVar10);
              }
            }
          }
        }
      }
      if (local_10 != (code *)0x0) {
        (*local_10)(local_20,local_20,3);
      }
      pthread_mutex_unlock((pthread_mutex_t *)(this + 0x140));
    }
    else {
                    /* try { // try from 003019d4 to 003019d7 has its CatchHandler @ 00301c0c */
      ecLog(1,1,"DEBUG","[%s]postEventSync delay event not support",*(undefined8 *)(this + 0x18));
      EVar11 = (ECHandler)0x0;
    }
  }
  if (local_38 == '\0') {
    return EVar11;
  }
LAB_003019e8:
  if (local_40 != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(local_40);
  }
  return EVar11;
}

