// 功能：VehicleInfoManager：处理 RpcNotify 事件。
// rea decompile_all
// name: mmi::vehicle::VehicleInfoManager::onRpcNotify
// address: 0x11e758
// body: available
// range: 0x11e758-0x11f9ef inclusive
// range: 0x11fa34-0x11fa3b inclusive
// range: 0x11fa84-0x11fa87 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: dbf6e270db08ac1fba7524aaccafd4397790872c4c943adbc489390d35ee3d79
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x11f9e4 to 0x111220 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x11f9e8 to 0x111220 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x11f9ec to 0x111220 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x11fa34 to 0x111220 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x11fa38 to 0x111220 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x11fa84 to 0x111220 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis c
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0011f4a4) */
/* WARNING: Removing unreachable block (ram,0x0011f4b4) */
/* WARNING: Removing unreachable block (ram,0x0011f390) */
/* WARNING: Removing unreachable block (ram,0x0011f164) */
/* WARNING: Removing unreachable block (ram,0x0011ef9c) */
/* WARNING: Removing unreachable block (ram,0x0011f6ac) */
/* WARNING: Removing unreachable block (ram,0x0011f484) */
/* WARNING: Removing unreachable block (ram,0x0011f8b4) */
/* WARNING: Removing unreachable block (ram,0x0011f3d0) */
/* WARNING: Removing unreachable block (ram,0x0011f494) */
/* WARNING: Removing unreachable block (ram,0x0011f4ec) */
/* WARNING: Removing unreachable block (ram,0x0011f4fc) */
/* WARNING: Removing unreachable block (ram,0x0011f3b0) */
/* WARNING: Removing unreachable block (ram,0x0011f6bc) */
/* WARNING: Removing unreachable block (ram,0x0011ef8c) */
/* WARNING: Removing unreachable block (ram,0x0011f74c) */
/* WARNING: Removing unreachable block (ram,0x0011f75c) */
/* WARNING: Removing unreachable block (ram,0x0011f380) */
/* WARNING: Removing unreachable block (ram,0x0011ef7c) */
/* WARNING: Removing unreachable block (ram,0x0011f67c) */
/* WARNING: Removing unreachable block (ram,0x0011f464) */
/* WARNING: Removing unreachable block (ram,0x0011f8d4) */
/* WARNING: Removing unreachable block (ram,0x0011f474) */
/* WARNING: Removing unreachable block (ram,0x0011f77c) */
/* WARNING: Removing unreachable block (ram,0x0011f78c) */
/* WARNING: Removing unreachable block (ram,0x0011f3d4) */
/* WARNING: Removing unreachable block (ram,0x0011f3e4) */
/* WARNING: Removing unreachable block (ram,0x0011f360) */
/* WARNING: Removing unreachable block (ram,0x0011f66c) */
/* WARNING: Removing unreachable block (ram,0x0011f154) */
/* WARNING: Removing unreachable block (ram,0x0011f68c) */
/* WARNING: Removing unreachable block (ram,0x0011f41c) */
/* WARNING: Removing unreachable block (ram,0x0011f42c) */
/* WARNING: Removing unreachable block (ram,0x0011f340) */
/* WARNING: Removing unreachable block (ram,0x0011f69c) */
/* WARNING: Removing unreachable block (ram,0x0011ef50) */
/* WARNING: Removing unreachable block (ram,0x0011f6cc) */
/* WARNING: Removing unreachable block (ram,0x0011f324) */
/* mmi::vehicle::VehicleInfoManager::onRpcNotify(unsigned int, std::shared_ptr<std::vector<unsigned
   char, std::allocator<unsigned char> > >) */

long * __thiscall
mmi::vehicle::VehicleInfoManager::onRpcNotify
          (VehicleInfoManager *this,uint param_1,undefined8 *param_3)

