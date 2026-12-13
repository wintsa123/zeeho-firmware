// 功能：功能未能确认；可见对 mmi::utils::defaultFutureHolder、pthread_rwlock_wrlock 的调用。
// rea decompile_all
// name: FUN_0064fac8
// address: 0x64fac8
// body: available
// range: 0x64fac8-0x64fee3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x64fee0 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0064fdc0) */
/* WARNING: Removing unreachable block (ram,0x0064fdd0) */
/* WARNING: Removing unreachable block (ram,0x0064fd90) */
/* WARNING: Removing unreachable block (ram,0x0064fda0) */

void FUN_0064fac8(undefined8 *param_1,int *param_2)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  ulong uVar4;
  int iVar5;
  char cVar6;
  bool bVar7;
  ulong uVar8;
  int iVar9;
  QArrayData *pQVar10;
  long lVar11;
  long lVar12;
  QArrayData *pQVar13;
  long lVar14;
  long lVar15;
  QArrayData *pQVar16;
  QArrayData *pQVar17;
  long *plVar18;
  long *plVar19;
  long *plVar20;
  QArrayData *local_18;
  QArrayData *local_10;
  long *local_8;
  
  plVar18 = (long *)*param_1;
  iVar5 = *param_2;
  mmi::utils::defaultFutureHolder();
  iVar3 = (int)plVar18[2];
  iVar9 = pthread_rwlock_wrlock((pthread_rwlock_t *)(local_10 + 8));
  if (iVar9 == 0x23) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0064fee0 to 0064fee3 has its CatchHandler @ 0064fee4 */
    std::__throw_system_error(0x23);
  }
  lVar12 = *(long *)(local_10 + 0x40);
  uVar4 = *(ulong *)(local_10 + 0x48);
  uVar8 = 0;
  if (uVar4 != 0) {
    uVar8 = (ulong)(long)iVar3 / uVar4;
  }
  lVar15 = (long)iVar3 - uVar8 * uVar4;
  pQVar17 = *(QArrayData **)(lVar12 + lVar15 * 8);
  if (pQVar17 != (QArrayData *)0x0) {
    iVar9 = *(int *)(*(QArrayData **)pQVar17 + 8);
    pQVar10 = *(QArrayData **)pQVar17;
    pQVar16 = pQVar17;
LAB_0064fb60:
    pQVar13 = pQVar10;
    if (iVar3 == iVar9) {
      plVar19 = *(long **)pQVar16;
      lVar11 = *plVar19;
      if (pQVar17 == pQVar16) {
        if (lVar11 == 0) {
          pQVar17 = pQVar16;
        }
        else {
          uVar8 = 0;
          if (uVar4 != 0) {
            uVar8 = (ulong)(long)*(int *)(lVar11 + 8) / uVar4;
          }
          lVar14 = (long)*(int *)(lVar11 + 8) - uVar8 * uVar4;
          if (lVar15 == lVar14) goto LAB_0064fba0;
          *(QArrayData **)(lVar12 + lVar14 * 8) = pQVar16;
          pQVar17 = *(QArrayData **)(lVar12 + lVar15 * 8);
        }
        if (pQVar17 == local_10 + 0x50) {
          *(long *)(local_10 + 0x50) = lVar11;
        }
        *(undefined8 *)(lVar12 + lVar15 * 8) = 0;
        lVar11 = *plVar19;
      }
      else if (lVar11 != 0) {
        uVar8 = 0;
        if (uVar4 != 0) {
          uVar8 = (ulong)(long)*(int *)(lVar11 + 8) / uVar4;
        }
        lVar14 = (long)*(int *)(lVar11 + 8) - uVar8 * uVar4;
        if (lVar15 != lVar14) {
          *(QArrayData **)(lVar12 + lVar14 * 8) = pQVar16;
          lVar11 = *plVar19;
        }
      }
LAB_0064fba0:
      plVar20 = (long *)plVar19[3];
      *(long *)pQVar16 = lVar11;
      if (plVar20 != (long *)0x0) {
        plVar1 = plVar20 + 1;
        do {
          lVar12 = *plVar1;
          cVar6 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar7) {
            *(int *)plVar1 = (int)lVar12 + -1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        if ((int)lVar12 == 1) {
          (**(code **)(*plVar20 + 0x10))(plVar20);
          piVar2 = (int *)((long)plVar20 + 0xc);
          do {
            iVar3 = *piVar2;
            cVar6 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar7) {
              *piVar2 = iVar3 + -1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          if (iVar3 == 1) {
            (**(code **)(*plVar20 + 0x18))(plVar20);
          }
        }
      }
      operator_delete(plVar19);
      *(long *)(local_10 + 0x58) = *(long *)(local_10 + 0x58) + -1;
    }
    else {
      pQVar10 = *(QArrayData **)pQVar13;
      if (pQVar10 != (QArrayData *)0x0) goto code_r0x0064fb40;
    }
  }
LAB_0064fbec:
  pthread_rwlock_unlock((pthread_rwlock_t *)(local_10 + 8));
  if (local_8 != (long *)0x0) {
    plVar19 = local_8 + 1;
    do {
      lVar12 = *plVar19;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(plVar19,0x10);
      if (bVar7) {
        *(int *)plVar19 = (int)lVar12 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if ((int)lVar12 == 1) {
      (**(code **)(*local_8 + 0x10))(local_8);
      piVar2 = (int *)((long)local_8 + 0xc);
      do {
        iVar3 = *piVar2;
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar7) {
          *piVar2 = iVar3 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if (iVar3 == 1) {
        (**(code **)(*local_8 + 0x18))(local_8);
      }
    }
  }
  if (*plVar18 == 0) {
    return;
  }
  if (*(int *)(*plVar18 + 4) == 0) {
    return;
  }
  if (plVar18[1] == 0) {
    return;
  }
  local_10 = (QArrayData *)QString::fromAscii_helper(&DAT_006e5b60,0x28);
                    /* try { // try from 0064fc74 to 0064fc77 has its CatchHandler @ 0064ff00 */
  QString::arg(&local_18,&local_10,(long)iVar5,0,10,0x20);
  if (*(int *)local_10 == 0) {
LAB_0064fca8:
    QArrayData::deallocate(local_10,2,8);
  }
  else if (*(int *)local_10 != -1) {
    do {
      iVar3 = *(int *)local_10;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(local_10,0x10);
      if (bVar7) {
        *(int *)local_10 = iVar3 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if (iVar3 + -1 == 0) goto LAB_0064fca8;
  }
  if ((*plVar18 == 0) || (*(int *)(*plVar18 + 4) == 0)) {
    lVar12 = 0;
  }
  else {
    lVar12 = plVar18[1];
  }
  local_10 = local_18;
  if (1 < *(int *)local_18 + 1U) {
    do {
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(local_18,0x10);
      if (bVar7) {
        *(int *)local_18 = *(int *)local_18 + 1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
  }
                    /* try { // try from 0064fce8 to 0064fceb has its CatchHandler @ 0064ff2c */
  FUN_0064c128(lVar12,&local_10);
  if (*(int *)local_10 != 0) {
    if (*(int *)local_10 == -1) goto LAB_0064fd24;
    do {
      iVar3 = *(int *)local_10;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(local_10,0x10);
      if (bVar7) {
        *(int *)local_10 = iVar3 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if (iVar3 + -1 != 0) goto LAB_0064fd24;
  }
  QArrayData::deallocate(local_10,2,8);
LAB_0064fd24:
                    /* try { // try from 0064fd40 to 0064fd43 has its CatchHandler @ 0064ff14 */
  _mmi_vlog(6,"BackdDoorPage",0x17c,&DAT_006e5b90,iVar5);
  if (*(int *)local_18 != 0) {
    if (*(int *)local_18 == -1) {
      return;
    }
    do {
      iVar5 = *(int *)local_18;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(local_18,0x10);
      if (bVar7) {
        *(int *)local_18 = iVar5 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if (iVar5 + -1 != 0) {
      return;
    }
  }
  QArrayData::deallocate(local_18,2,8);
  return;
code_r0x0064fb40:
  iVar9 = *(int *)(pQVar10 + 8);
  uVar8 = 0;
  if (uVar4 != 0) {
    uVar8 = (ulong)(long)iVar9 / uVar4;
  }
  pQVar16 = pQVar13;
  if (lVar15 != (long)iVar9 - uVar8 * uVar4) goto LAB_0064fbec;
  goto LAB_0064fb60;
}

