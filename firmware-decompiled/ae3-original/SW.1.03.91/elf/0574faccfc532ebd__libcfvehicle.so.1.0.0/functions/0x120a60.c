// 功能：功能未能确认；可见对 std::__throw_system_error、mmi::utils::Condition::notify_all 的调用。
// rea decompile_all
// name: FUN_00120a60
// address: 0x120a60
// body: available
// range: 0x120a60-0x1211bb inclusive
// range: 0x1211d8-0x121223 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: dbf6e270db08ac1fba7524aaccafd4397790872c4c943adbc489390d35ee3d79
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x121170 to 0x111370 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1211b8 to 0x111220 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x12121c to 0x111220 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x121220 to 0x111220 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00120dbc) */
/* WARNING: Removing unreachable block (ram,0x00120dcc) */
/* WARNING: Removing unreachable block (ram,0x0012103c) */
/* WARNING: Removing unreachable block (ram,0x00121044) */
/* WARNING: Removing unreachable block (ram,0x00120dec) */
/* WARNING: Removing unreachable block (ram,0x00120b30) */
/* WARNING: Removing unreachable block (ram,0x00120fcc) */
/* WARNING: Removing unreachable block (ram,0x00120c9c) */
/* WARNING: Removing unreachable block (ram,0x00120cac) */

