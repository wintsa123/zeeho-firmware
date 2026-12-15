// 功能：功能未能确认；可见对 std::__throw_system_error、DataLinkManager::DataLinkManager 的调用。
// rea decompile_all
// name: mmi::datalink::IDataLinkManager::defaultDataLinkManager
// address: 0x10a2d0
// body: available
// range: 0x10a2d0-0x10a6c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 84329782b9671f0dd1c867146a6b0e2a552bcdf153af0a278543aa5e304b0966
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10a6c4 to 0x106920 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0010a49c) */
/* WARNING: Removing unreachable block (ram,0x0010a4ac) */
/* WARNING: Removing unreachable block (ram,0x0010a678) */
/* WARNING: Removing unreachable block (ram,0x0010a5e0) */
/* WARNING: Removing unreachable block (ram,0x0010a5f0) */
/* WARNING: Removing unreachable block (ram,0x0010a594) */
/* WARNING: Removing unreachable block (ram,0x0010a5a8) */
/* WARNING: Removing unreachable block (ram,0x0010a5b8) */
/* WARNING: Removing unreachable block (ram,0x0010a5c0) */
/* WARNING: Removing unreachable block (ram,0x0010a52c) */
/* WARNING: Removing unreachable block (ram,0x0010a5c4) */
/* WARNING: Removing unreachable block (ram,0x0010a600) */
/* mmi::datalink::IDataLinkManager::defaultDataLinkManager() */

void __thiscall mmi::datalink::IDataLinkManager::defaultDataLinkManager(IDataLinkManager *this)

