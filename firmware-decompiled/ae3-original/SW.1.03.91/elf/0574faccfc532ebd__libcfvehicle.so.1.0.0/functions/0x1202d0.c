// 功能：功能未能确认；可见对 std::__throw_system_error、mmi::utils::Condition::notify_all 的调用。
// rea decompile_all
// name: FUN_001202d0
// address: 0x1202d0
// body: available
// range: 0x1202d0-0x1209f7 inclusive
// range: 0x120a14-0x120a4f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: dbf6e270db08ac1fba7524aaccafd4397790872c4c943adbc489390d35ee3d79
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1209b0 to 0x111370 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1209f4 to 0x111220 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x120a48 to 0x111220 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x120a4c to 0x111220 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0012060c) */
/* WARNING: Removing unreachable block (ram,0x0012061c) */
/* WARNING: Removing unreachable block (ram,0x00120884) */
/* WARNING: Removing unreachable block (ram,0x0012088c) */
/* WARNING: Removing unreachable block (ram,0x0012063c) */
/* WARNING: Removing unreachable block (ram,0x00120390) */
/* WARNING: Removing unreachable block (ram,0x00120814) */
/* WARNING: Removing unreachable block (ram,0x001204f0) */
/* WARNING: Removing unreachable block (ram,0x00120500) */

