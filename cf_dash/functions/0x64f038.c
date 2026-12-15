// 功能：功能未能确认；可见对 mmi::utils::defaultFutureHolder、pthread_rwlock_wrlock 的调用。
// rea decompile_all
// name: FUN_0064f038
// address: 0x64f038
// body: available
// range: 0x64f038-0x64f36f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x64f36c to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0064f244) */
/* WARNING: Removing unreachable block (ram,0x0064f254) */
/* WARNING: Removing unreachable block (ram,0x0064f214) */
/* WARNING: Removing unreachable block (ram,0x0064f224) */

void FUN_0064f038(undefined8 *param_1)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  ulong uVar4;
  char cVar5;
  bool bVar6;
  ulong uVar7;
  int iVar8;
  QArrayData *pQVar9;
  long lVar10;
  QArrayData *pQVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  QArrayData *pQVar15;
  QArrayData *pQVar16;
  long *plVar17;
  long *plVar18;
  long *plVar19;
  QArrayData *local_10;
  long *local_8;
  
  plVar17 = (long *)*param_1;
  mmi::utils::defaultFutureHolder();
  iVar3 = (int)plVar17[2];
  iVar8 = pthread_rwlock_wrlock((pthread_rwlock_t *)(local_10 + 8));
  if (iVar8 == 0x23) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0064f36c to 0064f36f has its CatchHandler @ 0064f370 */
    std::__throw_system_error(0x23);
  }
  lVar12 = *(long *)(local_10 + 0x40);
  uVar4 = *(ulong *)(local_10 + 0x48);
  uVar7 = 0;
  if (uVar4 != 0) {
    uVar7 = (ulong)(long)iVar3 / uVar4;
  }
  lVar14 = (long)iVar3 - uVar7 * uVar4;
  pQVar16 = *(QArrayData **)(lVar12 + lVar14 * 8);
  if (pQVar16 != (QArrayData *)0x0) {
    iVar8 = *(int *)(*(QArrayData **)pQVar16 + 8);
    pQVar9 = *(QArrayData **)pQVar16;
    pQVar15 = pQVar16;
LAB_0064f0cc:
    pQVar11 = pQVar9;
    if (iVar3 == iVar8) {
      plVar18 = *(long **)pQVar15;
      lVar10 = *plVar18;
      if (pQVar16 == pQVar15) {
        if (lVar10 == 0) {
          pQVar16 = pQVar15;
        }
        else {
          uVar7 = 0;
          if (uVar4 != 0) {
            uVar7 = (ulong)(long)*(int *)(lVar10 + 8) / uVar4;
          }
          lVar13 = (long)*(int *)(lVar10 + 8) - uVar7 * uVar4;
          if (lVar14 == lVar13) goto LAB_0064f10c;
          *(QArrayData **)(lVar12 + lVar13 * 8) = pQVar15;
          pQVar16 = *(QArrayData **)(lVar12 + lVar14 * 8);
        }
        if (pQVar16 == local_10 + 0x50) {
          *(long *)(local_10 + 0x50) = lVar10;
        }
        *(undefined8 *)(lVar12 + lVar14 * 8) = 0;
        lVar10 = *plVar18;
      }
      else if (lVar10 != 0) {
        uVar7 = 0;
        if (uVar4 != 0) {
          uVar7 = (ulong)(long)*(int *)(lVar10 + 8) / uVar4;
        }
        lVar13 = (long)*(int *)(lVar10 + 8) - uVar7 * uVar4;
        if (lVar14 != lVar13) {
          *(QArrayData **)(lVar12 + lVar13 * 8) = pQVar15;
          lVar10 = *plVar18;
        }
      }
LAB_0064f10c:
      plVar19 = (long *)plVar18[3];
      *(long *)pQVar15 = lVar10;
      if (plVar19 != (long *)0x0) {
        plVar1 = plVar19 + 1;
        do {
          lVar12 = *plVar1;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar6) {
            *(int *)plVar1 = (int)lVar12 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if ((int)lVar12 == 1) {
          (**(code **)(*plVar19 + 0x10))(plVar19);
          piVar2 = (int *)((long)plVar19 + 0xc);
          do {
            iVar3 = *piVar2;
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar6) {
              *piVar2 = iVar3 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar3 == 1) {
            (**(code **)(*plVar19 + 0x18))(plVar19);
          }
        }
      }
      operator_delete(plVar18);
      *(long *)(local_10 + 0x58) = *(long *)(local_10 + 0x58) + -1;
    }
    else {
      pQVar9 = *(QArrayData **)pQVar11;
      if (pQVar9 != (QArrayData *)0x0) goto code_r0x0064f0ac;
    }
  }
LAB_0064f158:
  pthread_rwlock_unlock((pthread_rwlock_t *)(local_10 + 8));
  if (local_8 != (long *)0x0) {
    plVar18 = local_8 + 1;
    do {
      lVar12 = *plVar18;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(plVar18,0x10);
      if (bVar6) {
        *(int *)plVar18 = (int)lVar12 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if ((int)lVar12 == 1) {
      (**(code **)(*local_8 + 0x10))(local_8);
      piVar2 = (int *)((long)local_8 + 0xc);
      do {
        iVar3 = *piVar2;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar6) {
          *piVar2 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 == 1) {
        (**(code **)(*local_8 + 0x18))(local_8);
      }
    }
  }
  if (((*plVar17 != 0) && (piVar2 = (int *)(*plVar17 + 4), *piVar2 != 0)) &&
     (lVar12 = plVar17[1], lVar12 != 0)) {
    if (*piVar2 == 0) {
      lVar12 = 0;
    }
    local_10 = (QArrayData *)QString::fromAscii_helper(&DAT_006e5af8,0x21);
                    /* try { // try from 0064f1d4 to 0064f1d7 has its CatchHandler @ 0064f38c */
    FUN_0064c128(lVar12,&local_10);
    if (*(int *)local_10 == 0) {
LAB_0064f278:
      QArrayData::deallocate(local_10,2,8);
      return;
    }
    if (*(int *)local_10 != -1) {
      do {
        iVar3 = *(int *)local_10;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(local_10,0x10);
        if (bVar6) {
          *(int *)local_10 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 + -1 == 0) goto LAB_0064f278;
    }
  }
  return;
code_r0x0064f0ac:
  iVar8 = *(int *)(pQVar9 + 8);
  uVar7 = 0;
  if (uVar4 != 0) {
    uVar7 = (ulong)(long)iVar8 / uVar4;
  }
  pQVar15 = pQVar11;
  if (lVar14 != (long)iVar8 - uVar7 * uVar4) goto LAB_0064f158;
  goto LAB_0064f0cc;
}

