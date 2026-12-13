// 功能：功能未能确认；可见对 std::__throw_system_error、mmi::utils::Condition::notify_all 的调用。
// rea decompile_all
// name: FUN_001086a8
// address: 0x1086a8
// body: available
// range: 0x1086a8-0x108a4b inclusive
// range: 0x108a68-0x108a8f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 84329782b9671f0dd1c867146a6b0e2a552bcdf153af0a278543aa5e304b0966
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x108a40 to 0x106b40 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x108a48 to 0x106920 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x108a8c to 0x106920 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00108910) */
/* WARNING: Removing unreachable block (ram,0x00108918) */
/* WARNING: Removing unreachable block (ram,0x0010899c) */
/* WARNING: Removing unreachable block (ram,0x001088b0) */
/* WARNING: Removing unreachable block (ram,0x001088c0) */
/* WARNING: Removing unreachable block (ram,0x001088e0) */
/* WARNING: Removing unreachable block (ram,0x001088f0) */

long * FUN_001086a8(undefined8 *param_1,undefined4 *param_2)

{
  long *plVar1;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var2;
  pthread_rwlock_t *__rwlock;
  uint *puVar3;
  undefined4 uVar4;
  char cVar5;
  bool bVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;
  int iVar10;
  long lVar11;
  long *plVar12;
  long *plVar13;
  pthread_mutex_t *__mutex;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this;
  undefined4 local_1c;
  long *local_18;
  long *local_10;
  long local_8;
  
  param_1 = (undefined8 *)*param_1;
  uVar4 = *param_2;
  this = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)param_1[1];
  if (this != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    p_Var2 = this + 8;
    iVar7 = *(int *)p_Var2;
    if (iVar7 != 0) {
      iVar10 = *(int *)p_Var2;
      bVar6 = false;
      if (iVar10 == iVar7) {
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(p_Var2,0x10);
        if (bVar6) {
          *(int *)p_Var2 = iVar7 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
        bVar6 = cVar5 == '\0';
      }
      while (!bVar6) {
        if (iVar10 == 0) goto LAB_00108830;
        iVar7 = *(int *)p_Var2;
        bVar6 = false;
        if (iVar7 == iVar10) {
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(p_Var2,0x10);
          if (bVar6) {
            *(int *)p_Var2 = iVar10 + 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
          bVar6 = cVar5 == '\0';
        }
        iVar10 = iVar7;
      }
      if ((*(int *)p_Var2 != 0) &&
         (__mutex = (pthread_mutex_t *)*param_1, __mutex != (pthread_mutex_t *)0x0)) {
        local_18 = (long *)0x0;
        local_10 = (long *)0x0;
        local_8 = 0;
        iVar7 = pthread_mutex_lock(__mutex);
        if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00108a8c to 00108a8f has its CatchHandler @ 00108a28 */
          std::__throw_system_error(iVar7);
        }
        if (*(char *)((long)__mutex + 0x60) == '\0') {
          plVar13 = *(long **)((long)__mutex + 0xb8);
          *(undefined1 *)((long)__mutex + 0x60) = 1;
          *(undefined4 *)((long)__mutex + 0x88) = uVar4;
          *(long **)((long)__mutex + 0xb8) = local_18;
          plVar12 = *(long **)((long)__mutex + 0xc0);
          *(long **)((long)__mutex + 0xc0) = local_10;
          lVar11 = __mutex[5].__align;
          __mutex[5].__align = local_8;
          local_18 = plVar13;
          local_10 = plVar12;
          local_8 = lVar11;
          pthread_mutex_unlock(__mutex);
                    /* try { // try from 0010877c to 001087bb has its CatchHandler @ 00108a28 */
          mmi::utils::Condition::notify_all();
          plVar12 = local_10;
          if (local_18 != local_10) {
            if (local_18[2] != 0) {
              plVar13 = local_18;
              do {
                local_1c = uVar4;
                (*(code *)plVar13[3])(plVar13,&local_1c);
                plVar1 = local_10;
                if (plVar12 == plVar13 + 4) {
                  plVar13 = local_18;
                  plVar12 = local_10;
                  if (local_18 != local_10) {
                    do {
                      if ((code *)plVar13[2] != (code *)0x0) {
                        (*(code *)plVar13[2])(plVar13,plVar13,3);
                      }
                      plVar13 = plVar13 + 4;
                    } while (plVar1 != plVar13);
                    plVar12 = local_18;
                  }
                  goto LAB_00108800;
                }
                plVar1 = plVar13 + 6;
                plVar13 = plVar13 + 4;
              } while (*plVar1 != 0);
            }
            local_1c = uVar4;
                    /* try { // try from 00108a24 to 00108a27 has its CatchHandler @ 00108a28 */
            uVar9 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 0010877c with catch @ 00108a28
                       catch() { ... } // from try @ 00108a24 with catch @ 00108a28
                       catch() { ... } // from try @ 00108a8c with catch @ 00108a28 */
            std::
            vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
            ::~vector((vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
                       *)&local_18);
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this);
                    /* WARNING: Subroutine does not return */
            _Unwind_Resume(uVar9);
          }
LAB_00108800:
          if (plVar12 != (long *)0x0) {
            operator_delete(plVar12);
          }
        }
        else {
          pthread_mutex_unlock(__mutex);
          plVar13 = local_10;
          for (plVar12 = local_18; plVar12 != plVar13; plVar12 = plVar12 + 4) {
            if ((code *)plVar12[2] != (code *)0x0) {
              (*(code *)plVar12[2])(plVar12,plVar12,3);
            }
          }
          if (local_18 != (long *)0x0) {
            operator_delete(local_18);
          }
        }
      }
      do {
        iVar7 = *(int *)p_Var2;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(p_Var2,0x10);
        if (bVar6) {
          *(int *)p_Var2 = iVar7 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar7 == 1) {
        (**(code **)(*(long *)this + 0x10))(this);
        p_Var2 = this + 0xc;
        do {
          iVar7 = *(int *)p_Var2;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(p_Var2,0x10);
          if (bVar6) {
            *(int *)p_Var2 = iVar7 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar7 == 1) {
          (**(code **)(*(long *)this + 0x18))(this);
        }
      }
    }
  }
LAB_00108830:
  mmi::utils::defaultFutureHolder();
  plVar12 = local_18;
  uVar4 = *(undefined4 *)(param_1 + 2);
  __rwlock = (pthread_rwlock_t *)(local_18 + 1);
  iVar7 = pthread_rwlock_wrlock(__rwlock);
  if (iVar7 == 0x23) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00108a48 to 00108a4b has its CatchHandler @ 00108a4c */
    std::__throw_system_error(0x23);
  }
  FUN_001077f8(plVar12 + 8,uVar4);
  uVar8 = pthread_rwlock_unlock(__rwlock);
  plVar13 = local_10;
  plVar12 = (long *)(ulong)uVar8;
  if (local_10 != (long *)0x0) {
    plVar12 = local_10 + 1;
    do {
      lVar11 = *plVar12;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(plVar12,0x10);
      if (bVar6) {
        *(int *)plVar12 = (int)lVar11 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if ((int)lVar11 == 1) {
      (**(code **)(*local_10 + 0x10))(local_10);
      puVar3 = (uint *)((long)plVar13 + 0xc);
      do {
        uVar8 = *puVar3;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(puVar3,0x10);
        if (bVar6) {
          *puVar3 = uVar8 - 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      plVar12 = (long *)(ulong)uVar8;
      if (uVar8 == 1) {
        plVar12 = (long *)(**(code **)(*plVar13 + 0x18))(plVar13);
      }
    }
  }
  return plVar12;
}