long * FUN_001202d0(undefined8 *param_1,long *param_2)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  pthread_rwlock_t *__rwlock;
  uint *puVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  long lVar7;
  void *pvVar8;
  ulong uVar9;
  void *pvVar10;
  char cVar11;
  ulong uVar12;
  bool bVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  long lVar17;
  long *plVar18;
  undefined8 uVar19;
  long *plVar20;
  long lVar21;
  long lVar22;
  long *plVar23;
  long *plVar24;
  void *pvVar25;
  pthread_mutex_t *__mutex;
  long *plVar26;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this;
  undefined4 uVar27;
  undefined4 local_1c;
  long *local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  param_1 = (undefined8 *)*param_1;
  this = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)param_1[1];
  if (this != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    p_Var1 = this + 8;
    iVar14 = *(int *)p_Var1;
    if (iVar14 != 0) {
      iVar15 = *(int *)p_Var1;
      bVar13 = false;
      if (iVar15 == iVar14) {
        cVar11 = '\x01';
        bVar13 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
        if (bVar13) {
          *(int *)p_Var1 = iVar14 + 1;
          cVar11 = ExclusiveMonitorsStatus();
        }
        bVar13 = cVar11 == '\0';
      }
      while (!bVar13) {
        if (iVar15 == 0) goto LAB_001203a4;
        iVar14 = *(int *)p_Var1;
        bVar13 = false;
        if (iVar14 == iVar15) {
          cVar11 = '\x01';
          bVar13 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
          if (bVar13) {
            *(int *)p_Var1 = iVar15 + 1;
            cVar11 = ExclusiveMonitorsStatus();
          }
          bVar13 = cVar11 == '\0';
        }
        iVar15 = iVar14;
      }
      if ((*(int *)p_Var1 != 0) &&
         (__mutex = (pthread_mutex_t *)*param_1, __mutex != (pthread_mutex_t *)0x0)) {
        puVar6 = (undefined4 *)*param_2;
        if ((ulong)(param_2[1] - (long)puVar6) < 0xc) {
          local_18 = (long *)0x0;
          local_10 = (long *)0x0;
          local_8 = 0;
          iVar14 = pthread_mutex_lock(__mutex);
          if (iVar14 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00120a4c to 00120a4f has its CatchHandler @ 00120998 */
            std::__throw_system_error(iVar14);
          }
          if (*(char *)((long)__mutex + 0x60) == '\0') {
            plVar18 = *(long **)&__mutex[4].__data;
            *(undefined1 *)((long)__mutex + 0x60) = 1;
            *(undefined4 *)((long)__mutex + 0x74) = 0xffffffa6;
            __mutex[4].__align = (long)local_18;
            plVar24 = *(long **)((long)__mutex + 0xa8);
            *(long **)((long)__mutex + 0xa8) = local_10;
            uVar19 = *(undefined8 *)((long)__mutex + 0xb0);
            *(undefined8 *)((long)__mutex + 0xb0) = local_8;
            local_18 = plVar18;
            local_10 = plVar24;
            local_8 = uVar19;
            pthread_mutex_unlock(__mutex);
                    /* try { // try from 00120730 to 00120773 has its CatchHandler @ 00120998 */
            mmi::utils::Condition::notify_all();
            plVar18 = local_10;
            if (local_18 != local_10) {
              if (local_18[2] != 0) {
                plVar24 = local_18;
                do {
                  local_1c = 0xffffffa6;
                  (*(code *)plVar24[3])(plVar24,&local_1c);
                  plVar26 = local_10;
                  if (plVar18 == plVar24 + 4) {
                    plVar24 = local_18;
                    plVar18 = local_10;
                    if (local_18 != local_10) {
                      do {
                        if ((code *)plVar24[2] != (code *)0x0) {
                          (*(code *)plVar24[2])(plVar24,plVar24,3);
                        }
                        plVar24 = plVar24 + 4;
                      } while (plVar26 != plVar24);
                      plVar18 = local_18;
                    }
                    goto LAB_001207b8;
                  }
                  plVar26 = plVar24 + 6;
                  plVar24 = plVar24 + 4;
                } while (*plVar26 != 0);
              }
              local_1c = 0xffffffa6;
                    /* try { // try from 00120994 to 00120997 has its CatchHandler @ 00120998 */
              uVar19 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 00120730 with catch @ 00120998
                       catch() { ... } // from try @ 00120994 with catch @ 00120998
                       catch() { ... } // from try @ 00120a4c with catch @ 00120998 */
              std::
              vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
              ::~vector((vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
                         *)&local_18);
LAB_001209a4:
              std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this);
                    /* WARNING: Subroutine does not return */
              _Unwind_Resume(uVar19);
            }
LAB_001207b8:
            if (plVar18 != (long *)0x0) {
              operator_delete(plVar18);
            }
          }
          else {
            pthread_mutex_unlock(__mutex);
            plVar24 = local_10;
            for (plVar18 = local_18; plVar18 != plVar24; plVar18 = plVar18 + 4) {
              if ((code *)plVar18[2] != (code *)0x0) {
                (*(code *)plVar18[2])(plVar18,plVar18,3);
              }
            }
            if (local_18 != (long *)0x0) {
              operator_delete(local_18);
            }
          }
        }
        else {
          uVar4 = puVar6[1];
          uVar5 = puVar6[2];
          uVar27 = *puVar6;
          iVar14 = pthread_mutex_lock(__mutex);
          if (iVar14 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00120a48 to 00120a4b has its CatchHandler @ 00120a50 */
            std::__throw_system_error(iVar14);
          }
          if (*(char *)((long)__mutex + 0x60) == '\0') {
            if (*(char *)((long)__mutex + 0x70) == '\0') {
              *(undefined4 *)((long)__mutex + 100) = uVar27;
              *(undefined4 *)((long)__mutex + 0x68) = uVar4;
              *(undefined4 *)((long)__mutex + 0x6c) = uVar5;
              *(undefined1 *)((long)__mutex + 0x70) = 1;
            }
            else {
              *(undefined4 *)((long)__mutex + 0x68) = uVar4;
              *(undefined4 *)((long)__mutex + 0x6c) = uVar5;
              *(undefined4 *)((long)__mutex + 100) = uVar27;
            }
            pvVar8 = *(void **)((long)__mutex + 0x88);
            pvVar10 = *(void **)((long)__mutex + 0x90);
            *(undefined1 *)((long)__mutex + 0x60) = 1;
            *(undefined8 *)((long)__mutex + 0x88) = 0;
            *(undefined8 *)((long)__mutex + 0x90) = 0;
            *(undefined8 *)((long)__mutex + 0x98) = 0;
            pthread_mutex_unlock(__mutex);
                    /* try { // try from 0012067c to 001206cb has its CatchHandler @ 001209b8 */
            mmi::utils::Condition::notify_all();
            if (pvVar8 != pvVar10) {
              pvVar25 = pvVar8;
              do {
                if (*(char *)((long)__mutex + 0x70) == '\0') {
                  local_10._0_5_ = (uint5)(uint)local_10;
                }
                else {
                  local_18 = *(long **)((long)__mutex + 100);
                  local_10._0_5_ = CONCAT14(1,*(undefined4 *)((long)__mutex + 0x6c));
                }
                if (*(long *)((long)pvVar25 + 0x10) == 0) {
                    /* try { // try from 001209b4 to 001209b7 has its CatchHandler @ 001209b8 */
                  uVar19 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 0012067c with catch @ 001209b8
                       catch() { ... } // from try @ 001209b4 with catch @ 001209b8 */
                  for (pvVar25 = pvVar8; pvVar25 != pvVar10;
                      pvVar25 = (void *)((long)pvVar25 + 0x20)) {
                    if (*(code **)((long)pvVar25 + 0x10) != (code *)0x0) {
                      (**(code **)((long)pvVar25 + 0x10))(pvVar25,pvVar25,3);
                    }
                  }
                  if (pvVar8 != (void *)0x0) {
                    operator_delete(pvVar8);
                  }
                  goto LAB_001209a4;
                }
                (**(code **)((long)pvVar25 + 0x18))(pvVar25,&local_18);
                pvVar25 = (void *)((long)pvVar25 + 0x20);
              } while (pvVar10 != pvVar25);
              pvVar25 = pvVar8;
              do {
                if (*(code **)((long)pvVar25 + 0x10) != (code *)0x0) {
                  (**(code **)((long)pvVar25 + 0x10))(pvVar25,pvVar25,3);
                }
                pvVar25 = (void *)((long)pvVar25 + 0x20);
              } while (pvVar10 != pvVar25);
            }
            if (pvVar8 != (void *)0x0) {
              operator_delete(pvVar8);
            }
          }
          else {
            pthread_mutex_unlock(__mutex);
          }
        }
      }
      do {
        iVar14 = *(int *)p_Var1;
        cVar11 = '\x01';
        bVar13 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
        if (bVar13) {
          *(int *)p_Var1 = iVar14 + -1;
          cVar11 = ExclusiveMonitorsStatus();
        }
      } while (cVar11 != '\0');
      if (iVar14 == 1) {
        (**(code **)(*(long *)this + 0x10))(this);
        p_Var1 = this + 0xc;
        do {
          iVar14 = *(int *)p_Var1;
          cVar11 = '\x01';
          bVar13 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
          if (bVar13) {
            *(int *)p_Var1 = iVar14 + -1;
            cVar11 = ExclusiveMonitorsStatus();
          }
        } while (cVar11 != '\0');
        if (iVar14 == 1) {
          (**(code **)(*(long *)this + 0x18))(this);
        }
      }
    }
  }