{
  int *piVar1;
  long *plVar2;
  uint *puVar3;
  int iVar4;
  undefined4 *puVar5;
  long *plVar6;
  undefined8 *puVar7;
  long *plVar8;
  undefined4 uVar9;
  char cVar10;
  int iVar11;
  long lVar12;
  bool bVar13;
  bool bVar14;
  int iVar15;
  uint uVar16;
  long *plVar17;
  long *plVar18;
  long *plVar19;
  undefined8 local_10;
  undefined8 local_8;
  
  _mmi_vlog(6,"VIManager",0xe2,"onRpcNotify cmd=%d, data.size=%zu",param_1,
            ((long *)*param_3)[1] - *(long *)*param_3);
  if (param_1 == 8) {
    plVar17 = (long *)*param_3;
    plVar18 = (long *)param_3[1];
    if (plVar18 != (long *)0x0) {
      plVar19 = plVar18 + 1;
      do {
        cVar10 = '\x01';
        bVar13 = (bool)ExclusiveMonitorPass(plVar19,0x10);
        if (bVar13) {
          *(int *)plVar19 = (int)*plVar19 + 1;
          cVar10 = ExclusiveMonitorsStatus();
        }
      } while (cVar10 != '\0');
    }
    puVar7 = (undefined8 *)*plVar17;
    if ((ulong)(plVar17[1] - (long)puVar7) < 0x10) {
                    /* try { // try from 0011f5ec to 0011f5ef has its CatchHandler @ 0011f9f0 */
      plVar17 = (long *)_mmi_vlog(3,"VIManager",0x11a,
                                  "onRpcNotify data size incomplete: expected %zu, got %zu",0x10);
    }
    else {
      local_10 = *puVar7;
      local_8 = puVar7[1];
      *(undefined8 *)(this + 0xd8) = local_10;
      *(undefined8 *)(this + 0xe0) = local_8;
      this[0xe8] = (VehicleInfoManager)0x1;
      do {
        iVar15 = pthread_rwlock_rdlock((pthread_rwlock_t *)(this + 0x28));
      } while (iVar15 == 0xb);
      if (iVar15 == 0x23) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0011fa84 to 0011fa87 has its CatchHandler @ 0011f9f0 */
        std::__throw_system_error(0x23);
      }
      plVar17 = *(long **)(this + 0x60);
      plVar19 = *(long **)(this + 0x68);
      if (plVar17 != plVar19) {
        do {
          plVar6 = (long *)*plVar17;
          plVar8 = (long *)plVar17[1];
          if (plVar8 != (long *)0x0) {
            piVar1 = (int *)((long)plVar8 + 0xc);
            do {
              cVar10 = '\x01';
              bVar13 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar13) {
                *piVar1 = *piVar1 + 1;
                cVar10 = ExclusiveMonitorsStatus();
              }
            } while (cVar10 != '\0');
            plVar2 = plVar8 + 1;
            iVar15 = (int)*plVar2;
            if (iVar15 == 0) {
LAB_0011f384:
              if (plVar8 == (long *)0x0) goto LAB_0011ef24;
            }
            else {
              iVar11 = (int)*plVar2;
              bVar13 = false;
              if (iVar11 == iVar15) {
                cVar10 = '\x01';
                bVar13 = (bool)ExclusiveMonitorPass(plVar2,0x10);
                if (bVar13) {
                  *(int *)plVar2 = iVar15 + 1;
                  cVar10 = ExclusiveMonitorsStatus();
                }
                bVar13 = cVar10 == '\0';
              }
              while (!bVar13) {
                if (iVar11 == 0) goto LAB_0011f384;
                iVar15 = iVar11 + 1;
                iVar4 = (int)*plVar2;
                bVar14 = iVar4 == iVar11;
                bVar13 = false;
                iVar11 = iVar4;
                if (bVar14) {
                  cVar10 = '\x01';
                  bVar13 = (bool)ExclusiveMonitorPass(plVar2,0x10);
                  if (bVar13) {
                    *(int *)plVar2 = iVar15;
                    cVar10 = ExclusiveMonitorsStatus();
                  }
                  bVar13 = cVar10 == '\0';
                }
              }
              if (plVar6 != (long *)0x0 && (int)*plVar2 != 0) {
                    /* try { // try from 0011eeec to 0011eeef has its CatchHandler @ 0011fa60 */
                (**(code **)(*plVar6 + 0x18))(plVar6,&local_10);
              }
              do {
                lVar12 = *plVar2;
                cVar10 = '\x01';
                bVar13 = (bool)ExclusiveMonitorPass(plVar2,0x10);
                if (bVar13) {
                  *(int *)plVar2 = (int)lVar12 + -1;
                  cVar10 = ExclusiveMonitorsStatus();
                }
              } while (cVar10 != '\0');
              if ((int)lVar12 == 1) {
                (**(code **)(*plVar8 + 0x10))(plVar8);
                do {
                  iVar15 = *piVar1;
                  cVar10 = '\x01';
                  bVar13 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                  if (bVar13) {
                    *piVar1 = iVar15 + -1;
                    cVar10 = ExclusiveMonitorsStatus();
                  }
                } while (cVar10 != '\0');
                if (iVar15 == 1) {
                  (**(code **)(*plVar8 + 0x18))(plVar8);
                }
              }
            }
            do {
              iVar15 = *piVar1;
              cVar10 = '\x01';
              bVar13 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar13) {
                *piVar1 = iVar15 + -1;
                cVar10 = ExclusiveMonitorsStatus();
              }
            } while (cVar10 != '\0');
            if (iVar15 == 1) {
              (**(code **)(*plVar8 + 0x18))(plVar8);
            }
          }
LAB_0011ef24:
          plVar17 = plVar17 + 2;
        } while (plVar19 != plVar17);
      }
      uVar16 = pthread_rwlock_unlock((pthread_rwlock_t *)(this + 0x28));
      plVar17 = (long *)(ulong)uVar16;
    }
    if (plVar18 == (long *)0x0) {
      return plVar17;
    }
    plVar17 = plVar18 + 1;
    do {
      lVar12 = *plVar17;
      cVar10 = '\x01';
      bVar13 = (bool)ExclusiveMonitorPass(plVar17,0x10);
      if (bVar13) {
        *(int *)plVar17 = (int)lVar12 + -1;
        cVar10 = ExclusiveMonitorsStatus();
      }
    } while (cVar10 != '\0');
    if ((int)lVar12 != 1) {
      return plVar17;
    }
    (**(code **)(*plVar18 + 0x10))(plVar18);
    puVar3 = (uint *)((long)plVar18 + 0xc);
    do {
      plVar17 = (long *)(ulong)*puVar3;
      cVar10 = '\x01';
      bVar13 = (bool)ExclusiveMonitorPass(puVar3,0x10);
      if (bVar13) {
        *puVar3 = *puVar3 - 1;
        cVar10 = ExclusiveMonitorsStatus();
      }
    } while (cVar10 != '\0');
  }
  else if (param_1 < 9) {
    if (param_1 != 1) {
      if (param_1 == 2) {
        plVar17 = (long *)*param_3;
        plVar18 = (long *)param_3[1];
        if (plVar18 != (long *)0x0) {
          plVar19 = plVar18 + 1;
          do {
            cVar10 = '\x01';
            bVar13 = (bool)ExclusiveMonitorPass(plVar19,0x10);
            if (bVar13) {
              *(int *)plVar19 = (int)*plVar19 + 1;
              cVar10 = ExclusiveMonitorsStatus();
            }
          } while (cVar10 != '\0');
        }
        puVar7 = (undefined8 *)*plVar17;
        if ((ulong)(plVar17[1] - (long)puVar7) < 0xc) {
                    /* try { // try from 0011f56c to 0011f56f has its CatchHandler @ 0011fa98 */
          _mmi_vlog(3,"VIManager",0x11a,"onRpcNotify data size incomplete: expected %zu, got %zu",
                    0xc);
        }
        else {
          local_10 = *puVar7;
          uVar9 = *(undefined4 *)(puVar7 + 1);
          *(undefined4 *)(this + 0xd0) = uVar9;
          *(undefined8 *)(this + 200) = local_10;
          this[0xd4] = (VehicleInfoManager)0x1;
          local_8 = CONCAT44(local_8._4_4_,uVar9);
          do {
            iVar15 = pthread_rwlock_rdlock((pthread_rwlock_t *)(this + 0x28));
          } while (iVar15 == 0xb);
          if (iVar15 == 0x23) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0011fa38 to 0011fa3b has its CatchHandler @ 0011fa98 */
            std::__throw_system_error(0x23);
          }
          plVar17 = *(long **)(this + 0x60);
          plVar19 = *(long **)(this + 0x68);
          if (plVar17 != plVar19) {
            do {
              plVar6 = (long *)*plVar17;
              plVar8 = (long *)plVar17[1];
              if (plVar8 != (long *)0x0) {
                piVar1 = (int *)((long)plVar8 + 0xc);
                do {
                  cVar10 = '\x01';
                  bVar13 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                  if (bVar13) {
                    *piVar1 = *piVar1 + 1;
                    cVar10 = ExclusiveMonitorsStatus();
                  }
                } while (cVar10 != '\0');
                plVar2 = plVar8 + 1;
                iVar15 = (int)*plVar2;
                if (iVar15 == 0) {
LAB_0011f370:
                  if (plVar8 == (long *)0x0) goto LAB_0011ead0;
                }
                else {
                  iVar11 = (int)*plVar2;
                  bVar13 = false;
                  if (iVar11 == iVar15) {
                    cVar10 = '\x01';
                    bVar13 = (bool)ExclusiveMonitorPass(plVar2,0x10);
                    if (bVar13) {
                      *(int *)plVar2 = iVar15 + 1;
                      cVar10 = ExclusiveMonitorsStatus();
                    }
                    bVar13 = cVar10 == '\0';
                  }
                  while (!bVar13) {
                    if (iVar11 == 0) goto LAB_0011f370;
                    iVar15 = iVar11 + 1;
                    iVar4 = (int)*plVar2;
                    bVar14 = iVar4 == iVar11;
                    bVar13 = false;
                    iVar11 = iVar4;
                    if (bVar14) {
                      cVar10 = '\x01';
                      bVar13 = (bool)ExclusiveMonitorPass(plVar2,0x10);
                      if (bVar13) {
                        *(int *)plVar2 = iVar15;
                        cVar10 = ExclusiveMonitorsStatus();
                      }
                      bVar13 = cVar10 == '\0';
                    }
                  }
                  if (plVar6 != (long *)0x0 && (int)*plVar2 != 0) {
                    /* try { // try from 0011ea94 to 0011ea97 has its CatchHandler @ 0011fa5c */
                    (**(code **)(*plVar6 + 8))(plVar6,&local_10);
                  }
                  do {
                    lVar12 = *plVar2;
                    cVar10 = '\x01';
                    bVar13 = (bool)ExclusiveMonitorPass(plVar2,0x10);
                    if (bVar13) {
                      *(int *)plVar2 = (int)lVar12 + -1;
                      cVar10 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar10 != '\0');
                  if ((int)lVar12 == 1) {
                    (**(code **)(*plVar8 + 0x10))(plVar8);
                    do {
                      iVar15 = *piVar1;
                      cVar10 = '\x01';
                      bVar13 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                      if (bVar13) {
                        *piVar1 = iVar15 + -1;
                        cVar10 = ExclusiveMonitorsStatus();
                      }
                    } while (cVar10 != '\0');
                    if (iVar15 == 1) {
                      (**(code **)(*plVar8 + 0x18))(plVar8);
                    }
                  }
                }
                do {
                  iVar15 = *piVar1;
                  cVar10 = '\x01';
                  bVar13 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                  if (bVar13) {
                    *piVar1 = iVar15 + -1;
                    cVar10 = ExclusiveMonitorsStatus();
                  }
                } while (cVar10 != '\0');
                if (iVar15 == 1) {
                  (**(code **)(*plVar8 + 0x18))(plVar8);
                }
              }
LAB_0011ead0:
              plVar17 = plVar17 + 2;
            } while (plVar19 != plVar17);
          }
          pthread_rwlock_unlock((pthread_rwlock_t *)(this + 0x28));
        }
        if (plVar18 != (long *)0x0) {
          plVar17 = plVar18 + 1;
          do {
            lVar12 = *plVar17;
            cVar10 = '\x01';
            bVar13 = (bool)ExclusiveMonitorPass(plVar17,0x10);
            if (bVar13) {
              *(int *)plVar17 = (int)lVar12 + -1;
              cVar10 = ExclusiveMonitorsStatus();
            }
          } while (cVar10 != '\0');
          if ((int)lVar12 == 1) {
            (**(code **)(*plVar18 + 0x10))(plVar18);
            piVar1 = (int *)((long)plVar18 + 0xc);
            do {
              iVar15 = *piVar1;
              cVar10 = '\x01';
              bVar13 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar13) {
                *piVar1 = iVar15 + -1;
                cVar10 = ExclusiveMonitorsStatus();
              }
            } while (cVar10 != '\0');
            if (iVar15 == 1) {
              (**(code **)(*plVar18 + 0x18))(plVar18);
            }
          }
        }
        plVar17 = (long *)_mmi_vlog((double)*(float *)(this + 200),6,"VIManager",0xeb,
                                    " mVehicleInfoOdo.odo: %f, hours: %u, mins: %u , isSyncOdo: %d",
                                    *(undefined4 *)(this + 0xcc),*(undefined4 *)(this + 0xd0),
                                    this[0xd4]);
        return plVar17;
      }
LAB_0011edb8:
      plVar17 = (long *)_mmi_vlog(3,"VIManager",0x102,"onNotify: unknown cmd: %d",param_1);
      return plVar17;
    }
    plVar17 = (long *)*param_3;
    plVar18 = (long *)param_3[1];
    if (plVar18 != (long *)0x0) {
      plVar19 = plVar18 + 1;
      do {
        cVar10 = '\x01';
        bVar13 = (bool)ExclusiveMonitorPass(plVar19,0x10);
        if (bVar13) {
          *(int *)plVar19 = (int)*plVar19 + 1;
          cVar10 = ExclusiveMonitorsStatus();
        }
      } while (cVar10 != '\0');
    }
    puVar7 = (undefined8 *)*plVar17;
    if ((ulong)(plVar17[1] - (long)puVar7) < 0xc) {
                    /* try { // try from 0011f58c to 0011f58f has its CatchHandler @ 0011fa94 */
      plVar17 = (long *)_mmi_vlog(3,"VIManager",0x11a,
                                  "onRpcNotify data size incomplete: expected %zu, got %zu",0xc);
    }
    else {
      local_10 = *puVar7;
      uVar9 = *(undefined4 *)(puVar7 + 1);
      *(undefined4 *)(this + 0xb0) = uVar9;
      *(undefined8 *)(this + 0xa8) = local_10;
      this[0xb4] = (VehicleInfoManager)0x1;
      local_8 = CONCAT44(local_8._4_4_,uVar9);
      do {
        iVar15 = pthread_rwlock_rdlock((pthread_rwlock_t *)(this + 0x28));
      } while (iVar15 == 0xb);
      if (iVar15 == 0x23) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0011f9e4 to 0011f9e7 has its CatchHandler @ 0011fa94 */
        std::__throw_system_error(0x23);
      }
      plVar17 = *(long **)(this + 0x60);
      plVar19 = *(long **)(this + 0x68);
      if (plVar17 != plVar19) {
        do {
          puVar7 = (undefined8 *)*plVar17;
          plVar6 = (long *)plVar17[1];
          if (plVar6 != (long *)0x0) {
            piVar1 = (int *)((long)plVar6 + 0xc);
            do {
              cVar10 = '\x01';
              bVar13 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar13) {
                *piVar1 = *piVar1 + 1;
                cVar10 = ExclusiveMonitorsStatus();
              }
            } while (cVar10 != '\0');
            plVar8 = plVar6 + 1;
            iVar15 = (int)*plVar8;
            if (iVar15 == 0) {
LAB_0011f350:
              if (plVar6 == (long *)0x0) goto LAB_0011f2b4;
            }
            else {
              iVar11 = (int)*plVar8;
              bVar13 = false;
              if (iVar11 == iVar15) {
                cVar10 = '\x01';
                bVar13 = (bool)ExclusiveMonitorPass(plVar8,0x10);
                if (bVar13) {
                  *(int *)plVar8 = iVar15 + 1;
                  cVar10 = ExclusiveMonitorsStatus();
                }
                bVar13 = cVar10 == '\0';
              }
              while (!bVar13) {
                if (iVar11 == 0) goto LAB_0011f350;
                iVar15 = iVar11 + 1;
                iVar4 = (int)*plVar8;
                bVar14 = iVar4 == iVar11;
                bVar13 = false;
                iVar11 = iVar4;
                if (bVar14) {
                  cVar10 = '\x01';
                  bVar13 = (bool)ExclusiveMonitorPass(plVar8,0x10);
                  if (bVar13) {
                    *(int *)plVar8 = iVar15;
                    cVar10 = ExclusiveMonitorsStatus();
                  }
                  bVar13 = cVar10 == '\0';
                }
              }
              if ((int)*plVar8 != 0 && puVar7 != (undefined8 *)0x0) {
                    /* try { // try from 0011f27c to 0011f27f has its CatchHandler @ 0011fa8c */
                (**(code **)*puVar7)(puVar7,&local_10);
              }
              do {
                lVar12 = *plVar8;
                cVar10 = '\x01';
                bVar13 = (bool)ExclusiveMonitorPass(plVar8,0x10);
                if (bVar13) {
                  *(int *)plVar8 = (int)lVar12 + -1;
                  cVar10 = ExclusiveMonitorsStatus();
                }
              } while (cVar10 != '\0');
              if ((int)lVar12 == 1) {
                (**(code **)(*plVar6 + 0x10))(plVar6);
                do {
                  iVar15 = *piVar1;
                  cVar10 = '\x01';
                  bVar13 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                  if (bVar13) {
                    *piVar1 = iVar15 + -1;
                    cVar10 = ExclusiveMonitorsStatus();
                  }
                } while (cVar10 != '\0');
                if (iVar15 == 1) {
                  (**(code **)(*plVar6 + 0x18))(plVar6);
                }
              }
            }
            do {
              iVar15 = *piVar1;
              cVar10 = '\x01';
              bVar13 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar13) {
                *piVar1 = iVar15 + -1;
                cVar10 = ExclusiveMonitorsStatus();
              }
            } while (cVar10 != '\0');
            if (iVar15 == 1) {
              (**(code **)(*plVar6 + 0x18))(plVar6);
            }
          }
