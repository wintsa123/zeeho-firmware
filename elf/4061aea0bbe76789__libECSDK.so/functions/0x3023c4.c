// 功能：功能未能确认；可见对 ecLog、std::__throw_system_error 的调用。
// rea decompile_all
// name: FUN_003023c4
// address: 0x3023c4
// body: available
// range: 0x3023c4-0x3023c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x003026f4) */
/* WARNING: Removing unreachable block (ram,0x00302704) */
/* WARNING: Removing unreachable block (ram,0x00302718) */
/* WARNING: Removing unreachable block (ram,0x00302698) */
/* WARNING: Removing unreachable block (ram,0x00302758) */
/* WARNING: Removing unreachable block (ram,0x00302768) */
/* WARNING: Removing unreachable block (ram,0x00302894) */
/* WARNING: Removing unreachable block (ram,0x0030289c) */
/* WARNING: Removing unreachable block (ram,0x003028ac) */
/* WARNING: Removing unreachable block (ram,0x003026a0) */
/* WARNING: Removing unreachable block (ram,0x003026b0) */
/* WARNING: Removing unreachable block (ram,0x00302a54) */
/* WARNING: Removing unreachable block (ram,0x00302aac) */
/* WARNING: Removing unreachable block (ram,0x00302abc) */
/* WARNING: Removing unreachable block (ram,0x00302a64) */
/* WARNING: Removing unreachable block (ram,0x00302a74) */

int FUN_003023c4(long param_1)

