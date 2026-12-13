// 功能：功能未能确认；可见对 strlen、QString::fromUtf8_helper 的调用。
// rea decompile_all
// name: FUN_006121d8
// address: 0x6121d8
// body: available
// range: 0x6121d8-0x61257b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x612578 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00612478) */
/* WARNING: Removing unreachable block (ram,0x00612488) */
/* WARNING: Removing unreachable block (ram,0x00612448) */
/* WARNING: Removing unreachable block (ram,0x00612458) */

void FUN_006121d8(undefined8 *param_1,long *param_2)

{
  int *piVar1;
  long lVar2;
  ulong uVar3;
  char cVar4;
  bool bVar5;
  ulong uVar6;
  char *pcVar7;
  int iVar8;
  size_t sVar9;
  long lVar10;
  int iVar11;
  long *plVar12;
  long lVar13;
  long lVar14;
  long *plVar15;
  long *plVar16;
  long *plVar17;
  undefined8 uVar18;
  QArrayData *local_60;
  long local_58;
  long *local_50;
  undefined1 *local_48 [2];
  undefined1 auStack_38 [16];
  char *local_28 [2];
  char acStack_18 [16];
  undefined1 local_8;
  
  local_48[0] = auStack_38;
  FUN_0060ee08(local_48,*param_2,*param_2 + param_2[1]);
  local_28[0] = acStack_18;
                    /* try { // try from 0061222c to 0061222f has its CatchHandler @ 006125b8 */
  FUN_0060ee08(local_28,param_2[4],param_2[4] + param_2[5]);
  local_8 = (undefined1)param_2[8];
                    /* try { // try from 00612258 to 00612287 has its CatchHandler @ 006125b0 */
  _mmi_vlog(6,"BTMusicPage",0x9d,"getConnectedDevice, name: %s, address: %s",local_28[0],local_48[0]
           );
  pcVar7 = local_28[0];
  iVar11 = -1;
  uVar18 = *param_1;
  if (local_28[0] != (char *)0x0) {
    sVar9 = strlen(local_28[0]);
    iVar11 = (int)sVar9;
  }
  QString::fromUtf8_helper(pcVar7,iVar11);
                    /* try { // try from 00612290 to 00612293 has its CatchHandler @ 006125a0 */
  FUN_0060f850(uVar18,&local_60);
  if (*(int *)local_60 != 0) {
    if (*(int *)local_60 == -1) goto LAB_006122c0;
    do {
      iVar11 = *(int *)local_60;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(local_60,0x10);
      if (bVar5) {
        *(int *)local_60 = iVar11 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar11 + -1 != 0) goto LAB_006122c0;
  }
  QArrayData::deallocate(local_60,2,8);
LAB_006122c0:
                    /* try { // try from 006122c4 to 006122c7 has its CatchHandler @ 006125b0 */
  mmi::utils::defaultFutureHolder();
  iVar11 = *(int *)(param_1 + 1);
  iVar8 = pthread_rwlock_wrlock((pthread_rwlock_t *)(local_58 + 8));
  if (iVar8 == 0x23) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00612578 to 0061257b has its CatchHandler @ 0061257c */
    std::__throw_system_error(0x23);
  }
  lVar2 = *(long *)(local_58 + 0x40);
  uVar3 = *(ulong *)(local_58 + 0x48);
  uVar6 = 0;
  if (uVar3 != 0) {
    uVar6 = (ulong)(long)iVar11 / uVar3;
  }
  lVar14 = (long)iVar11 - uVar6 * uVar3;
  plVar16 = *(long **)(lVar2 + lVar14 * 8);
  if (plVar16 != (long *)0x0) {
    iVar8 = (int)((long *)*plVar16)[1];
    plVar17 = (long *)*plVar16;
    plVar15 = plVar16;
    do {
      plVar12 = plVar17;
      if (iVar11 == iVar8) {
        plVar17 = (long *)*plVar15;
        lVar10 = *plVar17;
        if (plVar16 == plVar15) {
          if (lVar10 == 0) {
            plVar16 = plVar15;
          }
          else {
            uVar6 = 0;
            if (uVar3 != 0) {
              uVar6 = (ulong)(long)*(int *)(lVar10 + 8) / uVar3;
            }
            lVar13 = (long)*(int *)(lVar10 + 8) - uVar6 * uVar3;
            if (lVar14 == lVar13) goto LAB_00612374;
            *(long **)(lVar2 + lVar13 * 8) = plVar15;
            plVar16 = *(long **)(lVar2 + lVar14 * 8);
          }
          if (plVar16 == (long *)(local_58 + 0x50)) {
            *(long *)(local_58 + 0x50) = lVar10;
          }
          *(undefined8 *)(lVar2 + lVar14 * 8) = 0;
          lVar10 = *plVar17;
        }
        else if (lVar10 != 0) {
          uVar6 = 0;
          if (uVar3 != 0) {
            uVar6 = (ulong)(long)*(int *)(lVar10 + 8) / uVar3;
          }
          lVar13 = (long)*(int *)(lVar10 + 8) - uVar6 * uVar3;
          if (lVar14 != lVar13) {
            *(long **)(lVar2 + lVar13 * 8) = plVar15;
            lVar10 = *plVar17;
          }
        }
LAB_00612374:
        plVar16 = (long *)plVar17[3];
        *plVar15 = lVar10;
        if (plVar16 != (long *)0x0) {
          plVar15 = plVar16 + 1;
          do {
            lVar2 = *plVar15;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(plVar15,0x10);
            if (bVar5) {
              *(int *)plVar15 = (int)lVar2 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if ((int)lVar2 == 1) {
            (**(code **)(*plVar16 + 0x10))(plVar16);
            piVar1 = (int *)((long)plVar16 + 0xc);
            do {
              iVar11 = *piVar1;
              cVar4 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar5) {
                *piVar1 = iVar11 + -1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            if (iVar11 == 1) {
              (**(code **)(*plVar16 + 0x18))(plVar16);
            }
          }
        }
        operator_delete(plVar17);
        *(long *)(local_58 + 0x58) = *(long *)(local_58 + 0x58) + -1;
        break;
      }
      plVar17 = (long *)*plVar12;
      if (plVar17 == (long *)0x0) break;
      iVar8 = *(int *)(plVar17 + 1);
      uVar6 = 0;
      if (uVar3 != 0) {
        uVar6 = (ulong)(long)iVar8 / uVar3;
      }
      plVar15 = plVar12;
    } while (lVar14 == (long)iVar8 - uVar6 * uVar3);
  }
  pthread_rwlock_unlock((pthread_rwlock_t *)(local_58 + 8));
  if (local_50 != (long *)0x0) {
    plVar16 = local_50 + 1;
    do {
      lVar2 = *plVar16;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar16,0x10);
      if (bVar5) {
        *(int *)plVar16 = (int)lVar2 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar2 == 1) {
      (**(code **)(*local_50 + 0x10))(local_50);
      piVar1 = (int *)((long)local_50 + 0xc);
      do {
        iVar11 = *piVar1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar5) {
          *piVar1 = iVar11 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar11 == 1) {
        (**(code **)(*local_50 + 0x18))(local_50);
      }
    }
  }
  if (local_28[0] != acStack_18) {
    operator_delete(local_28[0]);
  }
  if (local_48[0] != auStack_38) {
    operator_delete(local_48[0]);
  }
  return;
}

