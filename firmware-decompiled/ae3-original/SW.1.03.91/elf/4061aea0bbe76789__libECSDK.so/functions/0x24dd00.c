// 功能：功能未能确认；可见对 ecLog、std::__throw_system_error 的调用。
// rea decompile_all
// name: CarbitECSDK::EventManager::start
// address: 0x24dd00
// body: available
// range: 0x24dd00-0x24e2e3 inclusive
// range: 0x24e304-0x24e30b inclusive
// range: 0x24e340-0x24e347 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x24e308 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x24e344 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0024dfb8) */
/* WARNING: Removing unreachable block (ram,0x0024dfc8) */
/* WARNING: Removing unreachable block (ram,0x0024de60) */
/* WARNING: Removing unreachable block (ram,0x0024de70) */
/* WARNING: Removing unreachable block (ram,0x0024df1c) */
/* WARNING: Removing unreachable block (ram,0x0024df2c) */
/* WARNING: Removing unreachable block (ram,0x0024e174) */
/* WARNING: Removing unreachable block (ram,0x0024e184) */
/* CarbitECSDK::EventManager::start(CarbitECSDK::IECCallback*) */

undefined8 __thiscall CarbitECSDK::EventManager::start(EventManager *this,IECCallback *param_1)

{
  long lVar1;
  long *plVar2;
  int *piVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  char cVar8;
  bool bVar9;
  long *plVar10;
  long lVar11;
  int iVar12;
  void *pvVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  long lVar16;
  long *plVar17;
  long *plVar18;
  long lVar19;
  long *plVar20;
  long lVar21;
  long *local_68;
  pthread_mutex_t *local_60;
  char local_58;
  void *local_50;
  undefined8 local_48;
  long local_40;
  undefined8 uStack_38;
  long local_30;
  long *local_28;
  long local_20;
  long lStack_18;
  undefined8 local_10;
  long *local_8;
  
  ecLog(1,2,&DAT_003e7610,"[EventManager]start");
  if (*this != (EventManager)0x0) {
    ecLog(1,4,"ERROR","[EventManager]start: already started");
    return 0xffffffff;
  }
  if (param_1 == (IECCallback *)0x0) {
    ecLog(1,4,"ERROR","[EventManager]start: cb is NULL");
    return 0xfffffffe;
  }
  local_60 = (pthread_mutex_t *)(this + 0x58);
  local_58 = 0;
  iVar12 = pthread_mutex_lock(local_60);
  if (iVar12 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar12);
  }
  local_58 = '\x01';
  local_50 = (void *)0x0;
  local_48 = 0;
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  local_28 = (long *)0x0;
  local_20 = 0;
  lStack_18 = 0;
  local_10 = 0;
  local_8 = (long *)0x0;
                    /* try { // try from 0024dd94 to 0024e07b has its CatchHandler @ 0024e2e4 */
  std::
  _Deque_base<std::shared_ptr<CarbitECSDK::AEvent>,std::allocator<std::shared_ptr<CarbitECSDK::AEvent>>>
  ::_M_initialize_map((_Deque_base<std::shared_ptr<CarbitECSDK::AEvent>,std::allocator<std::shared_ptr<CarbitECSDK::AEvent>>>
                       *)&local_50,0);
  lVar16 = *(long *)(this + 0x18);
  uVar7 = *(undefined8 *)(this + 0x20);
  lVar4 = *(long *)(this + 0x28);
  plVar17 = *(long **)(this + 0x30);
  lVar5 = *(long *)(this + 0x38);
  lVar19 = *(long *)(this + 0x40);
  uVar6 = *(undefined8 *)(this + 0x48);
  plVar18 = *(long **)(this + 0x50);
  *(long *)(this + 0x18) = local_40;
  *(undefined8 *)(this + 0x20) = uStack_38;
  *(long *)(this + 0x28) = local_30;
  *(long **)(this + 0x30) = local_28;
  *(long *)(this + 0x38) = local_20;
  *(long *)(this + 0x40) = lStack_18;
  *(undefined8 *)(this + 0x48) = local_10;
  *(long **)(this + 0x50) = local_8;
  pvVar13 = *(void **)(this + 8);
  uVar15 = *(undefined8 *)(this + 0x10);
  *(void **)(this + 8) = local_50;
  *(undefined8 *)(this + 0x10) = local_48;
  local_40 = lVar16;
  uStack_38 = uVar7;
  local_30 = lVar4;
  local_28 = plVar17;
  local_20 = lVar5;
  lStack_18 = lVar19;
  local_10 = uVar6;
  local_8 = plVar18;
  local_50 = pvVar13;
  local_48 = uVar15;
  plVar10 = plVar17;
