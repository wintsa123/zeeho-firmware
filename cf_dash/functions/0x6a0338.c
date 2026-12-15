// 功能：功能未能确认；可见对 mmi::utils::defaultFutureHolder、pthread_rwlock_wrlock 的调用。
// rea decompile_all
// name: FUN_006a0338
// address: 0x6a0338
// body: available
// range: 0x6a0338-0x6a06f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x6a06f4 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x006a05f0) */
/* WARNING: Removing unreachable block (ram,0x006a0600) */
/* WARNING: Removing unreachable block (ram,0x006a059c) */
/* WARNING: Removing unreachable block (ram,0x006a05ac) */

void FUN_006a0338(long param_1,int *param_2)

{
  int *piVar1;
  long lVar2;
  ulong uVar3;
  int iVar4;
  int iVar5;
  QTextStream QVar6;
  char cVar7;
  bool bVar8;
  ulong uVar9;
  QTextStream *this;
  int iVar10;
  long lVar11;
  long *plVar12;
  long lVar13;
  long lVar14;
  long *plVar15;
  long *plVar16;
  long *plVar17;
  QTextStream *local_30;
  QArrayData *local_28;
  long local_20;
  long *local_18;
  char *local_10;
  char *local_8;
  
  iVar4 = *param_2;
  mmi::utils::defaultFutureHolder();
  iVar5 = *(int *)(param_1 + 8);
  iVar10 = pthread_rwlock_wrlock((pthread_rwlock_t *)(local_20 + 8));
  if (iVar10 == 0x23) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 006a06f4 to 006a06f7 has its CatchHandler @ 006a06f8 */
    std::__throw_system_error(0x23);
  }
  lVar2 = *(long *)(local_20 + 0x40);
  uVar3 = *(ulong *)(local_20 + 0x48);
  uVar9 = 0;
  if (uVar3 != 0) {
    uVar9 = (ulong)(long)iVar5 / uVar3;
  }
  lVar14 = (long)iVar5 - uVar9 * uVar3;
  plVar16 = *(long **)(lVar2 + lVar14 * 8);
  if (plVar16 != (long *)0x0) {
    iVar10 = (int)((long *)*plVar16)[1];
    plVar17 = (long *)*plVar16;
    plVar15 = plVar16;
LAB_006a03d0:
    plVar12 = plVar17;
    if (iVar5 == iVar10) {
      plVar17 = (long *)*plVar15;
      lVar11 = *plVar17;
      if (plVar16 == plVar15) {
        if (lVar11 == 0) {
          plVar16 = plVar15;
        }
        else {
          uVar9 = 0;
          if (uVar3 != 0) {
            uVar9 = (ulong)(long)*(int *)(lVar11 + 8) / uVar3;
          }
          lVar13 = (long)*(int *)(lVar11 + 8) - uVar9 * uVar3;
          if (lVar14 == lVar13) goto LAB_006a0410;
          *(long **)(lVar2 + lVar13 * 8) = plVar15;
          plVar16 = *(long **)(lVar2 + lVar14 * 8);
        }
        if (plVar16 == (long *)(local_20 + 0x50)) {
          *(long *)(local_20 + 0x50) = lVar11;
        }
        *(undefined8 *)(lVar2 + lVar14 * 8) = 0;
        lVar11 = *plVar17;
      }
      else if (lVar11 != 0) {
        uVar9 = 0;
        if (uVar3 != 0) {
          uVar9 = (ulong)(long)*(int *)(lVar11 + 8) / uVar3;
        }
        lVar13 = (long)*(int *)(lVar11 + 8) - uVar9 * uVar3;
        if (lVar14 != lVar13) {
          *(long **)(lVar2 + lVar13 * 8) = plVar15;
          lVar11 = *plVar17;
        }
      }
LAB_006a0410:
      plVar16 = (long *)plVar17[3];
      *plVar15 = lVar11;
      if (plVar16 != (long *)0x0) {
        plVar15 = plVar16 + 1;
        do {
          lVar2 = *plVar15;
          cVar7 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass(plVar15,0x10);
          if (bVar8) {
            *(int *)plVar15 = (int)lVar2 + -1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        if ((int)lVar2 == 1) {
          (**(code **)(*plVar16 + 0x10))(plVar16);
          piVar1 = (int *)((long)plVar16 + 0xc);
          do {
            iVar5 = *piVar1;
            cVar7 = '\x01';
            bVar8 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar8) {
              *piVar1 = iVar5 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if (iVar5 == 1) {
            (**(code **)(*plVar16 + 0x18))(plVar16);
          }
        }
      }
      operator_delete(plVar17);
      *(long *)(local_20 + 0x58) = *(long *)(local_20 + 0x58) + -1;
    }
    else {
      plVar17 = (long *)*plVar12;
      if (plVar17 != (long *)0x0) goto code_r0x006a03b0;
    }
  }
LAB_006a045c:
  pthread_rwlock_unlock((pthread_rwlock_t *)(local_20 + 8));
  if (local_18 != (long *)0x0) {
    plVar16 = local_18 + 1;
    do {
      lVar2 = *plVar16;
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(plVar16,0x10);
      if (bVar8) {
        *(int *)plVar16 = (int)lVar2 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if ((int)lVar2 == 1) {
      (**(code **)(*local_18 + 0x10))(local_18);
      piVar1 = (int *)((long)local_18 + 0xc);
      do {
        iVar5 = *piVar1;
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar8) {
          *piVar1 = iVar5 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      if (iVar5 == 1) {
        (**(code **)(*local_18 + 0x18))(local_18);
      }
    }
  }
  local_10 = "operator()";
  local_20 = 0x6100000002;
  local_18 = (long *)0x6e8628;
  local_8 = "default";
  QMessageLogger::debug();
  this = local_30;
                    /* try { // try from 006a04f0 to 006a04f3 has its CatchHandler @ 006a0714 */
  QString::fromUtf8_helper("getWeather error: ",0x12);
                    /* try { // try from 006a04fc to 006a04ff has its CatchHandler @ 006a0728 */
  QTextStream::operator<<(this,(QString *)&local_28);
  if (*(int *)local_28 == 0) {
LAB_006a0570:
    QArrayData::deallocate(local_28,2,8);
    QVar6 = local_30[0x20];
  }
  else {
    if (*(int *)local_28 != -1) {
      do {
        iVar5 = *(int *)local_28;
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(local_28,0x10);
        if (bVar8) {
          *(int *)local_28 = iVar5 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      if (iVar5 + -1 == 0) goto LAB_006a0570;
    }
    QVar6 = local_30[0x20];
  }
  if (QVar6 != (QTextStream)0x0) {
    QTextStream::operator<<(local_30,' ');
  }
                    /* try { // try from 006a053c to 006a05d3 has its CatchHandler @ 006a0714 */
  QTextStream::operator<<(local_30,iVar4);
  if (local_30[0x20] == (QTextStream)0x0) {
    QDebug::~QDebug((QDebug *)&local_30);
    return;
  }
  QTextStream::operator<<(local_30,' ');
  QDebug::~QDebug((QDebug *)&local_30);
  return;
code_r0x006a03b0:
  iVar10 = *(int *)(plVar17 + 1);
  uVar9 = 0;
  if (uVar3 != 0) {
    uVar9 = (ulong)(long)iVar10 / uVar3;
  }
  plVar15 = plVar12;
  if (lVar14 != (long)iVar10 - uVar9 * uVar3) goto LAB_006a045c;
  goto LAB_006a03d0;
}

