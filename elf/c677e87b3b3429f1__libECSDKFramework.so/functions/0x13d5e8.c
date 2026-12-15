// 功能：析构 ECAudioDataArray 对象。
// rea decompile_all
// name: ECSDKFrameWork::ECAudioDataArray::~ECAudioDataArray
// address: 0x13d5e8
// body: available
// range: 0x13d5e8-0x13d813 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x13d798 to 0x1360d0 <EXTERNAL>::operator.delete (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x13d810 to 0x137f10 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0013d670) */
/* WARNING: Removing unreachable block (ram,0x0013d680) */
/* WARNING: Removing unreachable block (ram,0x0013d728) */
/* WARNING: Removing unreachable block (ram,0x0013d738) */
/* ECSDKFrameWork::ECAudioDataArray::~ECAudioDataArray() */

long * __thiscall ECSDKFrameWork::ECAudioDataArray::~ECAudioDataArray(ECAudioDataArray *this)

{
  uint *puVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  int iVar6;
  uint uVar7;
  long *extraout_x0;
  void *pvVar8;
  void *pvVar9;
  long *plVar10;
  long *plVar11;
  void *pvVar12;
  
  iVar6 = pthread_mutex_lock((pthread_mutex_t *)this);
  if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar6);
  }
  pvVar9 = *(void **)(this + 0x30);
  pvVar12 = *(void **)(this + 0x38);
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  if (pvVar9 != pvVar12) {
    pvVar8 = pvVar9;
LAB_0013d664:
    do {
      plVar10 = *(long **)((long)pvVar8 + 8);
      if (plVar10 != (long *)0x0) {
        plVar11 = plVar10 + 1;
        do {
          lVar5 = *plVar11;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(plVar11,0x10);
          if (bVar4) {
            *(int *)plVar11 = (int)lVar5 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if ((int)lVar5 == 1) {
          (**(code **)(*plVar10 + 0x10))(plVar10);
          piVar2 = (int *)((long)plVar10 + 0xc);
          do {
            iVar6 = *piVar2;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar4) {
              *piVar2 = iVar6 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (iVar6 == 1) {
            pvVar8 = (void *)((long)pvVar8 + 0x10);
            (**(code **)(*plVar10 + 0x18))(plVar10);
            if (pvVar12 == pvVar8) break;
            goto LAB_0013d664;
          }
        }
      }
      pvVar8 = (void *)((long)pvVar8 + 0x10);
    } while (pvVar12 != pvVar8);
  }
  if (pvVar9 != (void *)0x0) {
    operator_delete(pvVar9);
  }
  uVar7 = pthread_mutex_unlock((pthread_mutex_t *)this);
  plVar10 = (long *)(ulong)uVar7;
  pvVar9 = *(void **)(this + 0x30);
  pvVar12 = *(void **)(this + 0x38);
  if (pvVar9 != pvVar12) {
LAB_0013d71c:
    do {
      plVar11 = *(long **)((long)pvVar9 + 8);
      if (plVar11 != (long *)0x0) {
        plVar10 = plVar11 + 1;
        do {
          lVar5 = *plVar10;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(plVar10,0x10);
          if (bVar4) {
            *(int *)plVar10 = (int)lVar5 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if ((int)lVar5 == 1) {
          (**(code **)(*plVar11 + 0x10))(plVar11);
          puVar1 = (uint *)((long)plVar11 + 0xc);
          do {
            uVar7 = *puVar1;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(puVar1,0x10);
            if (bVar4) {
              *puVar1 = uVar7 - 1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          plVar10 = (long *)(ulong)uVar7;
          if (uVar7 == 1) {
            pvVar9 = (void *)((long)pvVar9 + 0x10);
            plVar10 = (long *)(**(code **)(*plVar11 + 0x18))(plVar11);
            if (pvVar12 == pvVar9) break;
            goto LAB_0013d71c;
          }
        }
      }
      pvVar9 = (void *)((long)pvVar9 + 0x10);
    } while (pvVar12 != pvVar9);
    pvVar12 = *(void **)(this + 0x30);
  }
  if (pvVar12 == (void *)0x0) {
    return plVar10;
  }
  operator_delete(pvVar12);
  return extraout_x0;
}

