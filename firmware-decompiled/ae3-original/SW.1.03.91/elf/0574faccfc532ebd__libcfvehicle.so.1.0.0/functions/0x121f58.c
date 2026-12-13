// 功能：功能未能确认；可见对 std::__throw_system_error、mmi::utils::Condition::notify_all 的调用。
// rea decompile_all
// name: FUN_00121f58
// address: 0x121f58
// body: available
// range: 0x121f58-0x1224af inclusive
// range: 0x1224cc-0x1224cf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: dbf6e270db08ac1fba7524aaccafd4397790872c4c943adbc489390d35ee3d79
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x122480 to 0x111370 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1224ac to 0x111220 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1224cc to 0x111220 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00122320) */
/* WARNING: Removing unreachable block (ram,0x00122330) */
/* WARNING: Removing unreachable block (ram,0x0012231c) */
/* WARNING: Removing unreachable block (ram,0x0012222c) */
/* WARNING: Removing unreachable block (ram,0x0012223c) */
/* WARNING: Removing unreachable block (ram,0x0012228c) */
/* WARNING: Removing unreachable block (ram,0x00122294) */
/* WARNING: Removing unreachable block (ram,0x0012225c) */
/* WARNING: Removing unreachable block (ram,0x0012226c) */

long * FUN_00121f58(undefined8 *param_1,undefined4 *param_2)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  pthread_rwlock_t *__rwlock;
  uint *puVar2;
  int *piVar3;
  long lVar4;
  ulong uVar5;
  undefined4 uVar6;
  char cVar7;
  ulong uVar8;
  bool bVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  long lVar13;
  long *plVar14;
  undefined8 uVar15;
  long *plVar16;
  long *plVar17;
  long lVar18;
  long lVar19;
  long *plVar20;
  pthread_mutex_t *__mutex;
  long *plVar21;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this;
  undefined4 local_1c;
  long *local_18;
  long *local_10;
  undefined8 local_8;
  
  param_1 = (undefined8 *)*param_1;
  uVar6 = *param_2;
  this = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)param_1[1];
  if (this != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    p_Var1 = this + 8;
    iVar10 = *(int *)p_Var1;
    if (iVar10 != 0) {
      iVar11 = *(int *)p_Var1;
      bVar9 = false;
      if (iVar11 == iVar10) {
        cVar7 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
        if (bVar9) {
          *(int *)p_Var1 = iVar10 + 1;
          cVar7 = ExclusiveMonitorsStatus();
        }
        bVar9 = cVar7 == '\0';
      }
      while (!bVar9) {
        if (iVar11 == 0) goto LAB_001220e0;
        iVar10 = *(int *)p_Var1;
        bVar9 = false;
        if (iVar10 == iVar11) {
          cVar7 = '\x01';
          bVar9 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
          if (bVar9) {
            *(int *)p_Var1 = iVar11 + 1;
            cVar7 = ExclusiveMonitorsStatus();
          }
          bVar9 = cVar7 == '\0';
        }
        iVar11 = iVar10;
      }
      if ((*(int *)p_Var1 != 0) &&
         (__mutex = (pthread_mutex_t *)*param_1, __mutex != (pthread_mutex_t *)0x0)) {
        local_18 = (long *)0x0;
        local_10 = (long *)0x0;
        local_8 = 0;
        iVar10 = pthread_mutex_lock(__mutex);
        if (iVar10 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001224cc to 001224cf has its CatchHandler @ 00122468 */
          std::__throw_system_error(iVar10);
        }
        if (*(char *)((long)__mutex + 0x60) == '\0') {
          plVar17 = *(long **)&__mutex[4].__data;
          *(undefined1 *)((long)__mutex + 0x60) = 1;
          *(undefined4 *)((long)__mutex + 0x74) = uVar6;
          __mutex[4].__align = (long)local_18;
          plVar16 = *(long **)((long)__mutex + 0xa8);
          *(long **)((long)__mutex + 0xa8) = local_10;
          uVar15 = *(undefined8 *)((long)__mutex + 0xb0);
          *(undefined8 *)((long)__mutex + 0xb0) = local_8;
          local_18 = plVar17;
          local_10 = plVar16;
          local_8 = uVar15;
          pthread_mutex_unlock(__mutex);
                    /* try { // try from 0012202c to 0012206b has its CatchHandler @ 00122468 */
          mmi::utils::Condition::notify_all();
          plVar16 = local_10;
          if (local_18 != local_10) {
            if (local_18[2] != 0) {
              plVar17 = local_18;
              do {
                local_1c = uVar6;
                (*(code *)plVar17[3])(plVar17,&local_1c);
                plVar21 = local_10;
                if (plVar16 == plVar17 + 4) {
                  plVar17 = local_18;
                  plVar16 = local_10;
                  if (local_18 != local_10) {
                    do {
                      if ((code *)plVar17[2] != (code *)0x0) {
                        (*(code *)plVar17[2])(plVar17,plVar17,3);
                      }
                      plVar17 = plVar17 + 4;
                    } while (plVar21 != plVar17);
                    plVar16 = local_18;
                  }
                  goto LAB_001220b0;
                }
                plVar21 = plVar17 + 6;
                plVar17 = plVar17 + 4;
              } while (*plVar21 != 0);
            }
            local_1c = uVar6;
                    /* try { // try from 00122464 to 00122467 has its CatchHandler @ 00122468 */
            uVar15 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 0012202c with catch @ 00122468
                       catch() { ... } // from try @ 00122464 with catch @ 00122468
                       catch() { ... } // from try @ 001224cc with catch @ 00122468 */
            std::
            vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
            ::~vector((vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
                       *)&local_18);
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this);
                    /* WARNING: Subroutine does not return */
            _Unwind_Resume(uVar15);
          }
LAB_001220b0:
          if (plVar16 != (long *)0x0) {
            operator_delete(plVar16);
          }
        }
        else {
          pthread_mutex_unlock(__mutex);
          plVar17 = local_10;
          for (plVar16 = local_18; plVar16 != plVar17; plVar16 = plVar16 + 4) {
            if ((code *)plVar16[2] != (code *)0x0) {
              (*(code *)plVar16[2])(plVar16,plVar16,3);
            }
          }
          if (local_18 != (long *)0x0) {
            operator_delete(local_18);
          }
        }
      }
      do {
        iVar10 = *(int *)p_Var1;
        cVar7 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
        if (bVar9) {
          *(int *)p_Var1 = iVar10 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      if (iVar10 == 1) {
        (**(code **)(*(long *)this + 0x10))(this);
        p_Var1 = this + 0xc;
        do {
          iVar10 = *(int *)p_Var1;
          cVar7 = '\x01';
          bVar9 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
          if (bVar9) {
            *(int *)p_Var1 = iVar10 + -1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        if (iVar10 == 1) {
          (**(code **)(*(long *)this + 0x18))(this);
        }
      }
    }
  }
LAB_001220e0:
  mmi::utils::defaultFutureHolder();
  plVar16 = local_18;
  iVar10 = *(int *)(param_1 + 2);
  __rwlock = (pthread_rwlock_t *)(local_18 + 1);
  iVar11 = pthread_rwlock_wrlock(__rwlock);
  if (iVar11 == 0x23) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001224ac to 001224af has its CatchHandler @ 001224b0 */
    std::__throw_system_error(0x23);
  }
  lVar4 = plVar16[8];
  uVar5 = plVar16[9];
  uVar8 = 0;
  if (uVar5 != 0) {
    uVar8 = (ulong)(long)iVar10 / uVar5;
  }
  lVar19 = (long)iVar10 - uVar8 * uVar5;
  plVar17 = *(long **)(lVar4 + lVar19 * 8);
  if (plVar17 != (long *)0x0) {
    iVar11 = (int)((long *)*plVar17)[1];
    plVar21 = (long *)*plVar17;
    plVar20 = plVar17;
    do {
      plVar14 = plVar21;
      if (iVar10 == iVar11) {
        plVar21 = (long *)*plVar20;
        lVar13 = *plVar21;
        if (plVar17 == plVar20) {
          if (lVar13 == 0) {
            plVar17 = plVar20;
          }
          else {
            uVar8 = 0;
            if (uVar5 != 0) {
              uVar8 = (ulong)(long)*(int *)(lVar13 + 8) / uVar5;
            }
            lVar18 = (long)*(int *)(lVar13 + 8) - uVar8 * uVar5;
            if (lVar19 == lVar18) goto LAB_00122194;
            *(long **)(lVar4 + lVar18 * 8) = plVar20;
            plVar17 = *(long **)(lVar4 + lVar19 * 8);
          }
          if (plVar17 == plVar16 + 10) {
            plVar16[10] = lVar13;
          }
          *(undefined8 *)(lVar4 + lVar19 * 8) = 0;
          lVar13 = *plVar21;
        }
        else if (lVar13 != 0) {
          uVar8 = 0;
          if (uVar5 != 0) {
            uVar8 = (ulong)(long)*(int *)(lVar13 + 8) / uVar5;
          }
          lVar18 = (long)*(int *)(lVar13 + 8) - uVar8 * uVar5;
          if (lVar19 != lVar18) {
            *(long **)(lVar4 + lVar18 * 8) = plVar20;
            lVar13 = *plVar21;
          }
        }
LAB_00122194:
        plVar17 = (long *)plVar21[3];
        *plVar20 = lVar13;
        if (plVar17 != (long *)0x0) {
          plVar20 = plVar17 + 1;
          do {
            lVar4 = *plVar20;
            cVar7 = '\x01';
            bVar9 = (bool)ExclusiveMonitorPass(plVar20,0x10);
            if (bVar9) {
              *(int *)plVar20 = (int)lVar4 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if ((int)lVar4 == 1) {
            (**(code **)(*plVar17 + 0x10))(plVar17);
            piVar3 = (int *)((long)plVar17 + 0xc);
            do {
              iVar10 = *piVar3;
              cVar7 = '\x01';
              bVar9 = (bool)ExclusiveMonitorPass(piVar3,0x10);
              if (bVar9) {
                *piVar3 = iVar10 + -1;
                cVar7 = ExclusiveMonitorsStatus();
              }
            } while (cVar7 != '\0');
            if (iVar10 == 1) {
              (**(code **)(*plVar17 + 0x18))(plVar17);
            }
          }
        }
        operator_delete(plVar21);
        plVar16[0xb] = plVar16[0xb] + -1;
        break;
      }
      plVar21 = (long *)*plVar14;
      if (plVar21 == (long *)0x0) break;
      iVar11 = *(int *)(plVar21 + 1);
      uVar8 = 0;
      if (uVar5 != 0) {
        uVar8 = (ulong)(long)iVar11 / uVar5;
      }
      plVar20 = plVar14;
    } while (lVar19 == (long)iVar11 - uVar8 * uVar5);
  }
  uVar12 = pthread_rwlock_unlock(__rwlock);
  plVar17 = local_10;
  plVar16 = (long *)(ulong)uVar12;
  if (local_10 != (long *)0x0) {
    plVar16 = local_10 + 1;
    do {
      lVar4 = *plVar16;
      cVar7 = '\x01';
      bVar9 = (bool)ExclusiveMonitorPass(plVar16,0x10);
      if (bVar9) {
        *(int *)plVar16 = (int)lVar4 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if ((int)lVar4 == 1) {
      (**(code **)(*local_10 + 0x10))(local_10);
      puVar2 = (uint *)((long)plVar17 + 0xc);
      do {
        uVar12 = *puVar2;
        cVar7 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(puVar2,0x10);
        if (bVar9) {
          *puVar2 = uVar12 - 1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      plVar16 = (long *)(ulong)uVar12;
      if (uVar12 == 1) {
        plVar16 = (long *)(**(code **)(*plVar17 + 0x18))(plVar17);
      }
    }
  }
  return plVar16;
}

