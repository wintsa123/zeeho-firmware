// 功能：功能未能确认；可见对 mmi::utils::defaultFutureHolder、pthread_rwlock_wrlock 的调用。
// rea decompile_all
// name: FUN_00634910
// address: 0x634910
// body: available
// range: 0x634910-0x634bff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x634bfc to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00634af8) */
/* WARNING: Removing unreachable block (ram,0x00634b08) */
/* WARNING: Removing unreachable block (ram,0x00634ac8) */
/* WARNING: Removing unreachable block (ram,0x00634ad8) */

long * FUN_00634910(long *param_1,undefined1 *param_2)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  undefined1 uVar6;
  char cVar7;
  bool bVar8;
  ulong uVar9;
  int iVar10;
  uint uVar11;
  long lVar12;
  long *plVar13;
  long lVar14;
  long lVar15;
  long *plVar16;
  long *plVar17;
  long *plVar18;
  long local_10;
  long *local_8;
  
  uVar6 = *param_2;
  _mmi_vlog(6,"SettingData",0x33,"get audio effect enable: %d.",*(undefined1 *)(*param_1 + 0x43));
  FUN_00632d10(*param_1,uVar6);
  _mmi_vlog(6,"SettingData",0x35,"set effect enable:: %d.",*(undefined1 *)(*param_1 + 0x43));
  mmi::utils::defaultFutureHolder();
  iVar3 = (int)param_1[1];
  iVar10 = pthread_rwlock_wrlock((pthread_rwlock_t *)(local_10 + 8));
  if (iVar10 == 0x23) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00634bfc to 00634bff has its CatchHandler @ 00634c00 */
    std::__throw_system_error(0x23);
  }
  lVar4 = *(long *)(local_10 + 0x40);
  uVar5 = *(ulong *)(local_10 + 0x48);
  uVar9 = 0;
  if (uVar5 != 0) {
    uVar9 = (ulong)(long)iVar3 / uVar5;
  }
  lVar15 = (long)iVar3 - uVar9 * uVar5;
  plVar17 = *(long **)(lVar4 + lVar15 * 8);
  if (plVar17 != (long *)0x0) {
    iVar10 = (int)((long *)*plVar17)[1];
    plVar18 = (long *)*plVar17;
    plVar16 = plVar17;
    do {
      plVar13 = plVar18;
      if (iVar3 == iVar10) {
        plVar18 = (long *)*plVar16;
        lVar12 = *plVar18;
        if (plVar17 == plVar16) {
          if (lVar12 == 0) {
            plVar17 = plVar16;
          }
          else {
            uVar9 = 0;
            if (uVar5 != 0) {
              uVar9 = (ulong)(long)*(int *)(lVar12 + 8) / uVar5;
            }
            lVar14 = (long)*(int *)(lVar12 + 8) - uVar9 * uVar5;
            if (lVar15 == lVar14) goto LAB_00634a34;
            *(long **)(lVar4 + lVar14 * 8) = plVar16;
            plVar17 = *(long **)(lVar4 + lVar15 * 8);
          }
          if (plVar17 == (long *)(local_10 + 0x50)) {
            *(long *)(local_10 + 0x50) = lVar12;
          }
          *(undefined8 *)(lVar4 + lVar15 * 8) = 0;
          lVar12 = *plVar18;
        }
        else if (lVar12 != 0) {
          uVar9 = 0;
          if (uVar5 != 0) {
            uVar9 = (ulong)(long)*(int *)(lVar12 + 8) / uVar5;
          }
          lVar14 = (long)*(int *)(lVar12 + 8) - uVar9 * uVar5;
          if (lVar15 != lVar14) {
            *(long **)(lVar4 + lVar14 * 8) = plVar16;
            lVar12 = *plVar18;
          }
        }
LAB_00634a34:
        plVar17 = (long *)plVar18[3];
        *plVar16 = lVar12;
        if (plVar17 != (long *)0x0) {
          plVar16 = plVar17 + 1;
          do {
            lVar4 = *plVar16;
            cVar7 = '\x01';
            bVar8 = (bool)ExclusiveMonitorPass(plVar16,0x10);
            if (bVar8) {
              *(int *)plVar16 = (int)lVar4 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if ((int)lVar4 == 1) {
            (**(code **)(*plVar17 + 0x10))(plVar17);
            piVar2 = (int *)((long)plVar17 + 0xc);
            do {
              iVar3 = *piVar2;
              cVar7 = '\x01';
              bVar8 = (bool)ExclusiveMonitorPass(piVar2,0x10);
              if (bVar8) {
                *piVar2 = iVar3 + -1;
                cVar7 = ExclusiveMonitorsStatus();
              }
            } while (cVar7 != '\0');
            if (iVar3 == 1) {
              (**(code **)(*plVar17 + 0x18))(plVar17);
            }
          }
        }
        operator_delete(plVar18);
        *(long *)(local_10 + 0x58) = *(long *)(local_10 + 0x58) + -1;
        break;
      }
      plVar18 = (long *)*plVar13;
      if (plVar18 == (long *)0x0) break;
      iVar10 = *(int *)(plVar18 + 1);
      uVar9 = 0;
      if (uVar5 != 0) {
        uVar9 = (ulong)(long)iVar10 / uVar5;
      }
      plVar16 = plVar13;
    } while (lVar15 == (long)iVar10 - uVar9 * uVar5);
  }
  uVar11 = pthread_rwlock_unlock((pthread_rwlock_t *)(local_10 + 8));
  plVar17 = (long *)(ulong)uVar11;
  if (local_8 != (long *)0x0) {
    plVar17 = local_8 + 1;
    do {
      lVar4 = *plVar17;
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(plVar17,0x10);
      if (bVar8) {
        *(int *)plVar17 = (int)lVar4 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if ((int)lVar4 == 1) {
      (**(code **)(*local_8 + 0x10))(local_8);
      puVar1 = (uint *)((long)local_8 + 0xc);
      do {
        uVar11 = *puVar1;
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(puVar1,0x10);
        if (bVar8) {
          *puVar1 = uVar11 - 1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      plVar17 = (long *)(ulong)uVar11;
      if (uVar11 == 1) {
        plVar17 = (long *)(**(code **)(*local_8 + 0x18))(local_8);
      }
    }
  }
  return plVar17;
}

