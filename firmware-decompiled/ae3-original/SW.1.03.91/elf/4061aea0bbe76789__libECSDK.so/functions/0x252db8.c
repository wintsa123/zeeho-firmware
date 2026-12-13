// 功能：LicenseManager：停止 LicenseCheck。
// rea decompile_all
// name: CarbitECSDK::LicenseManager::stopLicenseCheck
// address: 0x252db8
// body: available
// range: 0x252db8-0x25330f inclusive
// range: 0x25332c-0x253333 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x25330c to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x25332c to 0x1ef620 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x253330 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0025305c) */
/* WARNING: Removing unreachable block (ram,0x0025306c) */
/* WARNING: Removing unreachable block (ram,0x00252f08) */
/* WARNING: Removing unreachable block (ram,0x00252f18) */
/* WARNING: Removing unreachable block (ram,0x00252fc0) */
/* WARNING: Removing unreachable block (ram,0x00252fd0) */
/* WARNING: Removing unreachable block (ram,0x00253290) */
/* WARNING: Removing unreachable block (ram,0x002532a0) */
/* WARNING: Removing unreachable block (ram,0x00253308) */
/* WARNING: Removing unreachable block (ram,0x002531cc) */
/* CarbitECSDK::LicenseManager::stopLicenseCheck() */

undefined1 __thiscall CarbitECSDK::LicenseManager::stopLicenseCheck(LicenseManager *this)

{
  pthread_mutex_t *__mutex;
  long lVar1;
  long *plVar2;
  int *piVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  char cVar9;
  bool bVar10;
  long *plVar11;
  long lVar12;
  int iVar13;
  void *pvVar14;
  pthread_t pVar15;
  thread *this_00;
  undefined8 uVar16;
  long lVar17;
  long *plVar18;
  long *plVar19;
  long *plVar20;
  long lVar21;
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
  
  ecLog(1,1,"DEBUG","[LicenseManager]stopLicenseCheck: channel = %d begin",
        *(undefined4 *)(this + 0x128));
  this[0x100] = (LicenseManager)0x0;
  __mutex = (pthread_mutex_t *)(this + 0x98);
  iVar13 = pthread_mutex_lock(__mutex);
  if (iVar13 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar13);
  }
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
                    /* try { // try from 00252e44 to 0025330f has its CatchHandler @ 00253310 */
  std::
  _Deque_base<std::shared_ptr<CarbitECSDK::AEvent>,std::allocator<std::shared_ptr<CarbitECSDK::AEvent>>>
  ::_M_initialize_map((_Deque_base<std::shared_ptr<CarbitECSDK::AEvent>,std::allocator<std::shared_ptr<CarbitECSDK::AEvent>>>
                       *)&local_50,0);
  lVar17 = *(long *)(this + 0x58);
  uVar7 = *(undefined8 *)(this + 0x60);
  lVar4 = *(long *)(this + 0x68);
  plVar18 = *(long **)(this + 0x70);
  lVar5 = *(long *)(this + 0x78);
  lVar8 = *(long *)(this + 0x80);
  uVar6 = *(undefined8 *)(this + 0x88);
  plVar19 = *(long **)(this + 0x90);
  *(long *)(this + 0x58) = local_40;
  *(undefined8 *)(this + 0x60) = uStack_38;
  *(long *)(this + 0x68) = local_30;
  *(long **)(this + 0x70) = local_28;
  *(long *)(this + 0x78) = local_20;
  *(long *)(this + 0x80) = lStack_18;
  *(undefined8 *)(this + 0x88) = local_10;
  *(long **)(this + 0x90) = local_8;
  pvVar14 = *(void **)(this + 0x48);
  uVar16 = *(undefined8 *)(this + 0x50);
  *(void **)(this + 0x48) = local_50;
  *(undefined8 *)(this + 0x50) = local_48;
  local_40 = lVar17;
  uStack_38 = uVar7;
  local_30 = lVar4;
  local_28 = plVar18;
  local_20 = lVar5;
  lStack_18 = lVar8;
  local_10 = uVar6;
  local_8 = plVar19;
  local_50 = pvVar14;
  local_48 = uVar16;
  plVar11 = plVar18;
