// 功能：析构 P2CService 对象。
// rea decompile_all
// name: CarbitECSDK::P2CService::~P2CService
// address: 0x231140
// body: available
// range: 0x231140-0x2318c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x231664 to 0x1ec420 CarbitECSDK::PXCService::~PXCService (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x002315ac) */
/* WARNING: Removing unreachable block (ram,0x002315bc) */
/* WARNING: Removing unreachable block (ram,0x00231458) */
/* WARNING: Removing unreachable block (ram,0x00231468) */
/* WARNING: Removing unreachable block (ram,0x0023136c) */
/* WARNING: Removing unreachable block (ram,0x0023137c) */
/* WARNING: Removing unreachable block (ram,0x00231218) */
/* WARNING: Removing unreachable block (ram,0x00231228) */
/* WARNING: Removing unreachable block (ram,0x002312d0) */
/* WARNING: Removing unreachable block (ram,0x002312e0) */
/* WARNING: Removing unreachable block (ram,0x00231830) */
/* WARNING: Removing unreachable block (ram,0x00231840) */
/* WARNING: Removing unreachable block (ram,0x00231510) */
/* WARNING: Removing unreachable block (ram,0x00231520) */
/* WARNING: Removing unreachable block (ram,0x002317a0) */
/* WARNING: Removing unreachable block (ram,0x002317b0) */
/* CarbitECSDK::P2CService::~P2CService() */

void __thiscall CarbitECSDK::P2CService::~P2CService(P2CService *this)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  int *piVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  char cVar8;
  bool bVar9;
  long lVar10;
  void *pvVar11;
  long lVar12;
  long *plVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  long *plVar16;
  long lVar17;
  long lVar18;
  long *plVar19;
  
  *(undefined ***)this = &PTR__P2CService_004ad398;
  *(undefined ***)(this + 0x38) = &PTR_onRecv_004ad408;
  *(undefined ***)(this + 0x60) = &PTR_onEventDone_004ad430;
  stop(this);
  std::condition_variable::~condition_variable((condition_variable *)(this + 0x2f0));
  std::condition_variable::~condition_variable((condition_variable *)(this + 0x2c0));
  std::condition_variable::~condition_variable((condition_variable *)(this + 0x290));
  std::condition_variable::~condition_variable((condition_variable *)(this + 0x260));
  std::condition_variable::~condition_variable((condition_variable *)(this + 0x230));
  plVar19 = *(long **)(this + 0x228);
  lVar17 = *(long *)(this + 0x1f0);
  lVar6 = *(long *)(this + 0x200);
  plVar13 = *(long **)(this + 0x208);
  lVar7 = *(long *)(this + 0x210);
  lVar18 = *(long *)(this + 0x218);
  plVar3 = plVar13;
