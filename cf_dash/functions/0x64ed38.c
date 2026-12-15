// 功能：功能未能确认；可见对 mmi::utils::defaultFutureHolder、pthread_rwlock_wrlock 的调用。
// rea decompile_all
// name: FUN_0064ed38
// address: 0x64ed38
// body: available
// range: 0x64ed38-0x64f017 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x64f014 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0064ef10) */
/* WARNING: Removing unreachable block (ram,0x0064ef20) */
/* WARNING: Removing unreachable block (ram,0x0064eee0) */
/* WARNING: Removing unreachable block (ram,0x0064eef0) */

void FUN_0064ed38(undefined8 *param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  undefined4 uVar5;
  char cVar6;
  bool bVar7;
  ulong uVar8;
  int iVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  long *plVar14;
  long *plVar15;
  long *plVar16;
  long *plVar17;
  long local_10;
  long *local_8;
  
  plVar16 = (long *)*param_1;
  uVar5 = *param_2;
  mmi::utils::defaultFutureHolder();
  iVar2 = (int)plVar16[2];
  iVar9 = pthread_rwlock_wrlock((pthread_rwlock_t *)(local_10 + 8));
  if (iVar9 == 0x23) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0064f014 to 0064f017 has its CatchHandler @ 0064f018 */
    std::__throw_system_error(0x23);
  }
  lVar3 = *(long *)(local_10 + 0x40);
  uVar4 = *(ulong *)(local_10 + 0x48);
  uVar8 = 0;
  if (uVar4 != 0) {
    uVar8 = (ulong)(long)iVar2 / uVar4;
  }
  lVar13 = (long)iVar2 - uVar8 * uVar4;
  plVar15 = *(long **)(lVar3 + lVar13 * 8);
  if (plVar15 != (long *)0x0) {
    iVar9 = (int)((long *)*plVar15)[1];
    plVar17 = (long *)*plVar15;
    plVar14 = plVar15;
    do {
      plVar11 = plVar17;
      if (iVar2 == iVar9) {
        plVar17 = (long *)*plVar14;
        lVar10 = *plVar17;
        if (plVar15 == plVar14) {
          if (lVar10 == 0) {
            plVar15 = plVar14;
          }
          else {
            uVar8 = 0;
            if (uVar4 != 0) {
              uVar8 = (ulong)(long)*(int *)(lVar10 + 8) / uVar4;
            }
            lVar12 = (long)*(int *)(lVar10 + 8) - uVar8 * uVar4;
            if (lVar13 == lVar12) goto LAB_0064ee0c;
            *(long **)(lVar3 + lVar12 * 8) = plVar14;
            plVar15 = *(long **)(lVar3 + lVar13 * 8);
          }
          if (plVar15 == (long *)(local_10 + 0x50)) {
            *(long *)(local_10 + 0x50) = lVar10;
          }
          *(undefined8 *)(lVar3 + lVar13 * 8) = 0;
          lVar10 = *plVar17;
        }
        else if (lVar10 != 0) {
          uVar8 = 0;
          if (uVar4 != 0) {
            uVar8 = (ulong)(long)*(int *)(lVar10 + 8) / uVar4;
          }
          lVar12 = (long)*(int *)(lVar10 + 8) - uVar8 * uVar4;
          if (lVar13 != lVar12) {
            *(long **)(lVar3 + lVar12 * 8) = plVar14;
            lVar10 = *plVar17;
          }
        }
LAB_0064ee0c:
        plVar15 = (long *)plVar17[3];
        *plVar14 = lVar10;
        if (plVar15 != (long *)0x0) {
          plVar14 = plVar15 + 1;
          do {
            lVar3 = *plVar14;
            cVar6 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(plVar14,0x10);
            if (bVar7) {
              *(int *)plVar14 = (int)lVar3 + -1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          if ((int)lVar3 == 1) {
            (**(code **)(*plVar15 + 0x10))(plVar15);
            piVar1 = (int *)((long)plVar15 + 0xc);
            do {
              iVar2 = *piVar1;
              cVar6 = '\x01';
              bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar7) {
                *piVar1 = iVar2 + -1;
                cVar6 = ExclusiveMonitorsStatus();
              }
            } while (cVar6 != '\0');
            if (iVar2 == 1) {
              (**(code **)(*plVar15 + 0x18))(plVar15);
            }
          }
        }
        operator_delete(plVar17);
        *(long *)(local_10 + 0x58) = *(long *)(local_10 + 0x58) + -1;
        break;
      }
      plVar17 = (long *)*plVar11;
      if (plVar17 == (long *)0x0) break;
      iVar9 = *(int *)(plVar17 + 1);
      uVar8 = 0;
      if (uVar4 != 0) {
        uVar8 = (ulong)(long)iVar9 / uVar4;
      }
      plVar14 = plVar11;
    } while (lVar13 == (long)iVar9 - uVar8 * uVar4);
  }
  pthread_rwlock_unlock((pthread_rwlock_t *)(local_10 + 8));
  if (local_8 != (long *)0x0) {
    plVar15 = local_8 + 1;
    do {
      lVar3 = *plVar15;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(plVar15,0x10);
      if (bVar7) {
        *(int *)plVar15 = (int)lVar3 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if ((int)lVar3 == 1) {
      (**(code **)(*local_8 + 0x10))(local_8);
      piVar1 = (int *)((long)local_8 + 0xc);
      do {
        iVar2 = *piVar1;
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar7) {
          *piVar1 = iVar2 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if (iVar2 == 1) {
        (**(code **)(*local_8 + 0x18))(local_8);
      }
    }
  }
  if (((*plVar16 != 0) && (*(int *)(*plVar16 + 4) != 0)) && (plVar16[1] != 0)) {
    _mmi_vlog(6,"BackdDoorPage",0x13b,"Failed to get wifi profile:error %d",uVar5);
  }
  return;
}