{
  int *piVar1;
  char cVar2;
  long lVar3;
  bool bVar4;
  int iVar5;
  long *plVar6;
  DataLinkManager *pDVar7;
  long *plVar8;
  int iVar9;
  long *in_x8;
  long *plVar10;
  
  iVar5 = pthread_mutex_lock((pthread_mutex_t *)&DAT_00121210);
  plVar6 = DAT_00121208;
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar5);
  }
  in_x8[1] = (long)DAT_00121208;
  if (plVar6 == (long *)0x0) {
LAB_0010a388:
    *in_x8 = 0;
  }
  else {
    plVar6 = plVar6 + 1;
    iVar5 = (int)*plVar6;
    if (iVar5 == 0) {
LAB_0010a384:
      in_x8[1] = 0;
      goto LAB_0010a388;
    }
    iVar9 = (int)*plVar6;
    bVar4 = false;
    if (iVar9 == iVar5) {
      cVar2 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar6,0x10);
      if (bVar4) {
        *(int *)plVar6 = iVar5 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
      bVar4 = cVar2 == '\0';
    }
    while (pDVar7 = DAT_00121200, !bVar4) {
      if (iVar9 == 0) goto LAB_0010a384;
      lVar3 = *plVar6;
      bVar4 = false;
      if ((int)lVar3 == iVar9) {
        cVar2 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar6,0x10);
        if (bVar4) {
          *(int *)plVar6 = iVar9 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
        bVar4 = cVar2 == '\0';
      }
      iVar9 = (int)lVar3;
    }
    if ((in_x8[1] == 0) || (*(int *)(in_x8[1] + 8) == 0)) goto LAB_0010a388;
    *in_x8 = (long)DAT_00121200;
    if (pDVar7 != (DataLinkManager *)0x0) goto LAB_0010a35c;
  }
                    /* try { // try from 0010a390 to 0010a393 has its CatchHandler @ 0010a6c8 */
  plVar6 = operator_new(0xb8);
  plVar6[1] = 0x100000001;
  *plVar6 = (long)&PTR___Sp_counted_ptr_inplace_00120bd8;
                    /* try { // try from 0010a3b4 to 0010a3b7 has its CatchHandler @ 0010a6fc */
  DataLinkManager::DataLinkManager((DataLinkManager *)(plVar6 + 2));
  pDVar7 = (DataLinkManager *)
           (**(code **)(*plVar6 + 0x20))(plVar6,&std::_Sp_make_shared_tag::typeinfo);
  if ((pDVar7 != (DataLinkManager *)0x0) &&
     ((*(long *)(pDVar7 + 0x10) == 0 || (*(int *)(*(long *)(pDVar7 + 0x10) + 8) == 0)))) {
    *(DataLinkManager **)(pDVar7 + 8) = pDVar7;
    piVar1 = (int *)((long)plVar6 + 0xc);
    do {
      cVar2 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = *piVar1 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    plVar8 = *(long **)(pDVar7 + 0x10);
    piVar1 = (int *)((long)plVar8 + 0xc);
    if (plVar8 != (long *)0x0) {
      do {
        iVar5 = *piVar1;
        cVar2 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar5 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar5 == 1) {
        (**(code **)(*plVar8 + 0x18))();
        *(long **)(pDVar7 + 0x10) = plVar6;
        goto LAB_0010a438;
      }
    }
    *(long **)(pDVar7 + 0x10) = plVar6;
  }
LAB_0010a438:
                    /* try { // try from 0010a43c to 0010a43f has its CatchHandler @ 0010a710 */
  DataLinkManager::initRpcClient(pDVar7);
  *in_x8 = (long)pDVar7;
  plVar8 = (long *)in_x8[1];
  if (plVar6 != (long *)in_x8[1]) {
    plVar8 = plVar6 + 1;
    do {
      cVar2 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar8,0x10);
      if (bVar4) {
        *(int *)plVar8 = (int)*plVar8 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    plVar10 = (long *)in_x8[1];
    plVar8 = plVar10 + 1;
    if (plVar10 == (long *)0x0) {
LAB_0010a494:
      pDVar7 = (DataLinkManager *)*in_x8;
    }
    else {
      do {
        lVar3 = *plVar8;
        cVar2 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar8,0x10);
        if (bVar4) {
          *(int *)plVar8 = (int)lVar3 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if ((int)lVar3 != 1) goto LAB_0010a494;
      (**(code **)(*plVar10 + 0x10))(plVar10);
      piVar1 = (int *)((long)plVar10 + 0xc);
      do {
        iVar5 = *piVar1;
        cVar2 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar5 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar5 != 1) goto LAB_0010a494;
      (**(code **)(*plVar10 + 0x18))(plVar10);
      pDVar7 = (DataLinkManager *)*in_x8;
    }
    in_x8[1] = (long)plVar6;
    plVar8 = plVar6;
  }
  piVar1 = (int *)((long)plVar8 + 0xc);
  DAT_00121200 = pDVar7;
  do {
    cVar2 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar4) {
      *piVar1 = *piVar1 + 1;
      cVar2 = ExclusiveMonitorsStatus();
    }
    plVar10 = DAT_00121208;
  } while (cVar2 != '\0');
  piVar1 = (int *)((long)DAT_00121208 + 0xc);
  if (DAT_00121208 == (long *)0x0) {
LAB_0010a530:
    DAT_00121208 = plVar8;
  }
  else {
    do {
      iVar5 = *piVar1;
      cVar2 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = iVar5 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar5 != 1) goto LAB_0010a530;
    (**(code **)(*plVar10 + 0x18))();
    DAT_00121208 = plVar8;
  }
  do {
    plVar8 = plVar6 + 1;
    lVar3 = *plVar8;
    cVar2 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(plVar8,0x10);
    if (bVar4) {
      *(int *)plVar8 = (int)lVar3 + -1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if ((int)lVar3 == 1) {
    (**(code **)(*plVar6 + 0x10))(plVar6);
    piVar1 = (int *)((long)plVar6 + 0xc);
    do {
      iVar5 = *piVar1;
      cVar2 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = iVar5 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar5 == 1) {
      (**(code **)(*plVar6 + 0x18))(plVar6);
    }
  }
LAB_0010a35c:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00121210);
  return;
}