{
  int *piVar1;
  int *piVar2;
  pthread_mutex_t *__mutex;
  AEvent *this;
  bool bVar3;
  char cVar4;
  int iVar5;
  undefined8 *puVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  AEvent *pAStack_20;
  long *plStack_18;
  pthread_mutex_t *ppStack_10;
  char cStack_8;
  
  piVar1 = (int *)(param_1 + 0x10);
  ecLog(1,1,"DEBUG","[%s]loopEvent begin",*(undefined8 *)(param_1 + 0x18));
LAB_00302420:
  iVar5 = *piVar1;
  do {
    if (iVar5 != 2) {
LAB_003025f0:
      ecLog(1,1,"DEBUG","[%s]loopEvent end",*(undefined8 *)(param_1 + 0x18));
      return -1;
    }
    ppStack_10 = (pthread_mutex_t *)(param_1 + 0x98);
    pAStack_20 = (AEvent *)0x0;
    plStack_18 = (long *)0x0;
    cStack_8 = 0;
    iVar5 = pthread_mutex_lock(ppStack_10);
    if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar5);
    }
    cStack_8 = '\x01';
    while ((plVar10 = plStack_18, *piVar1 == 2 &&
           (*(long *)(param_1 + 0x58) == *(long *)(param_1 + 0x78)))) {
      std::condition_variable::wait
                ((condition_variable *)(param_1 + 200),(unique_lock *)&ppStack_10);
    }
    if (*piVar1 != 2) {
      if ((cStack_8 != '\0') && (ppStack_10 != (pthread_mutex_t *)0x0)) {
        pthread_mutex_unlock(ppStack_10);
        plVar10 = plStack_18;
      }
      plStack_18 = plVar10;
      if (plVar10 != (long *)0x0) {
        plVar11 = plVar10 + 1;
        do {
          lVar8 = *plVar11;
          cVar4 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(plVar11,0x10);
          if (bVar3) {
            *(int *)plVar11 = (int)lVar8 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if ((int)lVar8 == 1) {
          (**(code **)(*plVar10 + 0x10))(plVar10);
          piVar1 = (int *)((long)plVar10 + 0xc);
          do {
            iVar5 = *piVar1;
            cVar4 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar3) {
              *piVar1 = iVar5 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar5 == 1) {
            (**(code **)(*plVar10 + 0x18))(plVar10);
          }
        }
      }
      goto LAB_003025f0;
    }
    puVar6 = *(undefined8 **)(param_1 + 0x58);
    if (*(undefined8 **)(param_1 + 0x78) == puVar6) {
      if ((cStack_8 != '\0') && (ppStack_10 != (pthread_mutex_t *)0x0)) {
        pthread_mutex_unlock(ppStack_10);
        plVar10 = plStack_18;
      }
      plStack_18 = plVar10;
      if (plVar10 == (long *)0x0) goto LAB_00302420;
      plVar11 = plVar10 + 1;
      do {
        lVar8 = *plVar11;
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(plVar11,0x10);
        if (bVar3) {
          *(int *)plVar11 = (int)lVar8 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if ((int)lVar8 != 1) goto LAB_00302420;
      (**(code **)(*plVar10 + 0x10))(plVar10);
      piVar2 = (int *)((long)plVar10 + 0xc);
      do {
        iVar5 = *piVar2;
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar3) {
          *piVar2 = iVar5 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
    }
    else {
      pAStack_20 = (AEvent *)*puVar6;
      plVar11 = (long *)puVar6[1];
      if (plVar11 != plStack_18) {
        if (plVar11 == (long *)0x0) {
          if (plStack_18 != (long *)0x0) goto LAB_003024e0;
        }
        else {
          plVar7 = plVar11 + 1;
          do {
            cVar4 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(plVar7,0x10);
            if (bVar3) {
              *(int *)plVar7 = (int)*plVar7 + 1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (plStack_18 == (long *)0x0) {
LAB_00302750:
            puVar6 = *(undefined8 **)(param_1 + 0x58);
          }
          else {
LAB_003024e0:
            do {
              plVar7 = plStack_18 + 1;
              lVar8 = *plVar7;
              cVar4 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(plVar7,0x10);
              if (bVar3) {
                *(int *)plVar7 = (int)lVar8 + -1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            if ((int)lVar8 == 1) {
              (**(code **)(*plStack_18 + 0x10))(plStack_18);
              piVar2 = (int *)((long)plVar10 + 0xc);
              do {
                iVar5 = *piVar2;
                cVar4 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(piVar2,0x10);
                if (bVar3) {
                  *piVar2 = iVar5 + -1;
                  cVar4 = ExclusiveMonitorsStatus();
                }
              } while (cVar4 != '\0');
              if (iVar5 == 1) {
                (**(code **)(*plVar10 + 0x18))(plVar10);
                goto LAB_00302750;
              }
            }
            puVar6 = *(undefined8 **)(param_1 + 0x58);
          }
        }
        plStack_18 = plVar11;
      }
      if (puVar6 == (undefined8 *)(*(long *)(param_1 + 0x68) + -0x10)) {
        std::
        deque<std::shared_ptr<CarbitECSDK::AEvent>,std::allocator<std::shared_ptr<CarbitECSDK::AEvent>>>
        ::_M_pop_front_aux((deque<std::shared_ptr<CarbitECSDK::AEvent>,std::allocator<std::shared_ptr<CarbitECSDK::AEvent>>>
                            *)(param_1 + 0x48));
      }
      else {
        plVar10 = (long *)puVar6[1];
        if (plVar10 != (long *)0x0) {
          plVar11 = plVar10 + 1;
          do {
            lVar8 = *plVar11;
            cVar4 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(plVar11,0x10);
            if (bVar3) {
              *(int *)plVar11 = (int)lVar8 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if ((int)lVar8 == 1) {
            (**(code **)(*plVar10 + 0x10))(plVar10);
            piVar2 = (int *)((long)plVar10 + 0xc);
            do {
              iVar5 = *piVar2;
              cVar4 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(piVar2,0x10);
              if (bVar3) {
                *piVar2 = iVar5 + -1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            if (iVar5 == 1) {
              (**(code **)(*plVar10 + 0x18))(plVar10);
            }
          }
          puVar6 = *(undefined8 **)(param_1 + 0x58);
        }
        *(undefined8 **)(param_1 + 0x58) = puVar6 + 2;
      }
      if ((cStack_8 != '\0') && (ppStack_10 != (pthread_mutex_t *)0x0)) {
        pthread_mutex_unlock(ppStack_10);
      }
      if (*(long *)(param_1 + 0x108) == 0) {
        lVar8 = std::__throw_bad_function_call();
        __mutex = (pthread_mutex_t *)(lVar8 + 0x98);
        iVar5 = pthread_mutex_lock(__mutex);
        if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
          std::__throw_system_error(iVar5);
        }
        puVar6 = *(undefined8 **)(lVar8 + 0x58);
        if (*(undefined8 **)(lVar8 + 0x78) != puVar6) {
          do {
            this = (AEvent *)*puVar6;
            plVar10 = (long *)puVar6[1];
            if (plVar10 != (long *)0x0) {
              plVar11 = plVar10 + 1;
              do {
                cVar4 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(plVar11,0x10);
                if (bVar3) {
                  *(int *)plVar11 = (int)*plVar11 + 1;
                  cVar4 = ExclusiveMonitorsStatus();
                }
              } while (cVar4 != '\0');
            }
            cVar4 = CarbitECSDK::AEvent::isSync(this);
            if (cVar4 != '\0') {
              CarbitECSDK::AEvent::notifyEvent(this);
            }
            lVar9 = *(long *)(lVar8 + 0x58);
            if (lVar9 == *(long *)(lVar8 + 0x68) + -0x10) {
              std::
              deque<std::shared_ptr<CarbitECSDK::AEvent>,std::allocator<std::shared_ptr<CarbitECSDK::AEvent>>>
              ::_M_pop_front_aux((deque<std::shared_ptr<CarbitECSDK::AEvent>,std::allocator<std::shared_ptr<CarbitECSDK::AEvent>>>
                                  *)(lVar8 + 0x48));
            }
            else {
              plVar11 = *(long **)(lVar9 + 8);
              if (plVar11 != (long *)0x0) {
                plVar7 = plVar11 + 1;
                do {
                  lVar9 = *plVar7;
                  cVar4 = '\x01';
                  bVar3 = (bool)ExclusiveMonitorPass(plVar7,0x10);
                  if (bVar3) {
                    *(int *)plVar7 = (int)lVar9 + -1;
                    cVar4 = ExclusiveMonitorsStatus();
                  }
                } while (cVar4 != '\0');
                if ((int)lVar9 == 1) {
                  (**(code **)(*plVar11 + 0x10))(plVar11);
                  piVar1 = (int *)((long)plVar11 + 0xc);
                  do {
                    iVar5 = *piVar1;
                    cVar4 = '\x01';
                    bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                    if (bVar3) {
                      *piVar1 = iVar5 + -1;
                      cVar4 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar4 != '\0');
                  if (iVar5 == 1) {
                    (**(code **)(*plVar11 + 0x18))(plVar11);
                  }
                }
                lVar9 = *(long *)(lVar8 + 0x58);
              }
              *(long *)(lVar8 + 0x58) = lVar9 + 0x10;
            }
            if (plVar10 != (long *)0x0) {
              plVar11 = plVar10 + 1;
              do {
                lVar9 = *plVar11;
                cVar4 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(plVar11,0x10);
                if (bVar3) {
                  *(int *)plVar11 = (int)lVar9 + -1;
                  cVar4 = ExclusiveMonitorsStatus();
                }
              } while (cVar4 != '\0');
              if ((int)lVar9 == 1) {
                (**(code **)(*plVar10 + 0x10))(plVar10);
                piVar1 = (int *)((long)plVar10 + 0xc);
                do {
                  iVar5 = *piVar1;
                  cVar4 = '\x01';
                  bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                  if (bVar3) {
                    *piVar1 = iVar5 + -1;
                    cVar4 = ExclusiveMonitorsStatus();
                  }
                } while (cVar4 != '\0');
                if (iVar5 == 1) {
                  (**(code **)(*plVar10 + 0x18))(plVar10);
                }
              }
            }
            puVar6 = *(undefined8 **)(lVar8 + 0x58);
          } while (puVar6 != *(undefined8 **)(lVar8 + 0x78));
        }
        if (__mutex == (pthread_mutex_t *)0x0) {
          return 0;
        }
        iVar5 = pthread_mutex_unlock(__mutex);
        return iVar5;
      }
      (**(code **)(param_1 + 0x110))(param_1 + 0xf8,&pAStack_20);
      cVar4 = CarbitECSDK::AEvent::isSync(pAStack_20);
      if (cVar4 != '\0') {
        CarbitECSDK::AEvent::notifyEvent(pAStack_20);
      }
      plVar10 = plStack_18;
      if (plStack_18 == (long *)0x0) goto LAB_00302420;
      plVar11 = plStack_18 + 1;
      do {
        lVar8 = *plVar11;
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(plVar11,0x10);
        if (bVar3) {
          *(int *)plVar11 = (int)lVar8 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if ((int)lVar8 != 1) goto LAB_00302420;
      (**(code **)(*plStack_18 + 0x10))(plStack_18);
      piVar2 = (int *)((long)plVar10 + 0xc);
      do {
        iVar5 = *piVar2;
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar3) {
          *piVar2 = iVar5 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
    }
    if (iVar5 != 1) goto LAB_00302420;
    (**(code **)(*plVar10 + 0x18))(plVar10);
    iVar5 = *piVar1;
  } while( true );
}

