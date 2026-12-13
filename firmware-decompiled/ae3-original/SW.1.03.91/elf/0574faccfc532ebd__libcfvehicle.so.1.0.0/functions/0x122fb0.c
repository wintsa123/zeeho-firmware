// 功能：VehicleInfoManager：注册 Observer。
// rea decompile_all
// name: mmi::vehicle::VehicleInfoManager::registerObserver
// address: 0x122fb0
// body: available
// range: 0x122fb0-0x123483 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: dbf6e270db08ac1fba7524aaccafd4397790872c4c943adbc489390d35ee3d79
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x123480 to 0x111220 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001233d4) */
/* WARNING: Removing unreachable block (ram,0x001232a0) */
/* WARNING: Removing unreachable block (ram,0x001232b0) */
/* WARNING: Removing unreachable block (ram,0x00123114) */
/* WARNING: Removing unreachable block (ram,0x001233e4) */
/* WARNING: Removing unreachable block (ram,0x001233f4) */
/* mmi::vehicle::VehicleInfoManager::registerObserver(std::shared_ptr<mmi::vehicle::IVehichleInfoObserver>)
    */

undefined8 __thiscall
mmi::vehicle::VehicleInfoManager::registerObserver(VehicleInfoManager *this,long *param_2)

{
  pthread_rwlock_t *__rwlock;
  long *plVar1;
  int *piVar2;
  char cVar3;
  long lVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  long *plVar8;
  vector<std::weak_ptr<mmi::vehicle::IVehichleInfoObserver>,std::allocator<std::weak_ptr<mmi::vehicle::IVehichleInfoObserver>>>
  *pvVar9;
  long *local_18;
  long local_10;
  long *local_8;
  
  _mmi_vlog(6,"VIManager",0xa7,"registerObserver");
  if (*param_2 == 0) {
    return 0xffffffea;
  }
  __rwlock = (pthread_rwlock_t *)(this + 0x28);
  iVar6 = pthread_rwlock_wrlock(__rwlock);
  if (iVar6 == 0x23) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(0x23);
  }
  pvVar9 = (vector<std::weak_ptr<mmi::vehicle::IVehichleInfoObserver>,std::allocator<std::weak_ptr<mmi::vehicle::IVehichleInfoObserver>>>
            *)(this + 0x60);
  local_18 = *(long **)pvVar9;