LAB_0011f2b4:
          plVar17 = plVar17 + 2;
        } while (plVar19 != plVar17);
      }
      uVar16 = pthread_rwlock_unlock((pthread_rwlock_t *)(this + 0x28));
      plVar17 = (long *)(ulong)uVar16;
    }
    if (plVar18 == (long *)0x0) {
      return plVar17;
    }
    plVar17 = plVar18 + 1;
    do {
      lVar12 = *plVar17;
      cVar10 = '\x01';
      bVar13 = (bool)ExclusiveMonitorPass(plVar17,0x10);
      if (bVar13) {
        *(int *)plVar17 = (int)lVar12 + -1;
        cVar10 = ExclusiveMonitorsStatus();
      }
    } while (cVar10 != '\0');
    if ((int)lVar12 != 1) {
      return plVar17;
    }
    (**(code **)(*plVar18 + 0x10))(plVar18);
    puVar3 = (uint *)((long)plVar18 + 0xc);
    do {
      plVar17 = (long *)(ulong)*puVar3;
      cVar10 = '\x01';
      bVar13 = (bool)ExclusiveMonitorPass(puVar3,0x10);
      if (bVar13) {
        *puVar3 = *puVar3 - 1;
        cVar10 = ExclusiveMonitorsStatus();
      }
    } while (cVar10 != '\0');
  }
  else {
    if (param_1 == 10) {
      plVar17 = (long *)*param_3;
      plVar18 = (long *)param_3[1];
      if (plVar18 != (long *)0x0) {
        plVar19 = plVar18 + 1;
        do {
          cVar10 = '\x01';
          bVar13 = (bool)ExclusiveMonitorPass(plVar19,0x10);
          if (bVar13) {
            *(int *)plVar19 = (int)*plVar19 + 1;
            cVar10 = ExclusiveMonitorsStatus();
          }
        } while (cVar10 != '\0');
      }
      puVar7 = (undefined8 *)*plVar17;
      if ((ulong)(plVar17[1] - (long)puVar7) < 0xc) {
                    /* try { // try from 0011f5cc to 0011f5cf has its CatchHandler @ 0011fa10 */
        _mmi_vlog(3,"VIManager",0x11a,"onRpcNotify data size incomplete: expected %zu, got %zu",0xc)
        ;
      }
      else {
        local_10 = *puVar7;
        uVar9 = *(undefined4 *)(puVar7 + 1);
        *(undefined4 *)(this + 0xc0) = uVar9;
        *(undefined8 *)(this + 0xb8) = local_10;
        this[0xc4] = (VehicleInfoManager)0x1;
        local_8 = CONCAT44(local_8._4_4_,uVar9);
        do {
          iVar15 = pthread_rwlock_rdlock((pthread_rwlock_t *)(this + 0x28));
        } while (iVar15 == 0xb);
        if (iVar15 == 0x23) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0011f9e8 to 0011f9eb has its CatchHandler @ 0011fa10 */
          std::__throw_system_error(0x23);
        }
        plVar17 = *(long **)(this + 0x60);
        plVar19 = *(long **)(this + 0x68);
        if (plVar17 != plVar19) {
          do {
            plVar6 = (long *)*plVar17;
            plVar8 = (long *)plVar17[1];
            if (plVar8 != (long *)0x0) {
              piVar1 = (int *)((long)plVar8 + 0xc);
              do {
                cVar10 = '\x01';
                bVar13 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                if (bVar13) {
                  *piVar1 = *piVar1 + 1;
                  cVar10 = ExclusiveMonitorsStatus();
                }
              } while (cVar10 != '\0');
              plVar2 = plVar8 + 1;
              iVar15 = (int)*plVar2;
              if (iVar15 == 0) {
LAB_0011f3a0:
                if (plVar8 == (long *)0x0) goto LAB_0011ecf0;
              }
              else {
                iVar11 = (int)*plVar2;
                bVar13 = false;
                if (iVar11 == iVar15) {
                  cVar10 = '\x01';
                  bVar13 = (bool)ExclusiveMonitorPass(plVar2,0x10);
                  if (bVar13) {
                    *(int *)plVar2 = iVar15 + 1;
                    cVar10 = ExclusiveMonitorsStatus();
                  }
                  bVar13 = cVar10 == '\0';
                }
                while (!bVar13) {
                  if (iVar11 == 0) goto LAB_0011f3a0;
                  iVar15 = iVar11 + 1;
                  iVar4 = (int)*plVar2;
                  bVar14 = iVar4 == iVar11;
                  bVar13 = false;
                  iVar11 = iVar4;
                  if (bVar14) {
                    cVar10 = '\x01';
                    bVar13 = (bool)ExclusiveMonitorPass(plVar2,0x10);
                    if (bVar13) {
                      *(int *)plVar2 = iVar15;
                      cVar10 = ExclusiveMonitorsStatus();
                    }
                    bVar13 = cVar10 == '\0';
                  }
                }
                if ((int)*plVar2 != 0 && plVar6 != (long *)0x0) {
                    /* try { // try from 0011ecb4 to 0011ecb7 has its CatchHandler @ 0011fa3c */
                  (**(code **)(*plVar6 + 0x10))(plVar6,&local_10);
                }
                do {
                  lVar12 = *plVar2;
                  cVar10 = '\x01';
                  bVar13 = (bool)ExclusiveMonitorPass(plVar2,0x10);
                  if (bVar13) {
                    *(int *)plVar2 = (int)lVar12 + -1;
                    cVar10 = ExclusiveMonitorsStatus();
                  }
                } while (cVar10 != '\0');
                if ((int)lVar12 == 1) {
                  (**(code **)(*plVar8 + 0x10))(plVar8);
                  do {
                    iVar15 = *piVar1;
                    cVar10 = '\x01';
                    bVar13 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                    if (bVar13) {
                      *piVar1 = iVar15 + -1;
                      cVar10 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar10 != '\0');
                  if (iVar15 == 1) {
                    (**(code **)(*plVar8 + 0x18))(plVar8);
                  }
                }
              }
              do {
                iVar15 = *piVar1;
                cVar10 = '\x01';
                bVar13 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                if (bVar13) {
                  *piVar1 = iVar15 + -1;
                  cVar10 = ExclusiveMonitorsStatus();
                }
              } while (cVar10 != '\0');
              if (iVar15 == 1) {
                (**(code **)(*plVar8 + 0x18))(plVar8);
              }
            }
LAB_0011ecf0:
            plVar17 = plVar17 + 2;
          } while (plVar19 != plVar17);
        }
        pthread_rwlock_unlock((pthread_rwlock_t *)(this + 0x28));
      }
      if (plVar18 != (long *)0x0) {
        plVar17 = plVar18 + 1;
        do {
          lVar12 = *plVar17;
          cVar10 = '\x01';
          bVar13 = (bool)ExclusiveMonitorPass(plVar17,0x10);
          if (bVar13) {
            *(int *)plVar17 = (int)lVar12 + -1;
            cVar10 = ExclusiveMonitorsStatus();
          }
        } while (cVar10 != '\0');
        if ((int)lVar12 == 1) {
          (**(code **)(*plVar18 + 0x10))(plVar18);
          piVar1 = (int *)((long)plVar18 + 0xc);
          do {
            iVar15 = *piVar1;
            cVar10 = '\x01';
            bVar13 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar13) {
              *piVar1 = iVar15 + -1;
              cVar10 = ExclusiveMonitorsStatus();
            }
          } while (cVar10 != '\0');
          if (iVar15 == 1) {
            (**(code **)(*plVar18 + 0x18))(plVar18);
          }
        }
      }
      plVar17 = (long *)_mmi_vlog((double)*(float *)(this + 0xb8),6,"VIManager",0xf0,
                                  " mVehicleInfoTrip.trip1 %f  %d",this[0xc4]);
      return plVar17;
    }
    if (param_1 < 10) {
      plVar17 = (long *)*param_3;
      plVar18 = (long *)param_3[1];
      if (plVar18 != (long *)0x0) {
        plVar19 = plVar18 + 1;
        do {
          cVar10 = '\x01';
          bVar13 = (bool)ExclusiveMonitorPass(plVar19,0x10);
          if (bVar13) {
            *(int *)plVar19 = (int)*plVar19 + 1;
            cVar10 = ExclusiveMonitorsStatus();
          }
        } while (cVar10 != '\0');
      }
      puVar7 = (undefined8 *)*plVar17;
      if ((ulong)(plVar17[1] - (long)puVar7) < 0x10) {
                    /* try { // try from 0011f5ac to 0011f5af has its CatchHandler @ 0011fa30 */
        plVar17 = (long *)_mmi_vlog(3,"VIManager",0x11a,
                                    "onRpcNotify data size incomplete: expected %zu, got %zu",0x10);
      }
      else {
        local_10 = *puVar7;
        local_8 = puVar7[1];
        *(undefined8 *)(this + 0xec) = local_10;
        *(undefined8 *)(this + 0xf4) = local_8;
        this[0xfc] = (VehicleInfoManager)0x1;
        do {
          iVar15 = pthread_rwlock_rdlock((pthread_rwlock_t *)(this + 0x28));
        } while (iVar15 == 0xb);
        if (iVar15 == 0x23) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0011fa34 to 0011fa37 has its CatchHandler @ 0011fa30 */
          std::__throw_system_error(0x23);
        }
        plVar17 = *(long **)(this + 0x60);
        plVar19 = *(long **)(this + 0x68);
        if (plVar17 != plVar19) {
          do {
            plVar6 = (long *)*plVar17;
            plVar8 = (long *)plVar17[1];
            if (plVar8 != (long *)0x0) {
              piVar1 = (int *)((long)plVar8 + 0xc);
              do {
                cVar10 = '\x01';
                bVar13 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                if (bVar13) {
                  *piVar1 = *piVar1 + 1;
                  cVar10 = ExclusiveMonitorsStatus();
                }
              } while (cVar10 != '\0');
              plVar2 = plVar8 + 1;
              iVar15 = (int)*plVar2;
              if (iVar15 == 0) {
LAB_0011f334:
                if (plVar8 == (long *)0x0) goto LAB_0011f0e4;
              }
              else {
                iVar11 = (int)*plVar2;
                bVar13 = false;
                if (iVar11 == iVar15) {
                  cVar10 = '\x01';
                  bVar13 = (bool)ExclusiveMonitorPass(plVar2,0x10);
                  if (bVar13) {
                    *(int *)plVar2 = iVar15 + 1;
                    cVar10 = ExclusiveMonitorsStatus();
                  }
                  bVar13 = cVar10 == '\0';
                }
                while (!bVar13) {
                  if (iVar11 == 0) goto LAB_0011f334;
                  iVar15 = iVar11 + 1;
                  iVar4 = (int)*plVar2;
                  bVar14 = iVar4 == iVar11;
                  bVar13 = false;
                  iVar11 = iVar4;
                  if (bVar14) {
                    cVar10 = '\x01';
                    bVar13 = (bool)ExclusiveMonitorPass(plVar2,0x10);
                    if (bVar13) {
                      *(int *)plVar2 = iVar15;
                      cVar10 = ExclusiveMonitorsStatus();
                    }
                    bVar13 = cVar10 == '\0';
                  }
                }
                if ((int)*plVar2 != 0 && plVar6 != (long *)0x0) {
                    /* try { // try from 0011f0ac to 0011f0af has its CatchHandler @ 0011fa88 */
                  (**(code **)(*plVar6 + 0x20))(plVar6,&local_10);
                }
                do {
                  lVar12 = *plVar2;
                  cVar10 = '\x01';
                  bVar13 = (bool)ExclusiveMonitorPass(plVar2,0x10);
                  if (bVar13) {
                    *(int *)plVar2 = (int)lVar12 + -1;
                    cVar10 = ExclusiveMonitorsStatus();
                  }
                } while (cVar10 != '\0');
                if ((int)lVar12 == 1) {
                  (**(code **)(*plVar8 + 0x10))(plVar8);
                  do {
                    iVar15 = *piVar1;
                    cVar10 = '\x01';
                    bVar13 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                    if (bVar13) {
                      *piVar1 = iVar15 + -1;
                      cVar10 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar10 != '\0');
                  if (iVar15 == 1) {
                    (**(code **)(*plVar8 + 0x18))(plVar8);
                  }
                }
              }
              do {
                iVar15 = *piVar1;
                cVar10 = '\x01';
                bVar13 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                if (bVar13) {
                  *piVar1 = iVar15 + -1;
                  cVar10 = ExclusiveMonitorsStatus();
                }
              } while (cVar10 != '\0');
              if (iVar15 == 1) {
                (**(code **)(*plVar8 + 0x18))(plVar8);
              }
            }
LAB_0011f0e4:
            plVar17 = plVar17 + 2;
          } while (plVar19 != plVar17);
        }
        uVar16 = pthread_rwlock_unlock((pthread_rwlock_t *)(this + 0x28));
        plVar17 = (long *)(ulong)uVar16;
      }
      if (plVar18 == (long *)0x0) {
        return plVar17;
      }
      plVar17 = plVar18 + 1;
      do {
        lVar12 = *plVar17;
        cVar10 = '\x01';
        bVar13 = (bool)ExclusiveMonitorPass(plVar17,0x10);
        if (bVar13) {
          *(int *)plVar17 = (int)lVar12 + -1;
          cVar10 = ExclusiveMonitorsStatus();
        }
      } while (cVar10 != '\0');
      if ((int)lVar12 != 1) {
        return plVar17;
      }
      (**(code **)(*plVar18 + 0x10))(plVar18);
      puVar3 = (uint *)((long)plVar18 + 0xc);
      do {
        plVar17 = (long *)(ulong)*puVar3;
        cVar10 = '\x01';
        bVar13 = (bool)ExclusiveMonitorPass(puVar3,0x10);
        if (bVar13) {
          *puVar3 = *puVar3 - 1;
          cVar10 = ExclusiveMonitorsStatus();
        }
      } while (cVar10 != '\0');
    }
    else {
      if (param_1 != 0xb) goto LAB_0011edb8;
      plVar17 = (long *)*param_3;
      plVar18 = (long *)param_3[1];
      if (plVar18 != (long *)0x0) {
        plVar19 = plVar18 + 1;
        do {
          cVar10 = '\x01';
          bVar13 = (bool)ExclusiveMonitorPass(plVar19,0x10);
          if (bVar13) {
            *(int *)plVar19 = (int)*plVar19 + 1;
            cVar10 = ExclusiveMonitorsStatus();
          }
        } while (cVar10 != '\0');
      }
      puVar5 = (undefined4 *)*plVar17;
      if ((ulong)(plVar17[1] - (long)puVar5) < 4) {
                    /* try { // try from 0011f54c to 0011f54f has its CatchHandler @ 0011fa90 */
        plVar17 = (long *)_mmi_vlog(3,"VIManager",0x11a,
                                    "onRpcNotify data size incomplete: expected %zu, got %zu",4);
      }
      else {
        uVar9 = *puVar5;
        *(undefined4 *)(this + 0xfe) = uVar9;
        this[0x102] = (VehicleInfoManager)0x1;
        local_10 = CONCAT44(local_10._4_4_,uVar9);
        do {
          iVar15 = pthread_rwlock_rdlock((pthread_rwlock_t *)(this + 0x28));
        } while (iVar15 == 0xb);
        if (iVar15 == 0x23) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0011f9ec to 0011f9ef has its CatchHandler @ 0011fa90 */
          std::__throw_system_error(0x23);
        }
        plVar17 = *(long **)(this + 0x60);
        plVar19 = *(long **)(this + 0x68);
        if (plVar17 != plVar19) {
          do {
            plVar6 = (long *)*plVar17;
            plVar8 = (long *)plVar17[1];
            if (plVar8 != (long *)0x0) {
              piVar1 = (int *)((long)plVar8 + 0xc);
              do {
                cVar10 = '\x01';
                bVar13 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                if (bVar13) {
                  *piVar1 = *piVar1 + 1;
                  cVar10 = ExclusiveMonitorsStatus();
                }
              } while (cVar10 != '\0');
              plVar2 = plVar8 + 1;
              iVar15 = (int)*plVar2;
              if (iVar15 == 0) {
LAB_0011f3c0:
                if (plVar8 == (long *)0x0) goto LAB_0011e8fc;
              }
              else {
                iVar11 = (int)*plVar2;
                bVar13 = false;
                if (iVar11 == iVar15) {
                  cVar10 = '\x01';
                  bVar13 = (bool)ExclusiveMonitorPass(plVar2,0x10);
                  if (bVar13) {
                    *(int *)plVar2 = iVar15 + 1;
                    cVar10 = ExclusiveMonitorsStatus();
                  }
                  bVar13 = cVar10 == '\0';
                }
                while (!bVar13) {
                  if (iVar11 == 0) goto LAB_0011f3c0;
                  iVar15 = iVar11 + 1;
                  iVar4 = (int)*plVar2;
                  bVar14 = iVar4 == iVar11;
                  bVar13 = false;
                  iVar11 = iVar4;
                  if (bVar14) {
                    cVar10 = '\x01';
                    bVar13 = (bool)ExclusiveMonitorPass(plVar2,0x10);
                    if (bVar13) {
                      *(int *)plVar2 = iVar15;
                      cVar10 = ExclusiveMonitorsStatus();
                    }
                    bVar13 = cVar10 == '\0';
                  }
                }
                if (plVar6 != (long *)0x0 && (int)*plVar2 != 0) {
                    /* try { // try from 0011e8c4 to 0011e8c7 has its CatchHandler @ 0011fa80 */
                  (**(code **)(*plVar6 + 0x28))(plVar6,&local_10);
                }
                do {
                  lVar12 = *plVar2;
                  cVar10 = '\x01';
                  bVar13 = (bool)ExclusiveMonitorPass(plVar2,0x10);
                  if (bVar13) {
                    *(int *)plVar2 = (int)lVar12 + -1;
                    cVar10 = ExclusiveMonitorsStatus();
                  }
                } while (cVar10 != '\0');
                if ((int)lVar12 == 1) {
                  (**(code **)(*plVar8 + 0x10))(plVar8);
                  do {
                    iVar15 = *piVar1;
                    cVar10 = '\x01';
                    bVar13 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                    if (bVar13) {
                      *piVar1 = iVar15 + -1;
                      cVar10 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar10 != '\0');
                  if (iVar15 == 1) {
                    (**(code **)(*plVar8 + 0x18))(plVar8);
                  }
                }
              }
              do {
                iVar15 = *piVar1;
                cVar10 = '\x01';
                bVar13 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                if (bVar13) {
                  *piVar1 = iVar15 + -1;
                  cVar10 = ExclusiveMonitorsStatus();
                }
              } while (cVar10 != '\0');
              if (iVar15 == 1) {
                (**(code **)(*plVar8 + 0x18))(plVar8);
              }
            }
LAB_0011e8fc:
            plVar17 = plVar17 + 2;
          } while (plVar19 != plVar17);
        }
        uVar16 = pthread_rwlock_unlock((pthread_rwlock_t *)(this + 0x28));
        plVar17 = (long *)(ulong)uVar16;
      }
      if (plVar18 == (long *)0x0) {
        return plVar17;
      }
      plVar17 = plVar18 + 1;
      do {
        lVar12 = *plVar17;
        cVar10 = '\x01';
        bVar13 = (bool)ExclusiveMonitorPass(plVar17,0x10);
        if (bVar13) {
          *(int *)plVar17 = (int)lVar12 + -1;
          cVar10 = ExclusiveMonitorsStatus();
        }
      } while (cVar10 != '\0');
      if ((int)lVar12 != 1) {
        return plVar17;
      }
      (**(code **)(*plVar18 + 0x10))(plVar18);
      puVar3 = (uint *)((long)plVar18 + 0xc);
      do {
        plVar17 = (long *)(ulong)*puVar3;
        cVar10 = '\x01';
        bVar13 = (bool)ExclusiveMonitorPass(puVar3,0x10);
        if (bVar13) {
          *puVar3 = *puVar3 - 1;
          cVar10 = ExclusiveMonitorsStatus();
        }
      } while (cVar10 != '\0');
    }
  }
  if ((int)plVar17 == 1) {
    plVar17 = (long *)(**(code **)(*plVar18 + 0x18))(plVar18);
    return plVar17;
  }
  return plVar17;
}

