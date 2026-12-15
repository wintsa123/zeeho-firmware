// 功能：VehicleInfoManager：注销 Observer。
// rea decompile_all
// name: mmi::vehicle::VehicleInfoManager::unregisterObserver
// address: 0x122ba8
// body: available
// range: 0x122ba8-0x122dcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: dbf6e270db08ac1fba7524aaccafd4397790872c4c943adbc489390d35ee3d79
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x122dcc to 0x111220 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00122d50) */
/* WARNING: Removing unreachable block (ram,0x00122d60) */
/* mmi::vehicle::VehicleInfoManager::unregisterObserver(std::shared_ptr<mmi::vehicle::IVehichleInfoObserver>)
    */

undefined8 __thiscall
mmi::vehicle::VehicleInfoManager::unregisterObserver(VehicleInfoManager *this,long *param_2)

{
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
  long *local_8;
  
  _mmi_vlog(6,"VIManager",0xd1,"unregisterObserver");
  iVar6 = pthread_rwlock_wrlock((pthread_rwlock_t *)(this + 0x28));
  if (iVar6 == 0x23) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(0x23);
  }
  pvVar9 = (vector<std::weak_ptr<mmi::vehicle::IVehichleInfoObserver>,std::allocator<std::weak_ptr<mmi::vehicle::IVehichleInfoObserver>>>
            *)(this + 0x60);
  local_8 = *(long **)pvVar9;
LAB_00122c14:
  do {
    if (local_8 == *(long **)(this + 0x68)) {
LAB_00122cd0:
      pthread_rwlock_unlock((pthread_rwlock_t *)(this + 0x28));
      return 0;
    }
LAB_00122c20:
    plVar8 = (long *)local_8[1];
    if (plVar8 == (long *)0x0) {
LAB_00122cb8:
      local_8 = (long *)std::
                        vector<std::weak_ptr<mmi::vehicle::IVehichleInfoObserver>,std::allocator<std::weak_ptr<mmi::vehicle::IVehichleInfoObserver>>>
                        ::_M_erase(pvVar9);
      if (local_8 == *(long **)(this + 0x68)) goto LAB_00122cd0;
      goto LAB_00122c20;
    }
    plVar1 = plVar8 + 1;
    iVar6 = (int)*plVar1;
    if (iVar6 == 0) goto LAB_00122cb8;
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
      if (iVar7 == 0) goto LAB_00122cb8;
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
    if ((((int)*plVar1 == 0) || (*local_8 == 0)) || (*param_2 == *local_8)) goto LAB_00122cfc;
    local_8 = local_8 + 2;
    do {
      lVar4 = *plVar1;
      cVar3 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar5) {
        *(int *)plVar1 = (int)lVar4 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  } while ((int)lVar4 != 1);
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
  goto LAB_00122d80;
LAB_00122cfc:
  local_8 = (long *)std::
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
LAB_00122d80:
    if (iVar6 == 1) {
      (**(code **)(*plVar8 + 0x18))(plVar8);
    }
  }
  goto LAB_00122c14;
}