joined_r0x002311cc:
  plVar3 = plVar3 + 1;
  if (plVar3 < plVar19) {
    lVar12 = *plVar3;
    lVar1 = lVar12 + 0x200;
    do {
      while (plVar16 = *(long **)(lVar12 + 8), plVar16 == (long *)0x0) {
LAB_00231200:
        lVar12 = lVar12 + 0x10;
        if (lVar1 == lVar12) goto joined_r0x002311cc;
      }
      plVar2 = plVar16 + 1;
      do {
        lVar10 = *plVar2;
        cVar8 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(plVar2,0x10);
        if (bVar9) {
          *(int *)plVar2 = (int)lVar10 + -1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      if ((int)lVar10 != 1) goto LAB_00231200;
      (**(code **)(*plVar16 + 0x10))(plVar16);
      piVar4 = (int *)((long)plVar16 + 0xc);
      do {
        iVar5 = *piVar4;
        cVar8 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(piVar4,0x10);
        if (bVar9) {
          *piVar4 = iVar5 + -1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      if (iVar5 != 1) goto LAB_00231200;
      lVar12 = lVar12 + 0x10;
      (**(code **)(*plVar16 + 0x18))(plVar16);
    } while (lVar1 != lVar12);
    goto joined_r0x002311cc;
  }
  if (plVar13 != plVar19) {
joined_r0x00231290:
    if (lVar17 != lVar6) {
      do {
        plVar13 = *(long **)(lVar17 + 8);
        if (plVar13 != (long *)0x0) {
          plVar3 = plVar13 + 1;
          do {
            lVar1 = *plVar3;
            cVar8 = '\x01';
            bVar9 = (bool)ExclusiveMonitorPass(plVar3,0x10);
            if (bVar9) {
              *(int *)plVar3 = (int)lVar1 + -1;
              cVar8 = ExclusiveMonitorsStatus();
            }
          } while (cVar8 != '\0');
          if ((int)lVar1 == 1) {
            (**(code **)(*plVar13 + 0x10))(plVar13);
            piVar4 = (int *)((long)plVar13 + 0xc);
            do {
              iVar5 = *piVar4;
              cVar8 = '\x01';
              bVar9 = (bool)ExclusiveMonitorPass(piVar4,0x10);
              if (bVar9) {
                *piVar4 = iVar5 + -1;
                cVar8 = ExclusiveMonitorsStatus();
              }
            } while (cVar8 != '\0');
            if (iVar5 == 1) goto code_r0x00231304;
          }
        }
        lVar17 = lVar17 + 0x10;
        if (lVar6 == lVar17) break;
      } while( true );
    }
    goto joined_r0x00231328;
  }
  for (; lVar17 != lVar7; lVar17 = lVar17 + 0x10) {
    plVar13 = *(long **)(lVar17 + 8);
    if (plVar13 != (long *)0x0) {
      plVar3 = plVar13 + 1;
      do {
        lVar18 = *plVar3;
        cVar8 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(plVar3,0x10);
        if (bVar9) {
          *(int *)plVar3 = (int)lVar18 + -1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      if ((int)lVar18 == 1) {
        (**(code **)(*plVar13 + 0x10))(plVar13);
        piVar4 = (int *)((long)plVar13 + 0xc);
        do {
          iVar5 = *piVar4;
          cVar8 = '\x01';
          bVar9 = (bool)ExclusiveMonitorPass(piVar4,0x10);
          if (bVar9) {
            *piVar4 = iVar5 + -1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
        if (iVar5 == 1) {
          (**(code **)(*plVar13 + 0x18))(plVar13);
        }
      }
    }
  }
LAB_002313bc:
  pvVar11 = *(void **)(this + 0x1e0);
  if (pvVar11 != (void *)0x0) {
    lVar17 = *(long *)(this + 0x228);
    puVar15 = *(undefined8 **)(this + 0x208);
    if (*(undefined8 **)(this + 0x208) < (undefined8 *)(lVar17 + 8U)) {
      do {
        puVar14 = puVar15 + 1;
        operator_delete((void *)*puVar15);
        puVar15 = puVar14;
      } while (puVar14 < (undefined8 *)(lVar17 + 8U));
      pvVar11 = *(void **)(this + 0x1e0);
    }
    operator_delete(pvVar11);
  }
  lVar6 = *(long *)(this + 0x1b0);
  plVar13 = *(long **)(this + 0x1b8);
  plVar19 = *(long **)(this + 0x1d8);
  lVar17 = *(long *)(this + 0x1a0);
  lVar7 = *(long *)(this + 0x1c0);
  lVar18 = *(long *)(this + 0x1c8);
  plVar3 = plVar13;
joined_r0x0023140c:
  plVar3 = plVar3 + 1;
  if (plVar3 < plVar19) {
    lVar12 = *plVar3;
    lVar1 = lVar12 + 0x200;
    do {
      while (plVar16 = *(long **)(lVar12 + 8), plVar16 == (long *)0x0) {
LAB_00231440:
        lVar12 = lVar12 + 0x10;
        if (lVar1 == lVar12) goto joined_r0x0023140c;
      }
      plVar2 = plVar16 + 1;
      do {
        lVar10 = *plVar2;
        cVar8 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(plVar2,0x10);
        if (bVar9) {
          *(int *)plVar2 = (int)lVar10 + -1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      if ((int)lVar10 != 1) goto LAB_00231440;
      (**(code **)(*plVar16 + 0x10))(plVar16);
      piVar4 = (int *)((long)plVar16 + 0xc);
      do {
        iVar5 = *piVar4;
        cVar8 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(piVar4,0x10);
        if (bVar9) {
          *piVar4 = iVar5 + -1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      if (iVar5 != 1) goto LAB_00231440;
      lVar12 = lVar12 + 0x10;
      (**(code **)(*plVar16 + 0x18))(plVar16);
    } while (lVar1 != lVar12);
    goto joined_r0x0023140c;
  }
  if (plVar13 != plVar19) {
joined_r0x002314d0:
    if (lVar17 != lVar6) {
      do {
        plVar13 = *(long **)(lVar17 + 8);
        if (plVar13 != (long *)0x0) {
          plVar3 = plVar13 + 1;
          do {
            lVar1 = *plVar3;
            cVar8 = '\x01';
            bVar9 = (bool)ExclusiveMonitorPass(plVar3,0x10);
            if (bVar9) {
              *(int *)plVar3 = (int)lVar1 + -1;
              cVar8 = ExclusiveMonitorsStatus();
            }
          } while (cVar8 != '\0');
          if ((int)lVar1 == 1) {
            (**(code **)(*plVar13 + 0x10))(plVar13);
            piVar4 = (int *)((long)plVar13 + 0xc);
            do {
              iVar5 = *piVar4;
              cVar8 = '\x01';
              bVar9 = (bool)ExclusiveMonitorPass(piVar4,0x10);
              if (bVar9) {
                *piVar4 = iVar5 + -1;
                cVar8 = ExclusiveMonitorsStatus();
              }
            } while (cVar8 != '\0');
            if (iVar5 == 1) goto code_r0x00231544;
          }
        }
        lVar17 = lVar17 + 0x10;
        if (lVar6 == lVar17) break;
      } while( true );
    }
    goto joined_r0x00231568;
  }
  for (; lVar17 != lVar7; lVar17 = lVar17 + 0x10) {
    plVar13 = *(long **)(lVar17 + 8);
    if (plVar13 != (long *)0x0) {
      plVar3 = plVar13 + 1;
      do {
        lVar18 = *plVar3;
        cVar8 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(plVar3,0x10);
        if (bVar9) {
          *(int *)plVar3 = (int)lVar18 + -1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      if ((int)lVar18 == 1) {
        (**(code **)(*plVar13 + 0x10))(plVar13);
        piVar4 = (int *)((long)plVar13 + 0xc);
        do {
          iVar5 = *piVar4;
          cVar8 = '\x01';
          bVar9 = (bool)ExclusiveMonitorPass(piVar4,0x10);
          if (bVar9) {
            *piVar4 = iVar5 + -1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
        if (iVar5 == 1) {
          (**(code **)(*plVar13 + 0x18))(plVar13);
        }
      }
    }
  }
LAB_002315fc:
  pvVar11 = *(void **)(this + 400);
  if (pvVar11 != (void *)0x0) {
    lVar17 = *(long *)(this + 0x1d8);
    puVar15 = *(undefined8 **)(this + 0x1b8);
    if (*(undefined8 **)(this + 0x1b8) < (undefined8 *)(lVar17 + 8U)) {
      do {
        puVar14 = puVar15 + 1;
        operator_delete((void *)*puVar15);
        puVar15 = puVar14;
      } while (puVar14 < (undefined8 *)(lVar17 + 8U));
      pvVar11 = *(void **)(this + 400);
    }
    operator_delete(pvVar11);
  }
  std::
  deque<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
  ::~deque((deque<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
            *)(this + 0x140));
  std::
  deque<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
  ::~deque((deque<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
            *)(this + 0xf0));
  std::
  deque<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
  ::~deque((deque<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
            *)(this + 0xa0));
  PXCService::~PXCService((PXCService *)this);
  return;
code_r0x00231304:
  lVar17 = lVar17 + 0x10;
  (**(code **)(*plVar13 + 0x18))(plVar13);
  goto joined_r0x00231290;
joined_r0x00231328:
  if (lVar7 != lVar18) {
    do {
      plVar13 = *(long **)(lVar18 + 8);
      if (plVar13 != (long *)0x0) {
        plVar3 = plVar13 + 1;
        do {
          lVar17 = *plVar3;
          cVar8 = '\x01';
          bVar9 = (bool)ExclusiveMonitorPass(plVar3,0x10);
          if (bVar9) {
            *(int *)plVar3 = (int)lVar17 + -1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
        if ((int)lVar17 == 1) {
          (**(code **)(*plVar13 + 0x10))(plVar13);
          piVar4 = (int *)((long)plVar13 + 0xc);
          do {
            iVar5 = *piVar4;
            cVar8 = '\x01';
            bVar9 = (bool)ExclusiveMonitorPass(piVar4,0x10);
            if (bVar9) {
              *piVar4 = iVar5 + -1;
              cVar8 = ExclusiveMonitorsStatus();
            }
          } while (cVar8 != '\0');
          if (iVar5 == 1) goto code_r0x002313a0;
        }
      }
      lVar18 = lVar18 + 0x10;
      if (lVar7 == lVar18) break;
    } while( true );
  }
  goto LAB_002313bc;
code_r0x002313a0:
  lVar18 = lVar18 + 0x10;
  (**(code **)(*plVar13 + 0x18))(plVar13);
  goto joined_r0x00231328;
code_r0x00231544:
  lVar17 = lVar17 + 0x10;
  (**(code **)(*plVar13 + 0x18))(plVar13);
  goto joined_r0x002314d0;
joined_r0x00231568:
  if (lVar7 != lVar18) {
    do {
      plVar13 = *(long **)(lVar18 + 8);
      if (plVar13 != (long *)0x0) {
        plVar3 = plVar13 + 1;
        do {
          lVar17 = *plVar3;
          cVar8 = '\x01';
          bVar9 = (bool)ExclusiveMonitorPass(plVar3,0x10);
          if (bVar9) {
            *(int *)plVar3 = (int)lVar17 + -1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
        if ((int)lVar17 == 1) {
          (**(code **)(*plVar13 + 0x10))(plVar13);
          piVar4 = (int *)((long)plVar13 + 0xc);
          do {
            iVar5 = *piVar4;
            cVar8 = '\x01';
            bVar9 = (bool)ExclusiveMonitorPass(piVar4,0x10);
            if (bVar9) {
              *piVar4 = iVar5 + -1;
              cVar8 = ExclusiveMonitorsStatus();
            }
          } while (cVar8 != '\0');
          if (iVar5 == 1) goto code_r0x002315e0;
        }
      }
      lVar18 = lVar18 + 0x10;
      if (lVar7 == lVar18) break;
    } while( true );
  }
  goto LAB_002315fc;
code_r0x002315e0:
  lVar18 = lVar18 + 0x10;
  (**(code **)(*plVar13 + 0x18))(plVar13);
  goto joined_r0x00231568;
}

