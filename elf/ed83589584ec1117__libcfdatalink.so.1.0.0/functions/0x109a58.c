// 功能：DataLinkManager：注册 Handler。
// rea decompile_all
// name: mmi::datalink::DataLinkManager::registerHandler
// address: 0x109a58
// body: available
// range: 0x109a58-0x109cf7 inclusive
// range: 0x109d1c-0x109d1f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 84329782b9671f0dd1c867146a6b0e2a552bcdf153af0a278543aa5e304b0966
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x109d1c to 0x106920 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00109b5c) */
/* WARNING: Removing unreachable block (ram,0x00109bcc) */
/* WARNING: Removing unreachable block (ram,0x00109bdc) */
/* WARNING: Removing unreachable block (ram,0x00109cbc) */
/* mmi::datalink::DataLinkManager::registerHandler(std::shared_ptr<mmi::datalink::IDataLinkHandler>)
    */

undefined8 __thiscall
mmi::datalink::DataLinkManager::registerHandler(DataLinkManager *this,long *param_2)

{
  long *plVar1;
  int *piVar2;
  char cVar3;
  long lVar4;
  bool bVar5;
  int iVar6;
  long *plVar7;
  int iVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  long local_10;
  long *local_8;
  
  if (*param_2 == 0) {
    return 0xffffffea;
  }
  iVar6 = pthread_rwlock_wrlock((pthread_rwlock_t *)(this + 0x58));
  if (iVar6 == 0x23) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(0x23);
  }
  plVar7 = *(long **)(this + 0x90);
  while (plVar7 != *(long **)(this + 0x98)) {
    while ((plVar9 = (long *)plVar7[1], plVar9 != (long *)0x0 &&
           (plVar1 = plVar9 + 1, (int)*plVar1 != 0))) {
      iVar6 = (int)*plVar1;
      if (iVar6 == 0) {
LAB_00109bc0:
        lVar11 = 0;
        lVar10 = *param_2;
      }
      else {
        iVar8 = (int)*plVar1;
        bVar5 = false;
        if (iVar8 == iVar6) {
          cVar3 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar5) {
            *(int *)plVar1 = iVar6 + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
          bVar5 = cVar3 == '\0';
        }
        while (!bVar5) {
          if (iVar8 == 0) goto LAB_00109bc0;
          lVar10 = *plVar1;
          bVar5 = false;
          if ((int)lVar10 == iVar8) {
            cVar3 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar5) {
              *(int *)plVar1 = iVar8 + 1;
              cVar3 = ExclusiveMonitorsStatus();
            }
            bVar5 = cVar3 == '\0';
          }
          iVar8 = (int)lVar10;
        }
        lVar11 = 0;
        if ((int)*plVar1 != 0) {
          lVar11 = *plVar7;
        }
        lVar10 = *param_2;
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
          (**(code **)(*plVar9 + 0x10))(plVar9);
          piVar2 = (int *)((long)plVar9 + 0xc);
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
            (**(code **)(*plVar9 + 0x18))(plVar9);
          }
        }
      }
      if (lVar11 == lVar10) goto LAB_00109b84;
      plVar7 = plVar7 + 2;
      if (plVar7 == *(long **)(this + 0x98)) goto LAB_00109b40;
    }
    plVar7 = (long *)std::
                     vector<std::weak_ptr<mmi::datalink::IDataLinkHandler>,std::allocator<std::weak_ptr<mmi::datalink::IDataLinkHandler>>>
                     ::_M_erase((vector<std::weak_ptr<mmi::datalink::IDataLinkHandler>,std::allocator<std::weak_ptr<mmi::datalink::IDataLinkHandler>>>
                                 *)(this + 0x90));
  }
LAB_00109b40:
  local_10 = *param_2;
  local_8 = (long *)param_2[1];
  if (local_8 == (long *)0x0) {
    if (*(long **)(this + 0xa0) == plVar7) goto LAB_00109c48;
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
    plVar7 = *(long **)(this + 0x98);
    if (*(long **)(this + 0xa0) == plVar7) {
LAB_00109c48:
                    /* try { // try from 00109c4c to 00109c4f has its CatchHandler @ 00109cf8 */
      std::
      vector<std::weak_ptr<mmi::datalink::IDataLinkHandler>,std::allocator<std::weak_ptr<mmi::datalink::IDataLinkHandler>>>
      ::_M_realloc_insert<std::weak_ptr<mmi::datalink::IDataLinkHandler>>
                ((vector<std::weak_ptr<mmi::datalink::IDataLinkHandler>,std::allocator<std::weak_ptr<mmi::datalink::IDataLinkHandler>>>
                  *)(this + 0x90),plVar7,&local_10);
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
      goto LAB_00109b84;
    }
  }
  *plVar7 = local_10;
  plVar7[1] = (long)local_8;
  *(long **)(this + 0x98) = plVar7 + 2;
LAB_00109b84:
  pthread_rwlock_unlock((pthread_rwlock_t *)(this + 0x58));
  return 0;
}

