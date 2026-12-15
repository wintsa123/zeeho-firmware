// 功能：功能未能确认；可见对 std::__throw_system_error、mmi::utils::Condition::notify_all 的调用。
// rea decompile_all
// name: FUN_00121238
// address: 0x121238
// body: available
// range: 0x121238-0x12196f inclusive
// range: 0x12198c-0x1219cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: dbf6e270db08ac1fba7524aaccafd4397790872c4c943adbc489390d35ee3d79
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x121928 to 0x111370 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x12196c to 0x111220 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1219c4 to 0x111220 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1219c8 to 0x111220 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0012157c) */
/* WARNING: Removing unreachable block (ram,0x0012158c) */
/* WARNING: Removing unreachable block (ram,0x001217f8) */
/* WARNING: Removing unreachable block (ram,0x00121800) */
/* WARNING: Removing unreachable block (ram,0x001215ac) */
/* WARNING: Removing unreachable block (ram,0x001212f8) */
/* WARNING: Removing unreachable block (ram,0x00121784) */
/* WARNING: Removing unreachable block (ram,0x00121460) */
/* WARNING: Removing unreachable block (ram,0x00121470) */

long * FUN_00121238(undefined8 *param_1,long *param_2)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  pthread_rwlock_t *__rwlock;
  uint *puVar2;
  int *piVar3;
  undefined8 *puVar4;
  void *pvVar5;
  undefined8 uVar6;
  ulong uVar7;
  void *pvVar8;
  char cVar9;
  ulong uVar10;
  bool bVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  long lVar15;
  long *plVar16;
  undefined8 uVar17;
  long *plVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long *plVar22;
  long *plVar23;
  pthread_mutex_t *__mutex;
  void *pvVar24;
  long *plVar25;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this;
  undefined4 local_1c;
  long *local_18;
  long *local_10;
  long local_8;
  
  param_1 = (undefined8 *)*param_1;
  this = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)param_1[1];
  if (this != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    p_Var1 = this + 8;
    iVar12 = *(int *)p_Var1;
    if (iVar12 != 0) {
      iVar13 = *(int *)p_Var1;
      bVar11 = false;
      if (iVar13 == iVar12) {
        cVar9 = '\x01';
        bVar11 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
        if (bVar11) {
          *(int *)p_Var1 = iVar12 + 1;
          cVar9 = ExclusiveMonitorsStatus();
        }
        bVar11 = cVar9 == '\0';
      }
      while (!bVar11) {
        if (iVar13 == 0) goto LAB_0012130c;
        iVar12 = *(int *)p_Var1;
        bVar11 = false;
        if (iVar12 == iVar13) {
          cVar9 = '\x01';
          bVar11 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
          if (bVar11) {
            *(int *)p_Var1 = iVar13 + 1;
            cVar9 = ExclusiveMonitorsStatus();
          }
          bVar11 = cVar9 == '\0';
        }
        iVar13 = iVar12;
      }
      if ((*(int *)p_Var1 != 0) &&
         (__mutex = (pthread_mutex_t *)*param_1, __mutex != (pthread_mutex_t *)0x0)) {
        puVar4 = (undefined8 *)*param_2;
        if ((ulong)(param_2[1] - (long)puVar4) < 0x10) {
          local_18 = (long *)0x0;
          local_10 = (long *)0x0;
          local_8 = 0;
          iVar12 = pthread_mutex_lock(__mutex);
          if (iVar12 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001219c8 to 001219cb has its CatchHandler @ 0012190c */
            std::__throw_system_error(iVar12);
          }
          if (*(char *)((long)__mutex + 0x60) == '\0') {
            plVar16 = *(long **)((long)__mutex + 0xa8);
            *(undefined1 *)((long)__mutex + 0x60) = 1;
            __mutex[3].__data.__lock = -0x5a;
            *(long **)((long)__mutex + 0xa8) = local_18;
            plVar23 = *(long **)((long)__mutex + 0xb0);
            *(long **)((long)__mutex + 0xb0) = local_10;
            lVar19 = *(long *)((long)__mutex + 0xb8);
            *(long *)((long)__mutex + 0xb8) = local_8;
            local_18 = plVar16;
            local_10 = plVar23;
            local_8 = lVar19;
            pthread_mutex_unlock(__mutex);
                    /* try { // try from 001216a4 to 001216e7 has its CatchHandler @ 0012190c */
            mmi::utils::Condition::notify_all();
            plVar16 = local_10;
            if (local_18 != local_10) {
              if (local_18[2] != 0) {
                plVar23 = local_18;
                do {
                  local_1c = 0xffffffa6;
                  (*(code *)plVar23[3])(plVar23,&local_1c);
                  plVar25 = local_10;
                  if (plVar16 == plVar23 + 4) {
                    plVar23 = local_18;
                    plVar16 = local_10;
                    if (local_18 != local_10) {
                      do {
                        if ((code *)plVar23[2] != (code *)0x0) {
                          (*(code *)plVar23[2])(plVar23,plVar23,3);
                        }
                        plVar23 = plVar23 + 4;
                      } while (plVar25 != plVar23);
                      plVar16 = local_18;
                    }
                    goto LAB_00121728;
                  }
                  plVar25 = plVar23 + 6;
                  plVar23 = plVar23 + 4;
                } while (*plVar25 != 0);
              }
              local_1c = 0xffffffa6;
                    /* try { // try from 00121908 to 0012190b has its CatchHandler @ 0012190c */
              uVar17 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 001216a4 with catch @ 0012190c
                       catch() { ... } // from try @ 00121908 with catch @ 0012190c
                       catch() { ... } // from try @ 001219c8 with catch @ 0012190c */
              std::
              vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
              ::~vector((vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
                         *)&local_18);
LAB_0012191c:
              std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this);
                    /* WARNING: Subroutine does not return */
              _Unwind_Resume(uVar17);
            }
LAB_00121728:
            if (plVar16 != (long *)0x0) {
              operator_delete(plVar16);
            }
          }
          else {
            pthread_mutex_unlock(__mutex);
            plVar23 = local_10;
            for (plVar16 = local_18; plVar23 != plVar16; plVar16 = plVar16 + 4) {
              if ((code *)plVar16[2] != (code *)0x0) {
                (*(code *)plVar16[2])(plVar16,plVar16,3);
              }
            }
            if (local_18 != (long *)0x0) {
              operator_delete(local_18);
            }
          }
        }
        else {
          uVar17 = *puVar4;
          uVar6 = puVar4[1];
          iVar12 = pthread_mutex_lock(__mutex);
          if (iVar12 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001219c4 to 001219c7 has its CatchHandler @ 001219cc */
            std::__throw_system_error(iVar12);
          }
          if (*(char *)((long)__mutex + 0x60) == '\0') {
            puVar4 = (undefined8 *)((long)__mutex + 100);
            if (*(char *)((long)__mutex + 0x74) == '\0') {
              *puVar4 = uVar17;
              *(undefined8 *)((long)__mutex + 0x6c) = uVar6;
              *(undefined1 *)((long)__mutex + 0x74) = 1;
            }
            else {
              *puVar4 = uVar17;
              *(undefined8 *)((long)__mutex + 0x6c) = uVar6;
            }
            pvVar5 = *(void **)((long)__mutex + 0x90);
            pvVar8 = *(void **)((long)__mutex + 0x98);
            *(undefined1 *)((long)__mutex + 0x60) = 1;
            *(undefined8 *)((long)__mutex + 0x90) = 0;
            *(undefined8 *)((long)__mutex + 0x98) = 0;
            __mutex[4].__align = 0;
            pthread_mutex_unlock(__mutex);
                    /* try { // try from 001215f4 to 0012163f has its CatchHandler @ 00121930 */
            mmi::utils::Condition::notify_all();
            if (pvVar5 != pvVar8) {
              pvVar24 = pvVar5;
              do {
                if (*(char *)((long)__mutex + 0x74) == '\0') {
                  local_8 = (ulong)local_8._1_7_ << 8;
                }
                else {
                  local_18 = (long *)*puVar4;
                  local_10 = *(long **)((long)__mutex + 0x6c);
                  local_8 = CONCAT71(local_8._1_7_,1);
                }
                if (*(long *)((long)pvVar24 + 0x10) == 0) {
                    /* try { // try from 0012192c to 0012192f has its CatchHandler @ 00121930 */
                  uVar17 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 001215f4 with catch @ 00121930
                       catch() { ... } // from try @ 0012192c with catch @ 00121930 */
                  for (pvVar24 = pvVar5; pvVar24 != pvVar8; pvVar24 = (void *)((long)pvVar24 + 0x20)
                      ) {
                    if (*(code **)((long)pvVar24 + 0x10) != (code *)0x0) {
                      (**(code **)((long)pvVar24 + 0x10))(pvVar24,pvVar24,3);
                    }
                  }
                  if (pvVar5 != (void *)0x0) {
                    operator_delete(pvVar5);
                  }
                  goto LAB_0012191c;
                }
                (**(code **)((long)pvVar24 + 0x18))(pvVar24,&local_18);
                pvVar24 = (void *)((long)pvVar24 + 0x20);
              } while (pvVar8 != pvVar24);
              pvVar24 = pvVar5;
              do {
                if (*(code **)((long)pvVar24 + 0x10) != (code *)0x0) {
                  (**(code **)((long)pvVar24 + 0x10))(pvVar24,pvVar24,3);
                }
                pvVar24 = (void *)((long)pvVar24 + 0x20);
              } while (pvVar8 != pvVar24);
            }
            if (pvVar5 != (void *)0x0) {
              operator_delete(pvVar5);
            }
          }
          else {
            pthread_mutex_unlock(__mutex);
          }
        }
      }
      do {
        iVar12 = *(int *)p_Var1;
        cVar9 = '\x01';
        bVar11 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
        if (bVar11) {
          *(int *)p_Var1 = iVar12 + -1;
          cVar9 = ExclusiveMonitorsStatus();
        }
      } while (cVar9 != '\0');
      if (iVar12 == 1) {
        (**(code **)(*(long *)this + 0x10))(this);
        p_Var1 = this + 0xc;
        do {
          iVar12 = *(int *)p_Var1;
          cVar9 = '\x01';
          bVar11 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
          if (bVar11) {
            *(int *)p_Var1 = iVar12 + -1;
            cVar9 = ExclusiveMonitorsStatus();
          }
        } while (cVar9 != '\0');
        if (iVar12 == 1) {
          (**(code **)(*(long *)this + 0x18))(this);
        }
      }
    }
  }