LAB_00123028:
  plVar8 = *(long **)(this + 0x68);
  if (plVar8 != local_18) {
    while (plVar8 = (long *)local_18[1], plVar8 != (long *)0x0) {
      plVar1 = plVar8 + 1;
      iVar6 = (int)*plVar1;
      if (iVar6 == 0) break;
      iVar7 = (int)*plVar1;
      bVar5 = false;
      if (iVar7 == iVar6) {
        cVar3 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar5) {
          *(int *)plVar1 = iVar6 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
        bVar5 = cVar3 == '\0';
      }
      while (!bVar5) {
        if (iVar7 == 0) goto LAB_0012323c;
        lVar4 = *plVar1;
        bVar5 = false;
        if ((int)lVar4 == iVar7) {
          cVar3 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar5) {
            *(int *)plVar1 = iVar7 + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
          bVar5 = cVar3 == '\0';
        }
        iVar7 = (int)lVar4;
      }
      if (((int)*plVar1 == 0) || (*local_18 == 0)) {
        local_18 = (long *)std::
                           vector<std::weak_ptr<mmi::vehicle::IVehichleInfoObserver>,std::allocator<std::weak_ptr<mmi::vehicle::IVehichleInfoObserver>>>
                           ::_M_erase(pvVar9);
        do {
          lVar4 = *plVar1;
          cVar3 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar5) {
            *(int *)plVar1 = (int)lVar4 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if ((int)lVar4 != 1) goto LAB_00123028;
        (**(code **)(*plVar8 + 0x10))(plVar8);
        piVar2 = (int *)((long)plVar8 + 0xc);
        do {
          iVar6 = *piVar2;
          cVar3 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar5) {
            *piVar2 = iVar6 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
      }
      else {
        if (*param_2 == *local_18) {
          do {
            lVar4 = *plVar1;
            cVar3 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar5) {
              *(int *)plVar1 = (int)lVar4 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if ((int)lVar4 == 1) {
            (**(code **)(*plVar8 + 0x10))(plVar8);
            piVar2 = (int *)((long)plVar8 + 0xc);
            do {
              iVar6 = *piVar2;
              cVar3 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
              if (bVar5) {
                *piVar2 = iVar6 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if (iVar6 == 1) {
              (**(code **)(*plVar8 + 0x18))(plVar8);
            }
          }
          pthread_rwlock_unlock(__rwlock);
          return 0;
        }
        local_18 = local_18 + 2;
        do {
          lVar4 = *plVar1;
          cVar3 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar5) {
            *(int *)plVar1 = (int)lVar4 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if ((int)lVar4 != 1) goto LAB_00123028;
        (**(code **)(*plVar8 + 0x10))(plVar8);
        piVar2 = (int *)((long)plVar8 + 0xc);
        do {
          iVar6 = *piVar2;
          cVar3 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar5) {
            *piVar2 = iVar6 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
      }
      if (iVar6 != 1) goto LAB_00123028;
      (**(code **)(*plVar8 + 0x18))(plVar8);
      plVar8 = *(long **)(this + 0x68);
      if (plVar8 == local_18) goto LAB_001230f8;
    }
LAB_0012323c:
    local_18 = (long *)std::
                       vector<std::weak_ptr<mmi::vehicle::IVehichleInfoObserver>,std::allocator<std::weak_ptr<mmi::vehicle::IVehichleInfoObserver>>>
                       ::_M_erase(pvVar9);
    goto LAB_00123028;
  }
LAB_001230f8:
  local_10 = *param_2;
  local_8 = (long *)param_2[1];
  if (local_8 == (long *)0x0) {
    if (plVar8 == *(long **)(this + 0x70)) goto LAB_00123388;
  }
  else {
    piVar2 = (int *)((long)local_8 + 0xc);
    do {
      cVar3 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar5) {
        *piVar2 = *piVar2 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    plVar8 = *(long **)(this + 0x68);
    if (plVar8 == *(long **)(this + 0x70)) {
LAB_00123388:
                    /* try { // try from 00123390 to 00123393 has its CatchHandler @ 00123484 */
      std::
      vector<std::weak_ptr<mmi::vehicle::IVehichleInfoObserver>,std::allocator<std::weak_ptr<mmi::vehicle::IVehichleInfoObserver>>>
      ::_M_realloc_insert<std::weak_ptr<mmi::vehicle::IVehichleInfoObserver>>
                ((vector<std::weak_ptr<mmi::vehicle::IVehichleInfoObserver>,std::allocator<std::weak_ptr<mmi::vehicle::IVehichleInfoObserver>>>
                  *)(this + 0x60),plVar8,&local_10);
      if (local_8 != (long *)0x0) {
        piVar2 = (int *)((long)local_8 + 0xc);
        do {
          iVar6 = *piVar2;
          cVar3 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar5) {
            *piVar2 = iVar6 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar6 == 1) {
          (**(code **)(*local_8 + 0x18))();
        }
      }
      goto LAB_0012313c;
    }
  }
  *plVar8 = local_10;
  plVar8[1] = (long)local_8;
  *(long **)(this + 0x68) = plVar8 + 2;
LAB_0012313c:
  pthread_rwlock_unlock(__rwlock);
  _mmi_vlog(6,"VIManager",0xba,
            "registerObserver isSyncBms %d isSyncTrip %d isSyncPowerConsumption %d isSyncTodayTrip %d "
            ,this[0xb4],this[0xc4],this[0xe8],this[0xfc]);
  if (this[0xb4] != (VehicleInfoManager)0x0) {
    (*(code *)**(undefined8 **)*param_2)((undefined8 *)*param_2,this + 0xa8);
  }
  if (this[0xc4] != (VehicleInfoManager)0x0) {
    (**(code **)(*(long *)*param_2 + 0x10))((long *)*param_2,this + 0xb8);
  }
  if (this[0xd4] != (VehicleInfoManager)0x0) {
    (**(code **)(*(long *)*param_2 + 8))((long *)*param_2,this + 200);
  }
  if (this[0xe8] != (VehicleInfoManager)0x0) {
    (**(code **)(*(long *)*param_2 + 0x20))((long *)*param_2,this + 0xec);
  }
  if (this[0xfc] != (VehicleInfoManager)0x0) {
    (**(code **)(*(long *)*param_2 + 0x18))((long *)*param_2,this + 0xd8);
  }
  if (this[0x102] == (VehicleInfoManager)0x0) {
    return 0;
  }
  (**(code **)(*(long *)*param_2 + 0x28))((long *)*param_2,this + 0xfe);
  return 0;
}

