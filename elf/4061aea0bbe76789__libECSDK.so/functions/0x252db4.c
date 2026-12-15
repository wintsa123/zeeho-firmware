// 功能：功能未能确认；可见对 ecLog、std::__throw_system_error 的调用。
// rea decompile_all
// name: FUN_00252db4
// address: 0x252db4
// body: available
// range: 0x252db4-0x252db7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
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

undefined1 FUN_00252db4(long param_1)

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
  thread *this;
  undefined8 uVar16;
  long lVar17;
  long *plVar18;
  long *plVar19;
  long *plVar20;
  long lVar21;
  void *pvStack_50;
  undefined8 uStack_48;
  long lStack_40;
  undefined8 uStack_38;
  long lStack_30;
  long *plStack_28;
  long lStack_20;
  long lStack_18;
  undefined8 uStack_10;
  long *plStack_8;
  
  ecLog(1,1,"DEBUG","[LicenseManager]stopLicenseCheck: channel = %d begin",
        *(undefined4 *)(param_1 + 0x128));
  *(undefined1 *)(param_1 + 0x100) = 0;
  __mutex = (pthread_mutex_t *)(param_1 + 0x98);
  iVar13 = pthread_mutex_lock(__mutex);
  if (iVar13 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar13);
  }
  pvStack_50 = (void *)0x0;
  uStack_48 = 0;
  lStack_40 = 0;
  uStack_38 = 0;
  lStack_30 = 0;
  plStack_28 = (long *)0x0;
  lStack_20 = 0;
  lStack_18 = 0;
  uStack_10 = 0;
  plStack_8 = (long *)0x0;
  std::
  _Deque_base<std::shared_ptr<CarbitECSDK::AEvent>,std::allocator<std::shared_ptr<CarbitECSDK::AEvent>>>
  ::_M_initialize_map((_Deque_base<std::shared_ptr<CarbitECSDK::AEvent>,std::allocator<std::shared_ptr<CarbitECSDK::AEvent>>>
                       *)&pvStack_50,0);
  lVar17 = *(long *)(param_1 + 0x58);
  uVar7 = *(undefined8 *)(param_1 + 0x60);
  lVar4 = *(long *)(param_1 + 0x68);
  plVar18 = *(long **)(param_1 + 0x70);
  lVar5 = *(long *)(param_1 + 0x78);
  lVar8 = *(long *)(param_1 + 0x80);
  uVar6 = *(undefined8 *)(param_1 + 0x88);
  plVar19 = *(long **)(param_1 + 0x90);
  *(long *)(param_1 + 0x58) = lStack_40;
  *(undefined8 *)(param_1 + 0x60) = uStack_38;
  *(long *)(param_1 + 0x68) = lStack_30;
  *(long **)(param_1 + 0x70) = plStack_28;
  *(long *)(param_1 + 0x78) = lStack_20;
  *(long *)(param_1 + 0x80) = lStack_18;
  *(undefined8 *)(param_1 + 0x88) = uStack_10;
  *(long **)(param_1 + 0x90) = plStack_8;
  pvVar14 = *(void **)(param_1 + 0x48);
  uVar16 = *(undefined8 *)(param_1 + 0x50);
  *(void **)(param_1 + 0x48) = pvStack_50;
  *(undefined8 *)(param_1 + 0x50) = uStack_48;
  lStack_40 = lVar17;
  uStack_38 = uVar7;
  lStack_30 = lVar4;
  plStack_28 = plVar18;
  lStack_20 = lVar5;
  lStack_18 = lVar8;
  uStack_10 = uVar6;
  plStack_8 = plVar19;
  pvStack_50 = pvVar14;
  uStack_48 = uVar16;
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
    if (pvStack_50 != (void *)0x0) {
      plVar18 = plStack_8 + 1;
      for (plVar19 = plStack_28; plVar19 < plVar18; plVar19 = plVar19 + 1) {
        operator_delete((void *)*plVar19);
      }
      operator_delete(pvStack_50);
    }
    if (__mutex != (pthread_mutex_t *)0x0) {
      pthread_mutex_unlock(__mutex);
    }
    std::condition_variable::notify_all((condition_variable *)(param_1 + 200));
    if (*(long *)(param_1 + 0xf8) != 0) {
      pVar15 = pthread_self();
      this = *(thread **)(param_1 + 0xf8);
      if (*(pthread_t *)this == pVar15) {
        std::thread::detach(this);
      }
      else {
        std::thread::join(this);
      }
      plVar18 = *(long **)(param_1 + 0xf8);
      if (plVar18 != (long *)0x0) {
        if (*plVar18 != 0) {
                    /* WARNING: Subroutine does not return */
          std::terminate();
        }
        operator_delete(plVar18);
      }
      *(undefined8 *)(param_1 + 0xf8) = 0;
    }
    ecLog(1,1,"DEBUG","[LicenseManager]stopLicenseCheck: channel = %d end",
          *(undefined4 *)(param_1 + 0x128));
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

