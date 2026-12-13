// 功能：DataLinkManager：注销 Handler。
// rea decompile_all
// name: mmi::datalink::DataLinkManager::unregisterHandler
// address: 0x109680
// body: available
// range: 0x109680-0x109873 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 84329782b9671f0dd1c867146a6b0e2a552bcdf153af0a278543aa5e304b0966
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x109730 to 0x1067e0 <EXTERNAL>::pthread_rwlock_unlock (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x109844 to 0x106920 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001097f8) */
/* WARNING: Removing unreachable block (ram,0x00109808) */
/* mmi::datalink::DataLinkManager::unregisterHandler(std::shared_ptr<mmi::datalink::IDataLinkHandler>)
    */

DataLinkManager * __thiscall
mmi::datalink::DataLinkManager::unregisterHandler(DataLinkManager *this,long *param_2)

{
  long *plVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  bool bVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  long *plVar10;
  long *plVar11;
  
  if (*param_2 == 0) {
    return this;
  }
  iVar7 = pthread_rwlock_wrlock((pthread_rwlock_t *)(this + 0x58));
  if (iVar7 == 0x23) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(0x23);
  }
  plVar10 = *(long **)(this + 0x90);
LAB_001096d4:
  if (*(long **)(this + 0x98) == plVar10) {
LAB_00109710:
    uVar8 = pthread_rwlock_unlock((pthread_rwlock_t *)(this + 0x58));
    return (DataLinkManager *)(ulong)uVar8;
  }
  do {
    plVar11 = (long *)plVar10[1];
    if ((plVar11 != (long *)0x0) && (plVar1 = plVar11 + 1, (int)*plVar1 != 0)) {
      iVar7 = (int)*plVar1;
      if (iVar7 == 0) {
LAB_00109830:
        if (*param_2 != 0) break;
      }
      else {
        iVar9 = (int)*plVar1;
        bVar6 = false;
        if (iVar9 == iVar7) {
          cVar3 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar6) {
            *(int *)plVar1 = iVar7 + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
          bVar6 = cVar3 == '\0';
        }
        while (!bVar6) {
          if (iVar9 == 0) goto LAB_00109830;
          lVar5 = *plVar1;
          bVar6 = false;
          if ((int)lVar5 == iVar9) {
            cVar3 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar6) {
              *(int *)plVar1 = iVar9 + 1;
              cVar3 = ExclusiveMonitorsStatus();
            }
            bVar6 = cVar3 == '\0';
          }
          iVar9 = (int)lVar5;
        }
        if ((int)*plVar1 == 0) {
          bVar6 = *param_2 == 0;
        }
        else {
          bVar6 = *param_2 == *plVar10;
        }
        do {
          lVar5 = *plVar1;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar4) {
            *(int *)plVar1 = (int)lVar5 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if ((int)lVar5 == 1) {
          (**(code **)(*plVar11 + 0x10))(plVar11);
          piVar2 = (int *)((long)plVar11 + 0xc);
          do {
            iVar7 = *piVar2;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar4) {
              *piVar2 = iVar7 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (iVar7 == 1) {
            (**(code **)(*plVar11 + 0x18))(plVar11);
          }
        }
        if (!bVar6) {
          plVar10 = plVar10 + 2;
          goto LAB_001096d4;
        }
      }
    }
    plVar10 = (long *)std::
                      vector<std::weak_ptr<mmi::datalink::IDataLinkHandler>,std::allocator<std::weak_ptr<mmi::datalink::IDataLinkHandler>>>
                      ::_M_erase((vector<std::weak_ptr<mmi::datalink::IDataLinkHandler>,std::allocator<std::weak_ptr<mmi::datalink::IDataLinkHandler>>>
                                  *)(this + 0x90),plVar10);
    if (*(long **)(this + 0x98) == plVar10) goto LAB_00109710;
  } while( true );
  plVar10 = plVar10 + 2;
  goto LAB_001096d4;
}

