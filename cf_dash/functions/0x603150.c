// 功能：功能未能确认；可见对 strlen、QString::fromUtf8_helper 的调用。
// rea decompile_all
// name: FUN_00603150
// address: 0x603150
// body: available
// range: 0x603150-0x6034df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x6034dc to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x006033dc) */
/* WARNING: Removing unreachable block (ram,0x006033ec) */
/* WARNING: Removing unreachable block (ram,0x006033ac) */
/* WARNING: Removing unreachable block (ram,0x006033bc) */

long * FUN_00603150(long *param_1,undefined8 *param_2)

{
  pthread_rwlock_t *__rwlock;
  long *plVar1;
  uint *puVar2;
  int *piVar3;
  char *pcVar4;
  ulong uVar5;
  char cVar6;
  bool bVar7;
  ulong uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  size_t sVar12;
  QArrayData *pQVar13;
  QArrayData *pQVar14;
  long lVar15;
  QArrayData *pQVar16;
  long lVar17;
  long lVar18;
  QArrayData *pQVar19;
  QArrayData *pQVar20;
  long *plVar21;
  long *plVar22;
  long lVar23;
  QArrayData *local_10;
  long *local_8;
  
  lVar23 = *param_1;
  pcVar4 = (char *)param_2[4];
  iVar9 = (int)param_2[5];
  if (pcVar4 != (char *)0x0 && iVar9 == -1) {
    sVar12 = strlen(pcVar4);
    iVar9 = (int)sVar12;
  }
  QString::fromUtf8_helper(pcVar4,iVar9);
                    /* try { // try from 006031a8 to 006031ab has its CatchHandler @ 006034fc */
  FUN_00602b48(lVar23,&local_10);
  if (*(int *)local_10 == 0) {
LAB_00603388:
    QArrayData::deallocate(local_10,2,8);
  }
  else if (*(int *)local_10 != -1) {
    do {
      iVar9 = *(int *)local_10;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(local_10,0x10);
      if (bVar7) {
        *(int *)local_10 = iVar9 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if (iVar9 + -1 == 0) goto LAB_00603388;
  }
  pcVar4 = (char *)*param_2;
  iVar9 = (int)param_2[1];
  if (pcVar4 != (char *)0x0 && iVar9 == -1) {
    sVar12 = strlen(pcVar4);
    iVar9 = (int)sVar12;
  }
  QString::fromUtf8_helper(pcVar4,iVar9);
  pQVar13 = *(QArrayData **)(*param_1 + 0xf0);
  *(QArrayData **)(*param_1 + 0xf0) = local_10;
  local_10 = pQVar13;
  if (*(int *)pQVar13 != 0) {
    if (*(int *)pQVar13 == -1) goto LAB_0060323c;
    do {
      iVar9 = *(int *)pQVar13;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(pQVar13,0x10);
      if (bVar7) {
        *(int *)pQVar13 = iVar9 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if (iVar9 + -1 != 0) goto LAB_0060323c;
  }
  QArrayData::deallocate(pQVar13,2,8);
LAB_0060323c:
  mmi::utils::defaultFutureHolder();
  pQVar13 = local_10;
  iVar9 = (int)param_1[1];
  __rwlock = (pthread_rwlock_t *)(local_10 + 8);
  iVar10 = pthread_rwlock_wrlock(__rwlock);
  if (iVar10 == 0x23) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 006034dc to 006034df has its CatchHandler @ 006034e0 */
    std::__throw_system_error(0x23);
  }
  lVar23 = *(long *)(pQVar13 + 0x40);
  uVar5 = *(ulong *)(pQVar13 + 0x48);
  uVar8 = 0;
  if (uVar5 != 0) {
    uVar8 = (ulong)(long)iVar9 / uVar5;
  }
  lVar18 = (long)iVar9 - uVar8 * uVar5;
  pQVar20 = *(QArrayData **)(lVar23 + lVar18 * 8);
  if (pQVar20 != (QArrayData *)0x0) {
    iVar10 = *(int *)(*(QArrayData **)pQVar20 + 8);
    pQVar14 = *(QArrayData **)pQVar20;
    pQVar19 = pQVar20;
    do {
      pQVar16 = pQVar14;
      if (iVar9 == iVar10) {
        plVar21 = *(long **)pQVar19;
        lVar15 = *plVar21;
        if (pQVar20 == pQVar19) {
          if (lVar15 == 0) {
            pQVar20 = pQVar19;
          }
          else {
            uVar8 = 0;
            if (uVar5 != 0) {
              uVar8 = (ulong)(long)*(int *)(lVar15 + 8) / uVar5;
            }
            lVar17 = (long)*(int *)(lVar15 + 8) - uVar8 * uVar5;
            if (lVar18 == lVar17) goto LAB_006032f0;
            *(QArrayData **)(lVar23 + lVar17 * 8) = pQVar19;
            pQVar20 = *(QArrayData **)(lVar23 + lVar18 * 8);
          }
          if (pQVar20 == pQVar13 + 0x50) {
            *(long *)(pQVar13 + 0x50) = lVar15;
          }
          *(undefined8 *)(lVar23 + lVar18 * 8) = 0;
          lVar15 = *plVar21;
        }
        else if (lVar15 != 0) {
          uVar8 = 0;
          if (uVar5 != 0) {
            uVar8 = (ulong)(long)*(int *)(lVar15 + 8) / uVar5;
          }
          lVar17 = (long)*(int *)(lVar15 + 8) - uVar8 * uVar5;
          if (lVar18 != lVar17) {
            *(QArrayData **)(lVar23 + lVar17 * 8) = pQVar19;
            lVar15 = *plVar21;
          }
        }
LAB_006032f0:
        plVar22 = (long *)plVar21[3];
        *(long *)pQVar19 = lVar15;
        if (plVar22 != (long *)0x0) {
          plVar1 = plVar22 + 1;
          do {
            lVar23 = *plVar1;
            cVar6 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar7) {
              *(int *)plVar1 = (int)lVar23 + -1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          if ((int)lVar23 == 1) {
            (**(code **)(*plVar22 + 0x10))(plVar22);
            piVar3 = (int *)((long)plVar22 + 0xc);
            do {
              iVar9 = *piVar3;
              cVar6 = '\x01';
              bVar7 = (bool)ExclusiveMonitorPass(piVar3,0x10);
              if (bVar7) {
                *piVar3 = iVar9 + -1;
                cVar6 = ExclusiveMonitorsStatus();
              }
            } while (cVar6 != '\0');
            if (iVar9 == 1) {
              (**(code **)(*plVar22 + 0x18))(plVar22);
            }
          }
        }
        operator_delete(plVar21);
        *(long *)(pQVar13 + 0x58) = *(long *)(pQVar13 + 0x58) + -1;
        break;
      }
      pQVar14 = *(QArrayData **)pQVar16;
      if (pQVar14 == (QArrayData *)0x0) break;
      iVar10 = *(int *)(pQVar14 + 8);
      uVar8 = 0;
      if (uVar5 != 0) {
        uVar8 = (ulong)(long)iVar10 / uVar5;
      }
      pQVar19 = pQVar16;
    } while (lVar18 == (long)iVar10 - uVar8 * uVar5);
  }
  uVar11 = pthread_rwlock_unlock(__rwlock);
  plVar21 = (long *)(ulong)uVar11;
  if (local_8 != (long *)0x0) {
    plVar21 = local_8 + 1;
    do {
      lVar23 = *plVar21;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(plVar21,0x10);
      if (bVar7) {
        *(int *)plVar21 = (int)lVar23 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if ((int)lVar23 == 1) {
      (**(code **)(*local_8 + 0x10))(local_8);
      puVar2 = (uint *)((long)local_8 + 0xc);
      do {
        uVar11 = *puVar2;
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(puVar2,0x10);
        if (bVar7) {
          *puVar2 = uVar11 - 1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      plVar21 = (long *)(ulong)uVar11;
      if (uVar11 == 1) {
        plVar21 = (long *)(**(code **)(*local_8 + 0x18))(local_8);
      }
    }
  }
  return plVar21;
}

