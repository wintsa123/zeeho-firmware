// 功能：功能未能确认；可见对 mmi::utils::defaultFutureHolder、pthread_rwlock_wrlock 的调用。
// rea decompile_all
// name: FUN_0064e3d0
// address: 0x64e3d0
// body: available
// range: 0x64e3d0-0x64e843 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x64e840 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0064e658) */
/* WARNING: Removing unreachable block (ram,0x0064e668) */
/* WARNING: Removing unreachable block (ram,0x0064e5c8) */
/* WARNING: Removing unreachable block (ram,0x0064e5d8) */

void FUN_0064e3d0(undefined8 *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  ulong uVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  ulong uVar7;
  int iVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long *plVar14;
  long *plVar15;
  long *plVar16;
  long *plVar17;
  int *local_18;
  QArrayData *local_10;
  long *local_8;
  
  plVar16 = (long *)*param_1;
  iVar4 = *param_2;
  mmi::utils::defaultFutureHolder();
  iVar2 = (int)plVar16[2];
  iVar8 = pthread_rwlock_wrlock((pthread_rwlock_t *)((long)local_10 + 8));
  if (iVar8 == 0x23) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0064e840 to 0064e843 has its CatchHandler @ 0064e844 */
    std::__throw_system_error(0x23);
  }
  lVar11 = *(long *)((long)local_10 + 0x40);
  uVar3 = *(ulong *)((long)local_10 + 0x48);
  uVar7 = 0;
  if (uVar3 != 0) {
    uVar7 = (ulong)(long)iVar2 / uVar3;
  }
  lVar13 = (long)iVar2 - uVar7 * uVar3;
  plVar15 = *(long **)(lVar11 + lVar13 * 8);
  if (plVar15 != (long *)0x0) {
    iVar8 = (int)((long *)*plVar15)[1];
    plVar17 = (long *)*plVar15;
    plVar14 = plVar15;
    do {
      plVar10 = plVar17;
      if (iVar2 == iVar8) {
        plVar17 = (long *)*plVar14;
        lVar9 = *plVar17;
        if (plVar15 == plVar14) {
          if (lVar9 == 0) {
            plVar15 = plVar14;
          }
          else {
            uVar7 = 0;
            if (uVar3 != 0) {
              uVar7 = (ulong)(long)*(int *)(lVar9 + 8) / uVar3;
            }
            lVar12 = (long)*(int *)(lVar9 + 8) - uVar7 * uVar3;
            if (lVar13 == lVar12) goto LAB_0064e4a8;
            *(long **)(lVar11 + lVar12 * 8) = plVar14;
            plVar15 = *(long **)(lVar11 + lVar13 * 8);
          }
          if (plVar15 == (long *)((long)local_10 + 0x50)) {
            *(long *)((long)local_10 + 0x50) = lVar9;
          }
          *(undefined8 *)(lVar11 + lVar13 * 8) = 0;
          lVar9 = *plVar17;
        }
        else if (lVar9 != 0) {
          uVar7 = 0;
          if (uVar3 != 0) {
            uVar7 = (ulong)(long)*(int *)(lVar9 + 8) / uVar3;
          }
          lVar12 = (long)*(int *)(lVar9 + 8) - uVar7 * uVar3;
          if (lVar13 != lVar12) {
            *(long **)(lVar11 + lVar12 * 8) = plVar14;
            lVar9 = *plVar17;
          }
        }
LAB_0064e4a8:
        plVar15 = (long *)plVar17[3];
        *plVar14 = lVar9;
        if (plVar15 != (long *)0x0) {
          plVar14 = plVar15 + 1;
          do {
            lVar11 = *plVar14;
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(plVar14,0x10);
            if (bVar6) {
              *(int *)plVar14 = (int)lVar11 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if ((int)lVar11 == 1) {
            (**(code **)(*plVar15 + 0x10))(plVar15);
            piVar1 = (int *)((long)plVar15 + 0xc);
            do {
              iVar2 = *piVar1;
              cVar5 = '\x01';
              bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar6) {
                *piVar1 = iVar2 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (iVar2 == 1) {
              (**(code **)(*plVar15 + 0x18))(plVar15);
            }
          }
        }
        operator_delete(plVar17);
        *(long *)((long)local_10 + 0x58) = *(long *)((long)local_10 + 0x58) + -1;
        break;
      }
      plVar17 = (long *)*plVar10;
      if (plVar17 == (long *)0x0) break;
      iVar8 = *(int *)(plVar17 + 1);
      uVar7 = 0;
      if (uVar3 != 0) {
        uVar7 = (ulong)(long)iVar8 / uVar3;
      }
      plVar14 = plVar10;
    } while (lVar13 == (long)iVar8 - uVar7 * uVar3);
  }
  pthread_rwlock_unlock((pthread_rwlock_t *)((long)local_10 + 8));
  if (local_8 != (long *)0x0) {
    plVar15 = local_8 + 1;
    do {
      lVar11 = *plVar15;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(plVar15,0x10);
      if (bVar6) {
        *(int *)plVar15 = (int)lVar11 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if ((int)lVar11 == 1) {
      (**(code **)(*local_8 + 0x10))(local_8);
      piVar1 = (int *)((long)local_8 + 0xc);
      do {
        iVar2 = *piVar1;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar6) {
          *piVar1 = iVar2 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar2 == 1) {
        (**(code **)(*local_8 + 0x18))(local_8);
      }
    }
  }
  if (((*plVar16 != 0) && (piVar1 = (int *)(*plVar16 + 4), *piVar1 != 0)) &&
     (lVar11 = plVar16[1], lVar11 != 0)) {
    if (iVar4 == 0) {
      if (*piVar1 == 0) {
        lVar11 = 0;
      }
      local_10 = (QArrayData *)QString::fromAscii_helper(&DAT_006e5a40,0x12);
                    /* try { // try from 0064e578 to 0064e57b has its CatchHandler @ 0064e860 */
      FUN_0064c128(lVar11,(QString *)&local_10);
      if (*(int *)local_10 != 0) {
        if (*(int *)local_10 == -1) {
          return;
        }
        do {
          iVar4 = *(int *)local_10;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(local_10,0x10);
          if (bVar6) {
            *(int *)local_10 = iVar4 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar4 + -1 != 0) {
          return;
        }
      }
      QArrayData::deallocate(local_10,2,8);
    }
    else if (iVar4 == -0xb) {
      local_18 = (int *)QString::fromAscii_helper(&DAT_006e5a58,0x21);
      lVar11 = 0;
      if ((*plVar16 != 0) && (*(int *)(*plVar16 + 4) != 0)) {
        lVar11 = plVar16[1];
      }
      if (1 < *local_18 + 1U) {
        do {
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(local_18,0x10);
          if (bVar6) {
            *local_18 = *local_18 + 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
      }
      local_10 = (QArrayData *)local_18;
                    /* try { // try from 0064e7ec to 0064e7ef has its CatchHandler @ 0064e878 */
      FUN_0064c128(lVar11,(QString *)&local_10);
      QString::~QString((QString *)&local_10);
      QString::~QString((QString *)&local_18);
    }
    else {
      local_10 = (QArrayData *)QString::fromAscii_helper(&DAT_006e5a80,0x22);
                    /* try { // try from 0064e630 to 0064e633 has its CatchHandler @ 0064e874 */
      QString::arg((QString *)&local_18,(QString *)&local_10,(long)iVar4,0,10,0x20);
      QString::~QString((QString *)&local_10);
      if ((*plVar16 == 0) || (*(int *)(*plVar16 + 4) == 0)) {
        lVar11 = 0;
      }
      else {
        lVar11 = plVar16[1];
      }
      local_10 = (QArrayData *)local_18;
      if (1 < *local_18 + 1U) {
        do {
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(local_18,0x10);
          if (bVar6) {
            *local_18 = *local_18 + 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
      }
                    /* try { // try from 0064e6e8 to 0064e6eb has its CatchHandler @ 0064e8b0 */
      FUN_0064c128(lVar11,(QString *)&local_10);
      QString::~QString((QString *)&local_10);
                    /* try { // try from 0064e710 to 0064e713 has its CatchHandler @ 0064e898 */
      _mmi_vlog(6,"BackdDoorPage",0x118,&DAT_006e5aa8,iVar4);
      QString::~QString((QString *)&local_18);
    }
  }
  return;
}

