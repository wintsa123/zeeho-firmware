// 功能：功能未能确认；可见对 mmi::mmi_strerror、QString::fromAscii_helper 的调用。
// rea decompile_all
// name: FUN_00604208
// address: 0x604208
// body: available
// range: 0x604208-0x60452f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x60452c to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00604428) */
/* WARNING: Removing unreachable block (ram,0x00604438) */
/* WARNING: Removing unreachable block (ram,0x006043f8) */
/* WARNING: Removing unreachable block (ram,0x00604408) */

long * FUN_00604208(undefined8 *param_1,undefined8 *param_2)

{
  pthread_rwlock_t *__rwlock;
  long *plVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  char cVar7;
  bool bVar8;
  ulong uVar9;
  QArrayData *pQVar10;
  int iVar11;
  uint uVar12;
  undefined8 uVar13;
  QArrayData *pQVar14;
  long lVar15;
  QArrayData *pQVar16;
  long lVar17;
  long lVar18;
  QArrayData *pQVar19;
  QArrayData *pQVar20;
  long *plVar21;
  long *plVar22;
  QArrayData *local_10;
  long *local_8;
  
                    /* WARNING: Load size is inaccurate */
  uVar13 = mmi::mmi_strerror(*param_2);
  _mmi_vlog(6,"BtConnectData",0x248,"Getdevicename Error: %s",uVar13);
  uVar13 = *param_1;
  local_10 = (QArrayData *)QString::fromAscii_helper("",0);
                    /* try { // try from 00604268 to 0060426b has its CatchHandler @ 0060454c */
  FUN_00602ba8(uVar13,&local_10);
  if (*(int *)local_10 != 0) {
    if (*(int *)local_10 == -1) goto LAB_00604298;
    do {
      iVar4 = *(int *)local_10;
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(local_10,0x10);
      if (bVar8) {
        *(int *)local_10 = iVar4 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if (iVar4 + -1 != 0) goto LAB_00604298;
  }
  QArrayData::deallocate(local_10,2,8);
LAB_00604298:
  mmi::utils::defaultFutureHolder();
  pQVar10 = local_10;
  iVar4 = *(int *)(param_1 + 1);
  __rwlock = (pthread_rwlock_t *)(local_10 + 8);
  iVar11 = pthread_rwlock_wrlock(__rwlock);
  if (iVar11 == 0x23) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0060452c to 0060452f has its CatchHandler @ 00604530 */
    std::__throw_system_error(0x23);
  }
  lVar5 = *(long *)(pQVar10 + 0x40);
  uVar6 = *(ulong *)(pQVar10 + 0x48);
  uVar9 = 0;
  if (uVar6 != 0) {
    uVar9 = (ulong)(long)iVar4 / uVar6;
  }
  lVar18 = (long)iVar4 - uVar9 * uVar6;
  pQVar20 = *(QArrayData **)(lVar5 + lVar18 * 8);
  if (pQVar20 != (QArrayData *)0x0) {
    iVar11 = *(int *)(*(QArrayData **)pQVar20 + 8);
    pQVar14 = *(QArrayData **)pQVar20;
    pQVar19 = pQVar20;
    do {
      pQVar16 = pQVar14;
      if (iVar4 == iVar11) {
        plVar21 = *(long **)pQVar19;
        lVar15 = *plVar21;
        if (pQVar20 == pQVar19) {
          if (lVar15 == 0) {
            pQVar20 = pQVar19;
          }
          else {
            uVar9 = 0;
            if (uVar6 != 0) {
              uVar9 = (ulong)(long)*(int *)(lVar15 + 8) / uVar6;
            }
            lVar17 = (long)*(int *)(lVar15 + 8) - uVar9 * uVar6;
            if (lVar18 == lVar17) goto LAB_00604350;
            *(QArrayData **)(lVar5 + lVar17 * 8) = pQVar19;
            pQVar20 = *(QArrayData **)(lVar5 + lVar18 * 8);
          }
          if (pQVar20 == pQVar10 + 0x50) {
            *(long *)(pQVar10 + 0x50) = lVar15;
          }
          *(undefined8 *)(lVar5 + lVar18 * 8) = 0;
          lVar15 = *plVar21;
        }
        else if (lVar15 != 0) {
          uVar9 = 0;
          if (uVar6 != 0) {
            uVar9 = (ulong)(long)*(int *)(lVar15 + 8) / uVar6;
          }
          lVar17 = (long)*(int *)(lVar15 + 8) - uVar9 * uVar6;
          if (lVar18 != lVar17) {
            *(QArrayData **)(lVar5 + lVar17 * 8) = pQVar19;
            lVar15 = *plVar21;
          }
        }
LAB_00604350:
        plVar22 = (long *)plVar21[3];
        *(long *)pQVar19 = lVar15;
        if (plVar22 != (long *)0x0) {
          plVar1 = plVar22 + 1;
          do {
            lVar5 = *plVar1;
            cVar7 = '\x01';
            bVar8 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar8) {
              *(int *)plVar1 = (int)lVar5 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if ((int)lVar5 == 1) {
            (**(code **)(*plVar22 + 0x10))(plVar22);
            piVar3 = (int *)((long)plVar22 + 0xc);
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
              (**(code **)(*plVar22 + 0x18))(plVar22);
            }
          }
        }
        operator_delete(plVar21);
        *(long *)(pQVar10 + 0x58) = *(long *)(pQVar10 + 0x58) + -1;
        break;
      }
      pQVar14 = *(QArrayData **)pQVar16;
      if (pQVar14 == (QArrayData *)0x0) break;
      iVar11 = *(int *)(pQVar14 + 8);
      uVar9 = 0;
      if (uVar6 != 0) {
        uVar9 = (ulong)(long)iVar11 / uVar6;
      }
      pQVar19 = pQVar16;
    } while (lVar18 == (long)iVar11 - uVar9 * uVar6);
  }
  uVar12 = pthread_rwlock_unlock(__rwlock);
  plVar21 = (long *)(ulong)uVar12;
  if (local_8 != (long *)0x0) {
    plVar21 = local_8 + 1;
    do {
      lVar5 = *plVar21;
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(plVar21,0x10);
      if (bVar8) {
        *(int *)plVar21 = (int)lVar5 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if ((int)lVar5 == 1) {
      (**(code **)(*local_8 + 0x10))(local_8);
      puVar2 = (uint *)((long)local_8 + 0xc);
      do {
        uVar12 = *puVar2;
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(puVar2,0x10);
        if (bVar8) {
          *puVar2 = uVar12 - 1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      plVar21 = (long *)(ulong)uVar12;
      if (uVar12 == 1) {
        plVar21 = (long *)(**(code **)(*local_8 + 0x18))(local_8);
      }
    }
  }
  return plVar21;
}