joined_r0x00252eb8:
  plVar11 = plVar11 + 1;
  if (plVar11 < plVar19) {
    lVar21 = *plVar11;
    lVar1 = lVar21 + 0x200;
LAB_00252efc:
    do {
      plVar20 = *(long **)(lVar21 + 8);
      if (plVar20 != (long *)0x0) {
        plVar2 = plVar20 + 1;
        do {
          lVar12 = *plVar2;
          cVar9 = '\x01';
          bVar10 = (bool)ExclusiveMonitorPass(plVar2,0x10);
          if (bVar10) {
            *(int *)plVar2 = (int)lVar12 + -1;
            cVar9 = ExclusiveMonitorsStatus();
          }
        } while (cVar9 != '\0');
        if ((int)lVar12 == 1) {
          (**(code **)(*plVar20 + 0x10))(plVar20);
          piVar3 = (int *)((long)plVar20 + 0xc);
          do {
            iVar13 = *piVar3;
            cVar9 = '\x01';
            bVar10 = (bool)ExclusiveMonitorPass(piVar3,0x10);
            if (bVar10) {
              *piVar3 = iVar13 + -1;
              cVar9 = ExclusiveMonitorsStatus();
            }
          } while (cVar9 != '\0');
          if (iVar13 == 1) {
            lVar21 = lVar21 + 0x10;
            (**(code **)(*plVar20 + 0x18))(plVar20);
            if (lVar1 == lVar21) break;
            goto LAB_00252efc;
          }
        }
      }
      lVar21 = lVar21 + 0x10;
    } while (lVar1 != lVar21);
    goto joined_r0x00252eb8;
  }
  if (plVar18 == plVar19) {
    for (; lVar17 != lVar5; lVar17 = lVar17 + 0x10) {
      plVar18 = *(long **)(lVar17 + 8);
      if (plVar18 != (long *)0x0) {
        plVar19 = plVar18 + 1;
        do {
          lVar8 = *plVar19;
          cVar9 = '\x01';
          bVar10 = (bool)ExclusiveMonitorPass(plVar19,0x10);
          if (bVar10) {
            *(int *)plVar19 = (int)lVar8 + -1;
            cVar9 = ExclusiveMonitorsStatus();
          }
        } while (cVar9 != '\0');
        if ((int)lVar8 == 1) {
          (**(code **)(*plVar18 + 0x10))(plVar18);
          piVar3 = (int *)((long)plVar18 + 0xc);
          do {
            iVar13 = *piVar3;
            cVar9 = '\x01';
            bVar10 = (bool)ExclusiveMonitorPass(piVar3,0x10);
            if (bVar10) {
              *piVar3 = iVar13 + -1;
              cVar9 = ExclusiveMonitorsStatus();
            }
          } while (cVar9 != '\0');
          if (iVar13 == 1) {
            (**(code **)(*plVar18 + 0x18))(plVar18);
          }
        }
      }
    }
LAB_002530ac:
    if (local_50 != (void *)0x0) {
      plVar18 = local_8 + 1;
      for (plVar19 = local_28; plVar19 < plVar18; plVar19 = plVar19 + 1) {
        operator_delete((void *)*plVar19);
      }
      operator_delete(local_50);
    }
    if (__mutex != (pthread_mutex_t *)0x0) {
      pthread_mutex_unlock(__mutex);
    }
    std::condition_variable::notify_all((condition_variable *)(this + 200));
    if (*(long *)(this + 0xf8) != 0) {
      pVar15 = pthread_self();
      this_00 = *(thread **)(this + 0xf8);
      if (*(pthread_t *)this_00 == pVar15) {
        std::thread::detach(this_00);
      }
      else {
        std::thread::join(this_00);
      }
      plVar18 = *(long **)(this + 0xf8);
      if (plVar18 != (long *)0x0) {
        if (*plVar18 != 0) {
                    /* WARNING: Subroutine does not return */
          std::terminate();
        }
        operator_delete(plVar18);
      }
      *(undefined8 *)(this + 0xf8) = 0;
    }
    ecLog(1,1,"DEBUG","[LicenseManager]stopLicenseCheck: channel = %d end",
          *(undefined4 *)(this + 0x128));
    return 0;
  }
  for (; lVar17 != lVar4; lVar17 = lVar17 + 0x10) {
    while (plVar18 = *(long **)(lVar17 + 8), plVar18 != (long *)0x0) {
      plVar19 = plVar18 + 1;
      do {
        lVar1 = *plVar19;
        cVar9 = '\x01';
        bVar10 = (bool)ExclusiveMonitorPass(plVar19,0x10);
        if (bVar10) {
          *(int *)plVar19 = (int)lVar1 + -1;
          cVar9 = ExclusiveMonitorsStatus();
        }
      } while (cVar9 != '\0');
      if ((int)lVar1 != 1) break;
      (**(code **)(*plVar18 + 0x10))(plVar18);
      piVar3 = (int *)((long)plVar18 + 0xc);
      do {
        iVar13 = *piVar3;
        cVar9 = '\x01';
        bVar10 = (bool)ExclusiveMonitorPass(piVar3,0x10);
        if (bVar10) {
          *piVar3 = iVar13 + -1;
          cVar9 = ExclusiveMonitorsStatus();
        }
      } while (cVar9 != '\0');
      if (iVar13 != 1) break;
      lVar17 = lVar17 + 0x10;
      (**(code **)(*plVar18 + 0x18))(plVar18);
      if (lVar4 == lVar17) goto joined_r0x00253018;
    }
  }
joined_r0x00253018:
  do {
    if (lVar5 == lVar8) goto LAB_002530ac;
    plVar18 = *(long **)(lVar8 + 8);
    if (plVar18 != (long *)0x0) {
      plVar19 = plVar18 + 1;
      do {
        lVar17 = *plVar19;
        cVar9 = '\x01';
        bVar10 = (bool)ExclusiveMonitorPass(plVar19,0x10);
        if (bVar10) {
          *(int *)plVar19 = (int)lVar17 + -1;
          cVar9 = ExclusiveMonitorsStatus();
        }
      } while (cVar9 != '\0');
      if ((int)lVar17 == 1) {
        (**(code **)(*plVar18 + 0x10))(plVar18);
        piVar3 = (int *)((long)plVar18 + 0xc);
        do {
          iVar13 = *piVar3;
          cVar9 = '\x01';
          bVar10 = (bool)ExclusiveMonitorPass(piVar3,0x10);
          if (bVar10) {
            *piVar3 = iVar13 + -1;
            cVar9 = ExclusiveMonitorsStatus();
          }
        } while (cVar9 != '\0');
        if (iVar13 == 1) {
          lVar8 = lVar8 + 0x10;
          (**(code **)(*plVar18 + 0x18))(plVar18);
          goto joined_r0x00253018;
        }
      }
    }
    lVar8 = lVar8 + 0x10;
  } while( true );
}

