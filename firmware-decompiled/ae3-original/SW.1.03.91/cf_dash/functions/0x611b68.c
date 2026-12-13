// 功能：功能未能确认；可见对 QArrayData::deallocate、mmi::utils::defaultFutureHolder 的调用。
// rea decompile_all
// name: FUN_00611b68
// address: 0x611b68
// body: available
// range: 0x611b68-0x611ecb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x611ec8 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00611dc4) */
/* WARNING: Removing unreachable block (ram,0x00611dd4) */
/* WARNING: Removing unreachable block (ram,0x00611d80) */
/* WARNING: Removing unreachable block (ram,0x00611d90) */

long * FUN_00611b68(long *param_1,uint *param_2)

{
  pthread_rwlock_t *__rwlock;
  long *plVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  ulong uVar5;
  undefined4 uVar6;
  char cVar7;
  bool bVar8;
  ulong uVar9;
  QArrayData *pQVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  long lVar14;
  QArrayData *pQVar15;
  long lVar16;
  QArrayData *pQVar17;
  long lVar18;
  long lVar19;
  QArrayData *pQVar20;
  QArrayData *pQVar21;
  long *plVar22;
  long *plVar23;
  QArrayData *local_10;
  long *local_8;
  
  uVar13 = *param_2;
  uVar11 = FUN_0060f2e0(*param_1);
  _mmi_vlog((double)(float)((double)uVar13 / (double)uVar11),6,"BTMusicPage",0x10c,
            "getCurrentPosition position %d, duration: %d, progress: %f",uVar13,
            *(undefined4 *)(*param_1 + 0x44));
  lVar14 = *param_1;
  local_10 = *(QArrayData **)(lVar14 + 0x10);
  uVar6 = *(undefined4 *)(lVar14 + 0x44);
  if (1 < *(int *)local_10 + 1U) {
    do {
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(local_10,0x10);
      if (bVar8) {
        *(int *)local_10 = *(int *)local_10 + 1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
  }
                    /* try { // try from 00611bf0 to 00611bf3 has its CatchHandler @ 00611ee8 */
  FUN_0060fb30(lVar14,uVar13,uVar6,&local_10);
  if (*(int *)local_10 != 0) {
    if (*(int *)local_10 == -1) goto LAB_00611c20;
    do {
      iVar4 = *(int *)local_10;
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(local_10,0x10);
      if (bVar8) {
        *(int *)local_10 = iVar4 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if (iVar4 + -1 != 0) goto LAB_00611c20;
  }
  QArrayData::deallocate(local_10,2,8);
LAB_00611c20:
  mmi::utils::defaultFutureHolder();
  pQVar10 = local_10;
  iVar4 = (int)param_1[1];
  __rwlock = (pthread_rwlock_t *)(local_10 + 8);
  iVar12 = pthread_rwlock_wrlock(__rwlock);
  if (iVar12 == 0x23) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00611ec8 to 00611ecb has its CatchHandler @ 00611ecc */
    std::__throw_system_error(0x23);
  }
  lVar14 = *(long *)(pQVar10 + 0x40);
  uVar5 = *(ulong *)(pQVar10 + 0x48);
  uVar9 = 0;
  if (uVar5 != 0) {
    uVar9 = (ulong)(long)iVar4 / uVar5;
  }
  lVar19 = (long)iVar4 - uVar9 * uVar5;
  pQVar21 = *(QArrayData **)(lVar14 + lVar19 * 8);
  if (pQVar21 != (QArrayData *)0x0) {
    iVar12 = *(int *)(*(QArrayData **)pQVar21 + 8);
    pQVar15 = *(QArrayData **)pQVar21;
    pQVar20 = pQVar21;
    do {
      pQVar17 = pQVar15;
      if (iVar4 == iVar12) {
        plVar22 = *(long **)pQVar20;
        lVar16 = *plVar22;
        if (pQVar21 == pQVar20) {
          if (lVar16 == 0) {
            pQVar21 = pQVar20;
          }
          else {
            uVar9 = 0;
            if (uVar5 != 0) {
              uVar9 = (ulong)(long)*(int *)(lVar16 + 8) / uVar5;
            }
            lVar18 = (long)*(int *)(lVar16 + 8) - uVar9 * uVar5;
            if (lVar19 == lVar18) goto LAB_00611cd8;
            *(QArrayData **)(lVar14 + lVar18 * 8) = pQVar20;
            pQVar21 = *(QArrayData **)(lVar14 + lVar19 * 8);
          }
          if (pQVar21 == pQVar10 + 0x50) {
            *(long *)(pQVar10 + 0x50) = lVar16;
          }
          *(undefined8 *)(lVar14 + lVar19 * 8) = 0;
          lVar16 = *plVar22;
        }
        else if (lVar16 != 0) {
          uVar9 = 0;
          if (uVar5 != 0) {
            uVar9 = (ulong)(long)*(int *)(lVar16 + 8) / uVar5;
          }
          lVar18 = (long)*(int *)(lVar16 + 8) - uVar9 * uVar5;
          if (lVar19 != lVar18) {
            *(QArrayData **)(lVar14 + lVar18 * 8) = pQVar20;
            lVar16 = *plVar22;
          }
        }
LAB_00611cd8:
        plVar23 = (long *)plVar22[3];
        *(long *)pQVar20 = lVar16;
        if (plVar23 != (long *)0x0) {
          plVar1 = plVar23 + 1;
          do {
            lVar14 = *plVar1;
            cVar7 = '\x01';
            bVar8 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar8) {
              *(int *)plVar1 = (int)lVar14 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if ((int)lVar14 == 1) {
            (**(code **)(*plVar23 + 0x10))(plVar23);
            piVar3 = (int *)((long)plVar23 + 0xc);
            do {
              iVar4 = *piVar3;
              cVar7 = '\x01';
              bVar8 = (bool)ExclusiveMonitorPass(piVar3,0x10);
              if (bVar8) {
                *piVar3 = iVar4 + -1;
                cVar7 = ExclusiveMonitorsStatus();
              }
            } while (cVar7 != '\0');
            if (iVar4 == 1) {
              (**(code **)(*plVar23 + 0x18))(plVar23);
            }
          }
        }
        operator_delete(plVar22);
        *(long *)(pQVar10 + 0x58) = *(long *)(pQVar10 + 0x58) + -1;
        break;
      }
      pQVar15 = *(QArrayData **)pQVar17;
      if (pQVar15 == (QArrayData *)0x0) break;
      iVar12 = *(int *)(pQVar15 + 8);
      uVar9 = 0;
      if (uVar5 != 0) {
        uVar9 = (ulong)(long)iVar12 / uVar5;
      }
      pQVar20 = pQVar17;
    } while (lVar19 == (long)iVar12 - uVar9 * uVar5);
  }
  uVar13 = pthread_rwlock_unlock(__rwlock);
  plVar22 = (long *)(ulong)uVar13;
  if (local_8 != (long *)0x0) {
    plVar22 = local_8 + 1;
    do {
      lVar14 = *plVar22;
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(plVar22,0x10);
      if (bVar8) {
        *(int *)plVar22 = (int)lVar14 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if ((int)lVar14 == 1) {
      (**(code **)(*local_8 + 0x10))(local_8);
      puVar2 = (uint *)((long)local_8 + 0xc);
      do {
        uVar13 = *puVar2;
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(puVar2,0x10);
        if (bVar8) {
          *puVar2 = uVar13 - 1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      plVar22 = (long *)(ulong)uVar13;
      if (uVar13 == 1) {
        plVar22 = (long *)(**(code **)(*local_8 + 0x18))(local_8);
      }
    }
  }
  return plVar22;
}

