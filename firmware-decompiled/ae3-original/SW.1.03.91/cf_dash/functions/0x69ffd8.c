// 功能：功能未能确认；可见对 mmi::utils::defaultFutureHolder、pthread_rwlock_wrlock 的调用。
// rea decompile_all
// name: FUN_0069ffd8
// address: 0x69ffd8
// body: available
// range: 0x69ffd8-0x6a02df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x6a02dc to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x006a01d8) */
/* WARNING: Removing unreachable block (ram,0x006a01e8) */
/* WARNING: Removing unreachable block (ram,0x006a01a8) */
/* WARNING: Removing unreachable block (ram,0x006a01b8) */

void FUN_0069ffd8(long *param_1,long param_2)

{
  int *piVar1;
  ulong uVar2;
  char cVar3;
  bool bVar4;
  ulong uVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  long *plVar13;
  long *plVar14;
  long lVar15;
  long local_10;
  long *local_8;
  
  mmi::utils::defaultFutureHolder();
  iVar7 = (int)param_1[1];
  iVar6 = pthread_rwlock_wrlock((pthread_rwlock_t *)(local_10 + 8));
  if (iVar6 == 0x23) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 006a02dc to 006a02df has its CatchHandler @ 006a02e0 */
    std::__throw_system_error(0x23);
  }
  lVar15 = *(long *)(local_10 + 0x40);
  uVar2 = *(ulong *)(local_10 + 0x48);
  uVar5 = 0;
  if (uVar2 != 0) {
    uVar5 = (ulong)(long)iVar7 / uVar2;
  }
  lVar11 = (long)iVar7 - uVar5 * uVar2;
  plVar13 = *(long **)(lVar15 + lVar11 * 8);
  if (plVar13 != (long *)0x0) {
    iVar6 = (int)((long *)*plVar13)[1];
    plVar14 = (long *)*plVar13;
    plVar12 = plVar13;
    do {
      plVar9 = plVar14;
      if (iVar7 == iVar6) {
        plVar14 = (long *)*plVar12;
        lVar8 = *plVar14;
        if (plVar13 == plVar12) {
          if (lVar8 == 0) {
            plVar13 = plVar12;
          }
          else {
            uVar5 = 0;
            if (uVar2 != 0) {
              uVar5 = (ulong)(long)*(int *)(lVar8 + 8) / uVar2;
            }
            lVar10 = (long)*(int *)(lVar8 + 8) - uVar5 * uVar2;
            if (lVar11 == lVar10) goto LAB_006a00ac;
            *(long **)(lVar15 + lVar10 * 8) = plVar12;
            plVar13 = *(long **)(lVar15 + lVar11 * 8);
          }
          if (plVar13 == (long *)(local_10 + 0x50)) {
            *(long *)(local_10 + 0x50) = lVar8;
          }
          *(undefined8 *)(lVar15 + lVar11 * 8) = 0;
          lVar8 = *plVar14;
        }
        else if (lVar8 != 0) {
          uVar5 = 0;
          if (uVar2 != 0) {
            uVar5 = (ulong)(long)*(int *)(lVar8 + 8) / uVar2;
          }
          lVar10 = (long)*(int *)(lVar8 + 8) - uVar5 * uVar2;
          if (lVar11 != lVar10) {
            *(long **)(lVar15 + lVar10 * 8) = plVar12;
            lVar8 = *plVar14;
          }
        }
LAB_006a00ac:
        plVar13 = (long *)plVar14[3];
        *plVar12 = lVar8;
        if (plVar13 != (long *)0x0) {
          plVar12 = plVar13 + 1;
          do {
            lVar15 = *plVar12;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(plVar12,0x10);
            if (bVar4) {
              *(int *)plVar12 = (int)lVar15 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if ((int)lVar15 == 1) {
            (**(code **)(*plVar13 + 0x10))(plVar13);
            piVar1 = (int *)((long)plVar13 + 0xc);
            do {
              iVar7 = *piVar1;
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar4) {
                *piVar1 = iVar7 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if (iVar7 == 1) {
              (**(code **)(*plVar13 + 0x18))(plVar13);
            }
          }
        }
        operator_delete(plVar14);
        *(long *)(local_10 + 0x58) = *(long *)(local_10 + 0x58) + -1;
        break;
      }
      plVar14 = (long *)*plVar9;
      if (plVar14 == (long *)0x0) break;
      iVar6 = *(int *)(plVar14 + 1);
      uVar5 = 0;
      if (uVar2 != 0) {
        uVar5 = (ulong)(long)iVar6 / uVar2;
      }
      plVar12 = plVar9;
    } while (lVar11 == (long)iVar6 - uVar5 * uVar2);
  }
  pthread_rwlock_unlock((pthread_rwlock_t *)(local_10 + 8));
  if (local_8 != (long *)0x0) {
    plVar13 = local_8 + 1;
    do {
      lVar15 = *plVar13;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar13,0x10);
      if (bVar4) {
        *(int *)plVar13 = (int)lVar15 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar15 == 1) {
      (**(code **)(*local_8 + 0x10))(local_8);
      piVar1 = (int *)((long)local_8 + 0xc);
      do {
        iVar7 = *piVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar7 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar7 == 1) {
        (**(code **)(*local_8 + 0x18))(local_8);
      }
    }
  }
  _mmi_vlog(6,"StateBarPage",0x55,"request weather temperature: %d",*(undefined4 *)(param_2 + 4));
  FUN_0069e4b8(*param_1,*(undefined4 *)(param_2 + 4));
  lVar15 = *param_1;
                    /* try { // try from 006a017c to 006a017f has its CatchHandler @ 006a02fc */
  iVar7 = __gnu_cxx::__stoa<long,int,char,int>
                    (strtol,"stoi",*(char **)(param_2 + 8),(ulong *)0x0,10);
  *(int *)(lVar15 + 0x170) = iVar7;
  FUN_0069e550(*param_1,*(undefined4 *)(*param_1 + 0x170));
  return;
}