LAB_0012130c:
  mmi::utils::defaultFutureHolder();
  plVar16 = local_18;
  iVar12 = *(int *)(param_1 + 2);
  __rwlock = (pthread_rwlock_t *)(local_18 + 1);
  iVar13 = pthread_rwlock_wrlock(__rwlock);
  if (iVar13 == 0x23) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0012196c to 0012196f has its CatchHandler @ 00121970 */
    std::__throw_system_error(0x23);
  }
  lVar19 = plVar16[8];
  uVar7 = plVar16[9];
  uVar10 = 0;
  if (uVar7 != 0) {
    uVar10 = (ulong)(long)iVar12 / uVar7;
  }
  lVar21 = (long)iVar12 - uVar10 * uVar7;
  plVar23 = *(long **)(lVar19 + lVar21 * 8);
  if (plVar23 != (long *)0x0) {
    iVar13 = (int)((long *)*plVar23)[1];
    plVar25 = (long *)*plVar23;
    plVar22 = plVar23;
    do {
      plVar18 = plVar25;
      if (iVar12 == iVar13) {
        plVar25 = (long *)*plVar22;
        lVar15 = *plVar25;
        if (plVar23 == plVar22) {
          if (lVar15 == 0) {
            plVar23 = plVar22;
          }
          else {
            uVar10 = 0;
            if (uVar7 != 0) {
              uVar10 = (ulong)(long)*(int *)(lVar15 + 8) / uVar7;
            }
            lVar20 = (long)*(int *)(lVar15 + 8) - uVar10 * uVar7;
            if (lVar21 == lVar20) goto LAB_001213c4;
            *(long **)(lVar19 + lVar20 * 8) = plVar22;
            plVar23 = *(long **)(lVar19 + lVar21 * 8);
          }
          if (plVar23 == plVar16 + 10) {
            plVar16[10] = lVar15;
          }
          *(undefined8 *)(lVar19 + lVar21 * 8) = 0;
          lVar15 = *plVar25;
        }
        else if (lVar15 != 0) {
          uVar10 = 0;
          if (uVar7 != 0) {
            uVar10 = (ulong)(long)*(int *)(lVar15 + 8) / uVar7;
          }
          lVar20 = (long)*(int *)(lVar15 + 8) - uVar10 * uVar7;
          if (lVar21 != lVar20) {
            *(long **)(lVar19 + lVar20 * 8) = plVar22;
            lVar15 = *plVar25;
          }
        }
LAB_001213c4:
        plVar23 = (long *)plVar25[3];
        *plVar22 = lVar15;
        if (plVar23 != (long *)0x0) {
          plVar22 = plVar23 + 1;
          do {
            lVar19 = *plVar22;
            cVar9 = '\x01';
            bVar11 = (bool)ExclusiveMonitorPass(plVar22,0x10);
            if (bVar11) {
              *(int *)plVar22 = (int)lVar19 + -1;
              cVar9 = ExclusiveMonitorsStatus();
            }
          } while (cVar9 != '\0');
          if ((int)lVar19 == 1) {
            (**(code **)(*plVar23 + 0x10))(plVar23);
            piVar3 = (int *)((long)plVar23 + 0xc);
            do {
              iVar12 = *piVar3;
              cVar9 = '\x01';
              bVar11 = (bool)ExclusiveMonitorPass(piVar3,0x10);
              if (bVar11) {
                *piVar3 = iVar12 + -1;
                cVar9 = ExclusiveMonitorsStatus();
              }
            } while (cVar9 != '\0');
            if (iVar12 == 1) {
              (**(code **)(*plVar23 + 0x18))(plVar23);
            }
          }
        }
        operator_delete(plVar25);
        plVar16[0xb] = plVar16[0xb] + -1;
        break;
      }
      plVar25 = (long *)*plVar18;
      if (plVar25 == (long *)0x0) break;
      iVar13 = *(int *)(plVar25 + 1);
      uVar10 = 0;
      if (uVar7 != 0) {
        uVar10 = (ulong)(long)iVar13 / uVar7;
      }
      plVar22 = plVar18;
    } while (lVar21 == (long)iVar13 - uVar10 * uVar7);
  }
  uVar14 = pthread_rwlock_unlock(__rwlock);
  plVar23 = local_10;
  plVar16 = (long *)(ulong)uVar14;
  if (local_10 != (long *)0x0) {
    plVar16 = local_10 + 1;
    do {
      lVar19 = *plVar16;
      cVar9 = '\x01';
      bVar11 = (bool)ExclusiveMonitorPass(plVar16,0x10);
      if (bVar11) {
        *(int *)plVar16 = (int)lVar19 + -1;
        cVar9 = ExclusiveMonitorsStatus();
      }
    } while (cVar9 != '\0');
    if ((int)lVar19 == 1) {
      (**(code **)(*local_10 + 0x10))(local_10);
      puVar2 = (uint *)((long)plVar23 + 0xc);
      do {
        uVar14 = *puVar2;
        cVar9 = '\x01';
        bVar11 = (bool)ExclusiveMonitorPass(puVar2,0x10);
        if (bVar11) {
          *puVar2 = uVar14 - 1;
          cVar9 = ExclusiveMonitorsStatus();
        }
      } while (cVar9 != '\0');
      plVar16 = (long *)(ulong)uVar14;
      if (uVar14 == 1) {
        plVar16 = (long *)(**(code **)(*plVar23 + 0x18))(plVar23);
      }
    }
  }
  return plVar16;
}