joined_r0x0024de0c:
  plVar10 = plVar10 + 1;
  if (plVar10 < plVar18) {
    lVar21 = *plVar10;
    lVar1 = lVar21 + 0x200;
    do {
      while (plVar20 = *(long **)(lVar21 + 8), plVar20 == (long *)0x0) {
LAB_0024de48:
        lVar21 = lVar21 + 0x10;
        if (lVar1 == lVar21) goto joined_r0x0024de0c;
      }
      plVar2 = plVar20 + 1;
      do {
        lVar11 = *plVar2;
        cVar8 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(plVar2,0x10);
        if (bVar9) {
          *(int *)plVar2 = (int)lVar11 + -1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      if ((int)lVar11 != 1) goto LAB_0024de48;
      (**(code **)(*plVar20 + 0x10))(plVar20);
      piVar3 = (int *)((long)plVar20 + 0xc);
      do {
        iVar12 = *piVar3;
        cVar8 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(piVar3,0x10);
        if (bVar9) {
          *piVar3 = iVar12 + -1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      if (iVar12 != 1) goto LAB_0024de48;
      lVar21 = lVar21 + 0x10;
      (**(code **)(*plVar20 + 0x18))(plVar20);
    } while (lVar1 != lVar21);
    goto joined_r0x0024de0c;
  }
  if (plVar17 != plVar18) {
joined_r0x0024dedc:
    if (lVar16 != lVar4) {
      do {
        plVar17 = *(long **)(lVar16 + 8);
        if (plVar17 != (long *)0x0) {
          plVar18 = plVar17 + 1;
          do {
            lVar1 = *plVar18;
            cVar8 = '\x01';
            bVar9 = (bool)ExclusiveMonitorPass(plVar18,0x10);
            if (bVar9) {
              *(int *)plVar18 = (int)lVar1 + -1;
              cVar8 = ExclusiveMonitorsStatus();
            }
          } while (cVar8 != '\0');
          if ((int)lVar1 == 1) {
            (**(code **)(*plVar17 + 0x10))(plVar17);
            piVar3 = (int *)((long)plVar17 + 0xc);
            do {
              iVar12 = *piVar3;
              cVar8 = '\x01';
              bVar9 = (bool)ExclusiveMonitorPass(piVar3,0x10);
              if (bVar9) {
                *piVar3 = iVar12 + -1;
                cVar8 = ExclusiveMonitorsStatus();
              }
            } while (cVar8 != '\0');
            if (iVar12 == 1) goto code_r0x0024df50;
          }
        }
        lVar16 = lVar16 + 0x10;
        if (lVar4 == lVar16) break;
      } while( true );
    }
    goto joined_r0x0024df74;
  }
  for (; lVar16 != lVar5; lVar16 = lVar16 + 0x10) {
    plVar17 = *(long **)(lVar16 + 8);
    if (plVar17 != (long *)0x0) {
      plVar18 = plVar17 + 1;
      do {
        lVar19 = *plVar18;
        cVar8 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(plVar18,0x10);
        if (bVar9) {
          *(int *)plVar18 = (int)lVar19 + -1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      if ((int)lVar19 == 1) {
        (**(code **)(*plVar17 + 0x10))(plVar17);
        piVar3 = (int *)((long)plVar17 + 0xc);
        do {
          iVar12 = *piVar3;
          cVar8 = '\x01';
          bVar9 = (bool)ExclusiveMonitorPass(piVar3,0x10);
          if (bVar9) {
            *piVar3 = iVar12 + -1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
        if (iVar12 == 1) {
          (**(code **)(*plVar17 + 0x18))(plVar17);
        }
      }
    }
  }
LAB_0024e008:
  if (local_50 != (void *)0x0) {
    plVar17 = local_8 + 1;
    for (plVar18 = local_28; plVar18 < plVar17; plVar18 = plVar18 + 1) {
      operator_delete((void *)*plVar18);
    }
    operator_delete(local_50);
  }
  if (local_58 == '\0') {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0024e308 to 0024e30b has its CatchHandler @ 0024e2e4 */
    std::__throw_system_error(1);
  }
  if (local_60 != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(local_60);
    local_58 = '\0';
  }
  *this = (EventManager)0x1;
  *(IECCallback **)(this + 0xb8) = param_1;
  puVar14 = operator_new(8);
  *puVar14 = 0;
                    /* try { // try from 0024e088 to 0024e08b has its CatchHandler @ 0024e30c */
  local_68 = operator_new(0x18);
  *local_68 = (long)&PTR___State_impl_004ad7c8;
  local_68[1] = (long)this;
  local_68[2] = (long)eventLoop;
                    /* try { // try from 0024e0c0 to 0024e0c3 has its CatchHandler @ 0024e320 */
  std::thread::_M_start_thread(puVar14,&local_68,pthread_create);
  if (local_68 != (long *)0x0) {
    (**(code **)(*local_68 + 8))();
  }
  *(undefined8 **)(this + 0xc0) = puVar14;
  if ((local_58 == '\0') || (local_60 == (pthread_mutex_t *)0x0)) {
    return 0;
  }
  pthread_mutex_unlock(local_60);
  return 0;
code_r0x0024df50:
  lVar16 = lVar16 + 0x10;
  (**(code **)(*plVar17 + 0x18))(plVar17);
  goto joined_r0x0024dedc;
joined_r0x0024df74:
  if (lVar5 != lVar19) {
    do {
      plVar17 = *(long **)(lVar19 + 8);
      if (plVar17 != (long *)0x0) {
        plVar18 = plVar17 + 1;
        do {
          lVar16 = *plVar18;
          cVar8 = '\x01';
          bVar9 = (bool)ExclusiveMonitorPass(plVar18,0x10);
          if (bVar9) {
            *(int *)plVar18 = (int)lVar16 + -1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
        if ((int)lVar16 == 1) {
          (**(code **)(*plVar17 + 0x10))(plVar17);
          piVar3 = (int *)((long)plVar17 + 0xc);
          do {
            iVar12 = *piVar3;
            cVar8 = '\x01';
            bVar9 = (bool)ExclusiveMonitorPass(piVar3,0x10);
            if (bVar9) {
              *piVar3 = iVar12 + -1;
              cVar8 = ExclusiveMonitorsStatus();
            }
          } while (cVar8 != '\0');
          if (iVar12 == 1) goto code_r0x0024dfec;
        }
      }
      lVar19 = lVar19 + 0x10;
      if (lVar5 == lVar19) break;
    } while( true );
  }
  goto LAB_0024e008;
code_r0x0024dfec:
  lVar19 = lVar19 + 0x10;
  (**(code **)(*plVar17 + 0x18))(plVar17);
  goto joined_r0x0024df74;
}

