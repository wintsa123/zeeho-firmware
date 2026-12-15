// 功能：功能未能确认；记录 BtConnectData 日志“emit signalBluetoothConnected”。
// rea decompile_all
// name: FUN_00603870
// address: 0x603870
// body: available
// range: 0x603870-0x603bab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x603ba8 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00603aa4) */
/* WARNING: Removing unreachable block (ram,0x00603ab4) */
/* WARNING: Removing unreachable block (ram,0x00603a74) */
/* WARNING: Removing unreachable block (ram,0x00603a84) */

long * FUN_00603870(undefined8 *param_1,int *param_2)

{
  pthread_rwlock_t *__rwlock;
  long *plVar1;
  uint *puVar2;
  int *piVar3;
  long lVar4;
  ulong uVar5;
  int iVar6;
  char cVar7;
  bool bVar8;
  ulong uVar9;
  QArrayData *pQVar10;
  int iVar11;
  uint uVar12;
  QArrayData *pQVar13;
  long lVar14;
  QArrayData *pQVar15;
  long lVar16;
  long lVar17;
  QArrayData *pQVar18;
  QArrayData *pQVar19;
  long *plVar20;
  undefined8 uVar21;
  long *plVar22;
  QArrayData *local_10;
  long *local_8;
  
  iVar6 = *param_2;
  FUN_00602ae8(*param_1,iVar6);
  if (iVar6 == 0) {
    BtConnectData::signalBluetoothConnected((BtConnectData *)*param_1);
    _mmi_vlog(6,"BtConnectData",0x231,"emit signalBluetoothConnected");
    goto LAB_00603928;
  }
  uVar21 = *param_1;
  local_10 = (QArrayData *)QString::fromAscii_helper("",0);
                    /* try { // try from 006038bc to 006038bf has its CatchHandler @ 00603bc8 */
  FUN_00602b48(uVar21,&local_10);
  if (*(int *)local_10 != 0) {
    if (*(int *)local_10 == -1) goto LAB_00603928;
    do {
      iVar6 = *(int *)local_10;
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(local_10,0x10);
      if (bVar8) {
        *(int *)local_10 = iVar6 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if (iVar6 + -1 != 0) goto LAB_00603928;
  }
  QArrayData::deallocate(local_10,2,8);
LAB_00603928:
  mmi::utils::defaultFutureHolder();
  pQVar10 = local_10;
  iVar6 = *(int *)(param_1 + 1);
  __rwlock = (pthread_rwlock_t *)(local_10 + 8);
  iVar11 = pthread_rwlock_wrlock(__rwlock);
  if (iVar11 == 0x23) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00603ba8 to 00603bab has its CatchHandler @ 00603bac */
    std::__throw_system_error(0x23);
  }
  lVar4 = *(long *)(pQVar10 + 0x40);
  uVar5 = *(ulong *)(pQVar10 + 0x48);
  uVar9 = 0;
  if (uVar5 != 0) {
    uVar9 = (ulong)(long)iVar6 / uVar5;
  }
  lVar17 = (long)iVar6 - uVar9 * uVar5;
  pQVar19 = *(QArrayData **)(lVar4 + lVar17 * 8);
  if (pQVar19 != (QArrayData *)0x0) {
    iVar11 = *(int *)(*(QArrayData **)pQVar19 + 8);
    pQVar13 = *(QArrayData **)pQVar19;
    pQVar18 = pQVar19;
    do {
      pQVar15 = pQVar13;
      if (iVar6 == iVar11) {
        plVar20 = *(long **)pQVar18;
        lVar14 = *plVar20;
        if (pQVar19 == pQVar18) {
          if (lVar14 == 0) {
            pQVar19 = pQVar18;
          }
          else {
            uVar9 = 0;
            if (uVar5 != 0) {
              uVar9 = (ulong)(long)*(int *)(lVar14 + 8) / uVar5;
            }
            lVar16 = (long)*(int *)(lVar14 + 8) - uVar9 * uVar5;
            if (lVar17 == lVar16) goto LAB_006039e0;
            *(QArrayData **)(lVar4 + lVar16 * 8) = pQVar18;
            pQVar19 = *(QArrayData **)(lVar4 + lVar17 * 8);
          }
          if (pQVar19 == pQVar10 + 0x50) {
            *(long *)(pQVar10 + 0x50) = lVar14;
          }
          *(undefined8 *)(lVar4 + lVar17 * 8) = 0;
          lVar14 = *plVar20;
        }
        else if (lVar14 != 0) {
          uVar9 = 0;
          if (uVar5 != 0) {
            uVar9 = (ulong)(long)*(int *)(lVar14 + 8) / uVar5;
          }
          lVar16 = (long)*(int *)(lVar14 + 8) - uVar9 * uVar5;
          if (lVar17 != lVar16) {
            *(QArrayData **)(lVar4 + lVar16 * 8) = pQVar18;
            lVar14 = *plVar20;
          }
        }
LAB_006039e0:
        plVar22 = (long *)plVar20[3];
        *(long *)pQVar18 = lVar14;
        if (plVar22 != (long *)0x0) {
          plVar1 = plVar22 + 1;
          do {
            lVar4 = *plVar1;
            cVar7 = '\x01';
            bVar8 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar8) {
              *(int *)plVar1 = (int)lVar4 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if ((int)lVar4 == 1) {
            (**(code **)(*plVar22 + 0x10))(plVar22);
            piVar3 = (int *)((long)plVar22 + 0xc);
            do {
              iVar6 = *piVar3;
              cVar7 = '\x01';
              bVar8 = (bool)ExclusiveMonitorPass(piVar3,0x10);
              if (bVar8) {
                *piVar3 = iVar6 + -1;
                cVar7 = ExclusiveMonitorsStatus();
              }
            } while (cVar7 != '\0');
            if (iVar6 == 1) {
              (**(code **)(*plVar22 + 0x18))(plVar22);
            }
          }
        }
        operator_delete(plVar20);
        *(long *)(pQVar10 + 0x58) = *(long *)(pQVar10 + 0x58) + -1;
        break;
      }
      pQVar13 = *(QArrayData **)pQVar15;
      if (pQVar13 == (QArrayData *)0x0) break;
      iVar11 = *(int *)(pQVar13 + 8);
      uVar9 = 0;
      if (uVar5 != 0) {
        uVar9 = (ulong)(long)iVar11 / uVar5;
      }
      pQVar18 = pQVar15;
    } while (lVar17 == (long)iVar11 - uVar9 * uVar5);
  }
  uVar12 = pthread_rwlock_unlock(__rwlock);
  plVar20 = (long *)(ulong)uVar12;
  if (local_8 != (long *)0x0) {
    plVar20 = local_8 + 1;
    do {
      lVar4 = *plVar20;
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(plVar20,0x10);
      if (bVar8) {
        *(int *)plVar20 = (int)lVar4 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if ((int)lVar4 == 1) {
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
      plVar20 = (long *)(ulong)uVar12;
      if (uVar12 == 1) {
        plVar20 = (long *)(**(code **)(*local_8 + 0x18))(local_8);
      }
    }
  }
  return plVar20;
}