LAB_001203a4:
  mmi::utils::defaultFutureHolder();
  plVar18 = local_18;
  iVar14 = *(int *)(param_1 + 2);
  __rwlock = (pthread_rwlock_t *)(local_18 + 1);
  iVar15 = pthread_rwlock_wrlock(__rwlock);
  if (iVar15 == 0x23) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001209f4 to 001209f7 has its CatchHandler @ 001209f8 */
    std::__throw_system_error(0x23);
  }
  lVar7 = plVar18[8];
  uVar9 = plVar18[9];
  uVar12 = 0;
  if (uVar9 != 0) {
    uVar12 = (ulong)(long)iVar14 / uVar9;
  }
  lVar22 = (long)iVar14 - uVar12 * uVar9;
  plVar24 = *(long **)(lVar7 + lVar22 * 8);
  if (plVar24 != (long *)0x0) {
    iVar15 = (int)((long *)*plVar24)[1];
    plVar26 = (long *)*plVar24;
    plVar23 = plVar24;
    do {
      plVar20 = plVar26;
      if (iVar14 == iVar15) {
        plVar26 = (long *)*plVar23;
        lVar17 = *plVar26;
        if (plVar24 == plVar23) {
          if (lVar17 == 0) {
            plVar24 = plVar23;
          }
          else {
            uVar12 = 0;
            if (uVar9 != 0) {
              uVar12 = (ulong)(long)*(int *)(lVar17 + 8) / uVar9;
            }
            lVar21 = (long)*(int *)(lVar17 + 8) - uVar12 * uVar9;
            if (lVar22 == lVar21) goto LAB_00120458;
            *(long **)(lVar7 + lVar21 * 8) = plVar23;
            plVar24 = *(long **)(lVar7 + lVar22 * 8);
          }
          if (plVar24 == plVar18 + 10) {
            plVar18[10] = lVar17;
          }
          *(undefined8 *)(lVar7 + lVar22 * 8) = 0;
          lVar17 = *plVar26;
        }
        else if (lVar17 != 0) {
          uVar12 = 0;
          if (uVar9 != 0) {
            uVar12 = (ulong)(long)*(int *)(lVar17 + 8) / uVar9;
          }
          lVar21 = (long)*(int *)(lVar17 + 8) - uVar12 * uVar9;
          if (lVar22 != lVar21) {
            *(long **)(lVar7 + lVar21 * 8) = plVar23;
            lVar17 = *plVar26;
          }
        }
LAB_00120458:
        plVar24 = (long *)plVar26[3];
        *plVar23 = lVar17;
        if (plVar24 != (long *)0x0) {
          plVar23 = plVar24 + 1;
          do {
            lVar7 = *plVar23;
            cVar11 = '\x01';
            bVar13 = (bool)ExclusiveMonitorPass(plVar23,0x10);
            if (bVar13) {
              *(int *)plVar23 = (int)lVar7 + -1;
              cVar11 = ExclusiveMonitorsStatus();
            }
          } while (cVar11 != '\0');
          if ((int)lVar7 == 1) {
            (**(code **)(*plVar24 + 0x10))(plVar24);
            piVar3 = (int *)((long)plVar24 + 0xc);
            do {
              iVar14 = *piVar3;
              cVar11 = '\x01';
              bVar13 = (bool)ExclusiveMonitorPass(piVar3,0x10);
              if (bVar13) {
                *piVar3 = iVar14 + -1;
                cVar11 = ExclusiveMonitorsStatus();
              }
            } while (cVar11 != '\0');
            if (iVar14 == 1) {
              (**(code **)(*plVar24 + 0x18))(plVar24);
            }
          }
        }
        operator_delete(plVar26);
        plVar18[0xb] = plVar18[0xb] + -1;
        break;
      }
      plVar26 = (long *)*plVar20;
      if (plVar26 == (long *)0x0) break;
      iVar15 = *(int *)(plVar26 + 1);
      uVar12 = 0;
      if (uVar9 != 0) {
        uVar12 = (ulong)(long)iVar15 / uVar9;
      }
      plVar23 = plVar20;
    } while (lVar22 == (long)iVar15 - uVar12 * uVar9);
  }
  uVar16 = pthread_rwlock_unlock(__rwlock);
  plVar24 = local_10;
  plVar18 = (long *)(ulong)uVar16;
  if (local_10 != (long *)0x0) {
    plVar18 = local_10 + 1;
    do {
      lVar7 = *plVar18;
      cVar11 = '\x01';
      bVar13 = (bool)ExclusiveMonitorPass(plVar18,0x10);
      if (bVar13) {
        *(int *)plVar18 = (int)lVar7 + -1;
        cVar11 = ExclusiveMonitorsStatus();
      }
    } while (cVar11 != '\0');
    if ((int)lVar7 == 1) {
      (**(code **)(*local_10 + 0x10))(local_10);
      puVar2 = (uint *)((long)plVar24 + 0xc);
      do {
        uVar16 = *puVar2;
        cVar11 = '\x01';
        bVar13 = (bool)ExclusiveMonitorPass(puVar2,0x10);
        if (bVar13) {
          *puVar2 = uVar16 - 1;
          cVar11 = ExclusiveMonitorsStatus();
        }
      } while (cVar11 != '\0');
      plVar18 = (long *)(ulong)uVar16;
      if (uVar16 == 1) {
        plVar18 = (long *)(**(code **)(*plVar24 + 0x18))(plVar24);
      }
    }
  }
  return plVar18;
}

