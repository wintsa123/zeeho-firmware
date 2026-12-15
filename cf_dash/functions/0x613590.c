// 功能：功能未能确认；可见对 mmi::utils::defaultFutureHolder、pthread_rwlock_wrlock 的调用。
// rea decompile_all
// name: FUN_00613590
// address: 0x613590
// body: available
// range: 0x613590-0x613993 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x613990 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00613890) */
/* WARNING: Removing unreachable block (ram,0x006138a0) */
/* WARNING: Removing unreachable block (ram,0x00613860) */
/* WARNING: Removing unreachable block (ram,0x00613870) */

void FUN_00613590(undefined8 *param_1,long *param_2)

{
  pthread_rwlock_t *__rwlock;
  int *piVar1;
  long lVar2;
  ulong uVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  ulong uVar7;
  undefined1 *puVar8;
  int iVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  long *plVar14;
  long *plVar15;
  long *plVar16;
  undefined1 *local_d0;
  long *local_c8;
  undefined1 auStack_c0 [16];
  undefined1 *local_b0 [2];
  undefined1 auStack_a0 [16];
  undefined1 *local_90;
  long lStack_88;
  undefined1 local_80 [16];
  undefined1 *local_70;
  long local_68;
  undefined1 auStack_60 [16];
  undefined1 *local_50 [2];
  undefined1 auStack_40 [16];
  undefined4 local_30;
  undefined1 *local_28 [2];
  undefined1 auStack_18 [16];
  undefined2 local_8;
  undefined1 local_6;
  
  local_90 = local_80;
  FUN_0060ee08(&local_90,*param_2,*param_2 + param_2[1]);
  local_70 = auStack_60;
                    /* try { // try from 006135e0 to 006135e3 has its CatchHandler @ 006139ec */
  FUN_0060ee08(&local_70,param_2[4],param_2[4] + param_2[5]);
  local_50[0] = auStack_40;
                    /* try { // try from 006135f8 to 006135fb has its CatchHandler @ 006139b8 */
  FUN_0060ee08(local_50,param_2[8],param_2[8] + param_2[9]);
  local_30 = (undefined4)param_2[0xc];
  local_28[0] = auStack_18;
                    /* try { // try from 00613618 to 0061361b has its CatchHandler @ 00613a48 */
  FUN_0060ee08(local_28,param_2[0xd],param_2[0xd] + param_2[0xe]);
  local_8 = (undefined2)param_2[0x11];
  local_6 = *(undefined1 *)((long)param_2 + 0x8a);
  local_b0[0] = auStack_a0;
                    /* try { // try from 00613648 to 0061364b has its CatchHandler @ 00613a68 */
  FUN_0060ee08(local_b0,local_90,local_90 + lStack_88);
  local_d0 = auStack_c0;
                    /* try { // try from 00613664 to 00613667 has its CatchHandler @ 00613a38 */
  FUN_0060ee08(&local_d0,local_70,local_70 + local_68);
                    /* try { // try from 0061368c to 0061368f has its CatchHandler @ 006139f4 */
  _mmi_vlog(6,"BTMusicPage",0xee,"getCurrentMusicInfo, title: %s, artist: %s, duration: %d",local_b0
            ,&local_d0,local_30);
  if (local_d0 != auStack_c0) {
    operator_delete(local_d0);
  }
  if (local_b0[0] != auStack_a0) {
    operator_delete(local_b0[0]);
  }
                    /* try { // try from 006136c0 to 006136cb has its CatchHandler @ 00613a68 */
  FUN_006125d8(*param_1,&local_90);
  mmi::utils::defaultFutureHolder();
  puVar8 = local_d0;
  iVar4 = *(int *)(param_1 + 1);
  __rwlock = (pthread_rwlock_t *)(local_d0 + 8);
  iVar9 = pthread_rwlock_wrlock(__rwlock);
  if (iVar9 == 0x23) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00613990 to 00613993 has its CatchHandler @ 00613994 */
    std::__throw_system_error(0x23);
  }
  lVar2 = *(long *)(puVar8 + 0x40);
  uVar3 = *(ulong *)(puVar8 + 0x48);
  uVar7 = 0;
  if (uVar3 != 0) {
    uVar7 = (ulong)(long)iVar4 / uVar3;
  }
  lVar13 = (long)iVar4 - uVar7 * uVar3;
  plVar15 = *(long **)(lVar2 + lVar13 * 8);
  if (plVar15 != (long *)0x0) {
    iVar9 = (int)((long *)*plVar15)[1];
    plVar16 = (long *)*plVar15;
    plVar14 = plVar15;
    do {
      plVar11 = plVar16;
      if (iVar4 == iVar9) {
        plVar16 = (long *)*plVar14;
        lVar10 = *plVar16;
        if (plVar15 == plVar14) {
          if (lVar10 == 0) {
            plVar15 = plVar14;
          }
          else {
            uVar7 = 0;
            if (uVar3 != 0) {
              uVar7 = (ulong)(long)*(int *)(lVar10 + 8) / uVar3;
            }
            lVar12 = (long)*(int *)(lVar10 + 8) - uVar7 * uVar3;
            if (lVar13 == lVar12) goto LAB_0061377c;
            *(long **)(lVar2 + lVar12 * 8) = plVar14;
            plVar15 = *(long **)(lVar2 + lVar13 * 8);
          }
          if (plVar15 == (long *)(puVar8 + 0x50)) {
            *(long *)(puVar8 + 0x50) = lVar10;
          }
          *(undefined8 *)(lVar2 + lVar13 * 8) = 0;
          lVar10 = *plVar16;
        }
        else if (lVar10 != 0) {
          uVar7 = 0;
          if (uVar3 != 0) {
            uVar7 = (ulong)(long)*(int *)(lVar10 + 8) / uVar3;
          }
          lVar12 = (long)*(int *)(lVar10 + 8) - uVar7 * uVar3;
          if (lVar13 != lVar12) {
            *(long **)(lVar2 + lVar12 * 8) = plVar14;
            lVar10 = *plVar16;
          }
        }
LAB_0061377c:
        plVar15 = (long *)plVar16[3];
        *plVar14 = lVar10;
        if (plVar15 != (long *)0x0) {
          plVar14 = plVar15 + 1;
          do {
            lVar2 = *plVar14;
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(plVar14,0x10);
            if (bVar6) {
              *(int *)plVar14 = (int)lVar2 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if ((int)lVar2 == 1) {
            (**(code **)(*plVar15 + 0x10))(plVar15);
            piVar1 = (int *)((long)plVar15 + 0xc);
            do {
              iVar4 = *piVar1;
              cVar5 = '\x01';
              bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar6) {
                *piVar1 = iVar4 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (iVar4 == 1) {
              (**(code **)(*plVar15 + 0x18))(plVar15);
            }
          }
        }
        operator_delete(plVar16);
        *(long *)(puVar8 + 0x58) = *(long *)(puVar8 + 0x58) + -1;
        break;
      }
      plVar16 = (long *)*plVar11;
      if (plVar16 == (long *)0x0) break;
      iVar9 = (int)plVar16[1];
      uVar7 = 0;
      if (uVar3 != 0) {
        uVar7 = (ulong)(long)iVar9 / uVar3;
      }
      plVar14 = plVar11;
    } while (lVar13 == (long)iVar9 - uVar7 * uVar3);
  }
  pthread_rwlock_unlock(__rwlock);
  if (local_c8 != (long *)0x0) {
    plVar15 = local_c8 + 1;
    do {
      lVar2 = *plVar15;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(plVar15,0x10);
      if (bVar6) {
        *(int *)plVar15 = (int)lVar2 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if ((int)lVar2 == 1) {
      (**(code **)(*local_c8 + 0x10))(local_c8);
      piVar1 = (int *)((long)local_c8 + 0xc);
      do {
        iVar4 = *piVar1;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar6) {
          *piVar1 = iVar4 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar4 == 1) {
        (**(code **)(*local_c8 + 0x18))(local_c8);
      }
    }
  }
  if (local_28[0] != auStack_18) {
    operator_delete(local_28[0]);
  }
  if (local_50[0] != auStack_40) {
    operator_delete(local_50[0]);
  }
  if (local_70 != auStack_60) {
    operator_delete(local_70);
  }
  if (local_90 != local_80) {
    operator_delete(local_90);
  }
  return;
}