long * FUN_00120a60(undefined8 *param_1,undefined8 *param_2)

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
  undefined1 uVar11;
  undefined1 uVar12;
  undefined2 uVar13;
  char cVar14;
  ulong uVar15;
  bool bVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  long lVar20;
  long *plVar21;
  undefined8 uVar22;
  long *plVar23;
  long lVar24;
  long lVar25;
  long *plVar26;
  long *plVar27;
  void *pvVar28;
  pthread_mutex_t *__mutex;
  long *plVar29;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this;
  undefined4 local_1c;
  long *local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  param_1 = (undefined8 *)*param_1;
  this = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)param_1[1];
  if (this != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    p_Var1 = this + 8;
    iVar17 = *(int *)p_Var1;
    if (iVar17 != 0) {
      iVar18 = *(int *)p_Var1;
      bVar16 = false;
      if (iVar18 == iVar17) {
        cVar14 = '\x01';
        bVar16 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
        if (bVar16) {
          *(int *)p_Var1 = iVar17 + 1;
          cVar14 = ExclusiveMonitorsStatus();
        }
        bVar16 = cVar14 == '\0';
      }
      while (!bVar16) {
        if (iVar18 == 0) goto LAB_00120b48;
        iVar17 = *(int *)p_Var1;
        bVar16 = false;
        if (iVar17 == iVar18) {
          cVar14 = '\x01';
          bVar16 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
          if (bVar16) {
            *(int *)p_Var1 = iVar18 + 1;
            cVar14 = ExclusiveMonitorsStatus();
          }
          bVar16 = cVar14 == '\0';
        }
        iVar18 = iVar17;
      }
      if ((*(int *)p_Var1 != 0) &&
         (__mutex = (pthread_mutex_t *)*param_1, __mutex != (pthread_mutex_t *)0x0)) {
        puVar6 = (undefined4 *)*param_2;
        if ((ulong)(param_2[1] - (long)puVar6) < 0xc) {
          local_18 = (long *)0x0;
          local_10 = (long *)0x0;
          local_8 = 0;
          iVar17 = pthread_mutex_lock(__mutex);
          if (iVar17 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00121220 to 00121223 has its CatchHandler @ 00121158 */
            std::__throw_system_error(iVar17);
          }
          if (*(char *)((long)__mutex + 0x60) == '\0') {
            plVar21 = *(long **)&__mutex[4].__data;
            *(undefined1 *)((long)__mutex + 0x60) = 1;
            *(undefined4 *)((long)__mutex + 0x74) = 0xffffffa6;
            __mutex[4].__align = (long)local_18;
            plVar27 = *(long **)((long)__mutex + 0xa8);
            *(long **)((long)__mutex + 0xa8) = local_10;
            uVar22 = *(undefined8 *)((long)__mutex + 0xb0);
            *(undefined8 *)((long)__mutex + 0xb0) = local_8;
            local_18 = plVar21;
            local_10 = plVar27;
            local_8 = uVar22;
            pthread_mutex_unlock(__mutex);
                    /* try { // try from 00120ee8 to 00120f2b has its CatchHandler @ 00121158 */
            mmi::utils::Condition::notify_all();
            plVar21 = local_10;
            if (local_18 != local_10) {
              if (local_18[2] != 0) {
                plVar27 = local_18;
                do {
                  local_1c = 0xffffffa6;
                  (*(code *)plVar27[3])(plVar27,&local_1c);
                  plVar29 = local_10;
                  if (plVar21 == plVar27 + 4) {
                    plVar27 = local_18;
                    plVar21 = local_10;
                    if (local_18 != local_10) {
                      do {
                        if ((code *)plVar27[2] != (code *)0x0) {
                          (*(code *)plVar27[2])(plVar27,plVar27,3);
                        }
                        plVar27 = plVar27 + 4;
                      } while (plVar29 != plVar27);
                      plVar21 = local_18;
                    }
                    goto LAB_00120f70;
                  }
                  plVar29 = plVar27 + 6;
                  plVar27 = plVar27 + 4;
                } while (*plVar29 != 0);
              }
              local_1c = 0xffffffa6;
                    /* try { // try from 00121154 to 00121157 has its CatchHandler @ 00121158 */
              uVar22 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 00120ee8 with catch @ 00121158
                       catch() { ... } // from try @ 00121154 with catch @ 00121158
                       catch() { ... } // from try @ 00121220 with catch @ 00121158 */
              std::
              vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
              ::~vector((vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
                         *)&local_18);
LAB_00121164:
              std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this);
                    /* WARNING: Subroutine does not return */
              _Unwind_Resume(uVar22);
            }
LAB_00120f70:
            if (plVar21 != (long *)0x0) {
              operator_delete(plVar21);
            }
          }
          else {
            pthread_mutex_unlock(__mutex);
            plVar27 = local_10;
            for (plVar21 = local_18; plVar21 != plVar27; plVar21 = plVar21 + 4) {
              if ((code *)plVar21[2] != (code *)0x0) {
                (*(code *)plVar21[2])(plVar21,plVar21,3);
              }
            }
            if (local_18 != (long *)0x0) {
              operator_delete(local_18);
            }
          }
        }
        else {
          uVar13 = *(undefined2 *)(puVar6 + 2);
          uVar11 = *(undefined1 *)((long)puVar6 + 10);
          uVar12 = *(undefined1 *)((long)puVar6 + 0xb);
          uVar4 = *puVar6;
          uVar5 = puVar6[1];
          iVar17 = pthread_mutex_lock(__mutex);
          if (iVar17 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0012121c to 0012121f has its CatchHandler @ 00121224 */
            std::__throw_system_error(iVar17);
          }
          if (*(char *)((long)__mutex + 0x60) == '\0') {
            if (*(char *)((long)__mutex + 0x70) == '\0') {
              *(undefined4 *)((long)__mutex + 100) = uVar4;
              *(undefined4 *)((long)__mutex + 0x68) = uVar5;
              *(undefined2 *)((long)__mutex + 0x6c) = uVar13;
              *(undefined1 *)((long)__mutex + 0x6e) = uVar11;
              *(undefined1 *)((long)__mutex + 0x6f) = uVar12;
              *(undefined1 *)((long)__mutex + 0x70) = 1;
            }
            else {
              *(undefined4 *)((long)__mutex + 100) = uVar4;
              *(undefined4 *)((long)__mutex + 0x68) = uVar5;
              *(undefined2 *)((long)__mutex + 0x6c) = uVar13;
              *(undefined1 *)((long)__mutex + 0x6e) = uVar11;
              *(undefined1 *)((long)__mutex + 0x6f) = uVar12;
            }
            pvVar8 = *(void **)((long)__mutex + 0x88);
            pvVar10 = *(void **)((long)__mutex + 0x90);
            *(undefined1 *)((long)__mutex + 0x60) = 1;
            *(undefined8 *)((long)__mutex + 0x88) = 0;
            *(undefined8 *)((long)__mutex + 0x90) = 0;
            *(undefined8 *)((long)__mutex + 0x98) = 0;
            pthread_mutex_unlock(__mutex);
                    /* try { // try from 00120e34 to 00120e83 has its CatchHandler @ 00121178 */
            mmi::utils::Condition::notify_all();
            if (pvVar8 != pvVar10) {
              pvVar28 = pvVar8;
              do {
                if (*(char *)((long)__mutex + 0x70) == '\0') {
                  local_10._0_5_ = (uint5)(uint)local_10;
                }
                else {
                  local_18 = *(long **)((long)__mutex + 100);
                  local_10._0_5_ = CONCAT14(1,*(undefined4 *)((long)__mutex + 0x6c));
                }
                if (*(long *)((long)pvVar28 + 0x10) == 0) {
                    /* try { // try from 00121174 to 00121177 has its CatchHandler @ 00121178 */
                  uVar22 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 00120e34 with catch @ 00121178
                       catch() { ... } // from try @ 00121174 with catch @ 00121178 */
                  for (pvVar28 = pvVar8; pvVar28 != pvVar10;
                      pvVar28 = (void *)((long)pvVar28 + 0x20)) {
                    if (*(code **)((long)pvVar28 + 0x10) != (code *)0x0) {
                      (**(code **)((long)pvVar28 + 0x10))(pvVar28,pvVar28,3);
                    }
                  }
                  if (pvVar8 != (void *)0x0) {
                    operator_delete(pvVar8);
                  }
                  goto LAB_00121164;
                }
                (**(code **)((long)pvVar28 + 0x18))(pvVar28,&local_18);
                pvVar28 = (void *)((long)pvVar28 + 0x20);
              } while (pvVar10 != pvVar28);
              pvVar28 = pvVar8;
              do {
                if (*(code **)((long)pvVar28 + 0x10) != (code *)0x0) {
                  (**(code **)((long)pvVar28 + 0x10))(pvVar28,pvVar28,3);
                }
                pvVar28 = (void *)((long)pvVar28 + 0x20);
              } while (pvVar10 != pvVar28);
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
        iVar17 = *(int *)p_Var1;
        cVar14 = '\x01';
        bVar16 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
        if (bVar16) {
          *(int *)p_Var1 = iVar17 + -1;
          cVar14 = ExclusiveMonitorsStatus();
        }
      } while (cVar14 != '\0');
      if (iVar17 == 1) {
        (**(code **)(*(long *)this + 0x10))(this);
        p_Var1 = this + 0xc;
        do {
          iVar17 = *(int *)p_Var1;
          cVar14 = '\x01';
          bVar16 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
          if (bVar16) {
            *(int *)p_Var1 = iVar17 + -1;
            cVar14 = ExclusiveMonitorsStatus();
          }
        } while (cVar14 != '\0');
        if (iVar17 == 1) {
          (**(code **)(*(long *)this + 0x18))(this);
        }
      }
    }
  }
LAB_00120b48:
  mmi::utils::defaultFutureHolder();
  plVar21 = local_18;
  iVar17 = *(int *)(param_1 + 2);
  __rwlock = (pthread_rwlock_t *)(local_18 + 1);
  iVar18 = pthread_rwlock_wrlock(__rwlock);
  if (iVar18 == 0x23) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001211b8 to 001211bb has its CatchHandler @ 001211bc */
    std::__throw_system_error(0x23);
  }
  lVar7 = plVar21[8];
  uVar9 = plVar21[9];
  uVar15 = 0;
  if (uVar9 != 0) {
    uVar15 = (ulong)(long)iVar17 / uVar9;
  }
  lVar25 = (long)iVar17 - uVar15 * uVar9;
  plVar27 = *(long **)(lVar7 + lVar25 * 8);
  if (plVar27 != (long *)0x0) {
    iVar18 = (int)((long *)*plVar27)[1];
    plVar29 = (long *)*plVar27;
    plVar26 = plVar27;
    do {
      plVar23 = plVar29;
      if (iVar17 == iVar18) {
        plVar29 = (long *)*plVar26;
        lVar20 = *plVar29;
        if (plVar27 == plVar26) {
          if (lVar20 == 0) {
            plVar27 = plVar26;
          }
          else {
            uVar15 = 0;
            if (uVar9 != 0) {
              uVar15 = (ulong)(long)*(int *)(lVar20 + 8) / uVar9;
            }
            lVar24 = (long)*(int *)(lVar20 + 8) - uVar15 * uVar9;
            if (lVar25 == lVar24) goto LAB_00120c00;
            *(long **)(lVar7 + lVar24 * 8) = plVar26;
            plVar27 = *(long **)(lVar7 + lVar25 * 8);
          }
          if (plVar27 == plVar21 + 10) {
            plVar21[10] = lVar20;
          }
          *(undefined8 *)(lVar7 + lVar25 * 8) = 0;
          lVar20 = *plVar29;
        }
        else if (lVar20 != 0) {
          uVar15 = 0;
          if (uVar9 != 0) {
            uVar15 = (ulong)(long)*(int *)(lVar20 + 8) / uVar9;
          }
          lVar24 = (long)*(int *)(lVar20 + 8) - uVar15 * uVar9;
          if (lVar25 != lVar24) {
            *(long **)(lVar7 + lVar24 * 8) = plVar26;
            lVar20 = *plVar29;
          }
        }
LAB_00120c00:
        plVar27 = (long *)plVar29[3];
        *plVar26 = lVar20;
        if (plVar27 != (long *)0x0) {
          plVar26 = plVar27 + 1;
          do {
            lVar7 = *plVar26;
            cVar14 = '\x01';
            bVar16 = (bool)ExclusiveMonitorPass(plVar26,0x10);
            if (bVar16) {
              *(int *)plVar26 = (int)lVar7 + -1;
              cVar14 = ExclusiveMonitorsStatus();
            }
          } while (cVar14 != '\0');
          if ((int)lVar7 == 1) {
            (**(code **)(*plVar27 + 0x10))(plVar27);
            piVar3 = (int *)((long)plVar27 + 0xc);
            do {
              iVar17 = *piVar3;
              cVar14 = '\x01';
              bVar16 = (bool)ExclusiveMonitorPass(piVar3,0x10);
              if (bVar16) {
                *piVar3 = iVar17 + -1;
                cVar14 = ExclusiveMonitorsStatus();
              }
            } while (cVar14 != '\0');
            if (iVar17 == 1) {
              (**(code **)(*plVar27 + 0x18))(plVar27);
            }
          }
        }
        operator_delete(plVar29);
        plVar21[0xb] = plVar21[0xb] + -1;
        break;
      }
      plVar29 = (long *)*plVar23;
      if (plVar29 == (long *)0x0) break;
      iVar18 = *(int *)(plVar29 + 1);
      uVar15 = 0;
      if (uVar9 != 0) {
        uVar15 = (ulong)(long)iVar18 / uVar9;
      }
      plVar26 = plVar23;
    } while (lVar25 == (long)iVar18 - uVar15 * uVar9);
  }
  uVar19 = pthread_rwlock_unlock(__rwlock);
  plVar27 = local_10;
  plVar21 = (long *)(ulong)uVar19;
  if (local_10 != (long *)0x0) {
    plVar21 = local_10 + 1;
    do {
      lVar7 = *plVar21;
      cVar14 = '\x01';
      bVar16 = (bool)ExclusiveMonitorPass(plVar21,0x10);
      if (bVar16) {
        *(int *)plVar21 = (int)lVar7 + -1;
        cVar14 = ExclusiveMonitorsStatus();
      }
    } while (cVar14 != '\0');
    if ((int)lVar7 == 1) {
      (**(code **)(*local_10 + 0x10))(local_10);
      puVar2 = (uint *)((long)plVar27 + 0xc);
      do {
        uVar19 = *puVar2;
        cVar14 = '\x01';
        bVar16 = (bool)ExclusiveMonitorPass(puVar2,0x10);
        if (bVar16) {
          *puVar2 = uVar19 - 1;
          cVar14 = ExclusiveMonitorsStatus();
        }
      } while (cVar14 != '\0');
      plVar21 = (long *)(ulong)uVar19;
      if (uVar19 == 1) {
        plVar21 = (long *)(**(code **)(*plVar27 + 0x18))(plVar27);
      }
    }
  }
  return plVar21;
}

