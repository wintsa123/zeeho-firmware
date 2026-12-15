// 功能：功能未能确认；可见对 std::__throw_system_error、VehicleInfoManager::VehicleInfoManager 的调用。
// rea decompile_all
// name: mmi::vehicle::defaultVehicleInfoManager
// address: 0x123a90
// body: available
// range: 0x123a90-0x123e83 inclusive
// range: 0x123ecc-0x123edf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: dbf6e270db08ac1fba7524aaccafd4397790872c4c943adbc489390d35ee3d79
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x123e5c to 0x111220 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00123cc0) */
/* WARNING: Removing unreachable block (ram,0x00123e28) */
/* WARNING: Removing unreachable block (ram,0x00123ecc) */
/* WARNING: Removing unreachable block (ram,0x00123e48) */
/* WARNING: Removing unreachable block (ram,0x00123cd0) */
/* WARNING: Removing unreachable block (ram,0x00123cfc) */
/* WARNING: Removing unreachable block (ram,0x00123d0c) */
/* WARNING: Removing unreachable block (ram,0x00123cb0) */
/* WARNING: Removing unreachable block (ram,0x00123d60) */
/* WARNING: Removing unreachable block (ram,0x00123cd4) */
/* WARNING: Removing unreachable block (ram,0x00123cd8) */
/* WARNING: Removing unreachable block (ram,0x00123cec) */
/* WARNING: Removing unreachable block (ram,0x00123d78) */
/* WARNING: Removing unreachable block (ram,0x00123df4) */
/* WARNING: Removing unreachable block (ram,0x00123e14) */
/* WARNING: Removing unreachable block (ram,0x00123d88) */
/* mmi::vehicle::defaultVehicleInfoManager() */

void __thiscall mmi::vehicle::defaultVehicleInfoManager(vehicle *this)

{
  char cVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  long *plVar5;
  VehicleInfoManager *this_00;
  long *plVar6;
  int iVar7;
  long *in_x8;
  long *plVar8;
  int *piVar9;
  
  iVar4 = pthread_mutex_lock((pthread_mutex_t *)&DAT_00149408);
  plVar8 = DAT_00149400;
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar4);
  }
  if (DAT_00149400 == (long *)0x0) {
LAB_00123b3c:
    plVar8 = (long *)0x0;
  }
  else {
    plVar5 = DAT_00149400 + 1;
    iVar4 = (int)*plVar5;
    if (iVar4 == 0) goto LAB_00123b3c;
    iVar7 = (int)*plVar5;
    bVar3 = false;
    if (iVar7 == iVar4) {
      cVar1 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar5,0x10);
      if (bVar3) {
        *(int *)plVar5 = iVar4 + 1;
        cVar1 = ExclusiveMonitorsStatus();
      }
      bVar3 = cVar1 == '\0';
    }
    while (!bVar3) {
      if (iVar7 == 0) goto LAB_00123b3c;
      lVar2 = *plVar5;
      bVar3 = false;
      if ((int)lVar2 == iVar7) {
        cVar1 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(plVar5,0x10);
        if (bVar3) {
          *(int *)plVar5 = iVar7 + 1;
          cVar1 = ExclusiveMonitorsStatus();
        }
        bVar3 = cVar1 == '\0';
      }
      iVar7 = (int)lVar2;
    }
    if (((int)*plVar5 != 0) && (DAT_001493f8 != (VehicleInfoManager *)0x0)) {
      *in_x8 = (long)DAT_001493f8;
      in_x8[1] = (long)plVar8;
      goto LAB_00123b18;
    }
  }
                    /* try { // try from 00123b44 to 00123b47 has its CatchHandler @ 00123ebc */
  plVar5 = operator_new(0x118);
  plVar5[1] = 0x100000001;
  *plVar5 = (long)&PTR___Sp_counted_ptr_inplace_00148270;
                    /* try { // try from 00123b68 to 00123b6b has its CatchHandler @ 00123e84 */
  VehicleInfoManager::VehicleInfoManager((VehicleInfoManager *)(plVar5 + 2));
  this_00 = (VehicleInfoManager *)
            (**(code **)(*plVar5 + 0x20))(plVar5,&std::_Sp_make_shared_tag::typeinfo);
  if ((this_00 != (VehicleInfoManager *)0x0) &&
     ((*(long *)(this_00 + 0x10) == 0 || (*(int *)(*(long *)(this_00 + 0x10) + 8) == 0)))) {
    *(VehicleInfoManager **)(this_00 + 8) = this_00;
    piVar9 = (int *)((long)plVar5 + 0xc);
    do {
      cVar1 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar3) {
        *piVar9 = *piVar9 + 1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    plVar6 = *(long **)(this_00 + 0x10);
    piVar9 = (int *)((long)plVar6 + 0xc);
    if (plVar6 != (long *)0x0) {
      do {
        iVar4 = *piVar9;
        cVar1 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
        if (bVar3) {
          *piVar9 = iVar4 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar4 == 1) {
        (**(code **)(*plVar6 + 0x18))();
        *(long **)(this_00 + 0x10) = plVar5;
        goto LAB_00123bec;
      }
    }
    *(long **)(this_00 + 0x10) = plVar5;
  }
LAB_00123bec:
  plVar6 = plVar5 + 1;
  do {
    cVar1 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(plVar6,0x10);
    if (bVar3) {
      *(int *)plVar6 = (int)*plVar6 + 1;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
                    /* try { // try from 00123c0c to 00123c0f has its CatchHandler @ 00123ee0 */
  VehicleInfoManager::initRpcClient(this_00);
  do {
    lVar2 = *plVar6;
    cVar1 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(plVar6,0x10);
    if (bVar3) {
      *(int *)plVar6 = (int)lVar2 + -1;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  piVar9 = (int *)((long)plVar5 + 0xc);
  if ((int)lVar2 == 1) {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    do {
      iVar4 = *piVar9;
      cVar1 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar3) {
        *piVar9 = iVar4 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar4 != 1) goto LAB_00123c34;
    (**(code **)(*plVar5 + 0x18))(plVar5);
    DAT_001493f8 = this_00;
  }
  else {
LAB_00123c34:
    DAT_001493f8 = this_00;
  }
  do {
    piVar9 = (int *)((long)plVar5 + 0xc);
    cVar1 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
    if (bVar3) {
      *piVar9 = *piVar9 + 1;
      cVar1 = ExclusiveMonitorsStatus();
    }
    plVar6 = DAT_00149400;
  } while (cVar1 != '\0');
  piVar9 = (int *)((long)DAT_00149400 + 0xc);
  if (DAT_00149400 != (long *)0x0) {
    do {
      iVar4 = *piVar9;
      cVar1 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar3) {
        *piVar9 = iVar4 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar4 == 1) {
      (**(code **)(*plVar6 + 0x18))();
    }
  }
  DAT_00149400 = plVar5;
  *in_x8 = (long)this_00;
  in_x8[1] = (long)plVar5;
  if (plVar8 != (long *)0x0) {
    plVar5 = plVar8 + 1;
    do {
      lVar2 = *plVar5;
      cVar1 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar5,0x10);
      if (bVar3) {
        *(int *)plVar5 = (int)lVar2 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if ((int)lVar2 == 1) {
      (**(code **)(*plVar8 + 0x10))(plVar8);
      piVar9 = (int *)((long)plVar8 + 0xc);
      do {
        iVar4 = *piVar9;
        cVar1 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
        if (bVar3) {
          *piVar9 = iVar4 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar4 == 1) {
        (**(code **)(*plVar8 + 0x18))(plVar8);
      }
    }
  }
LAB_00123b18:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00149408);
  return;
}

