// 功能：功能未能确认；可见对 QMessageLogger::debug、QString::fromUtf8_helper 的调用。
// rea decompile_all
// name: FUN_00633db0
// address: 0x633db0
// body: available
// range: 0x633db0-0x63412b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x634128 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00634028) */
/* WARNING: Removing unreachable block (ram,0x00634038) */
/* WARNING: Removing unreachable block (ram,0x00633fec) */
/* WARNING: Removing unreachable block (ram,0x00633ffc) */

long * FUN_00633db0(long param_1,int *param_2)

{
  pthread_rwlock_t *__rwlock;
  uint *puVar1;
  int *piVar2;
  long lVar3;
  ulong uVar4;
  int iVar5;
  QTextStream QVar6;
  char cVar7;
  bool bVar8;
  ulong uVar9;
  long lVar10;
  QTextStream *this;
  int iVar11;
  uint uVar12;
  long lVar13;
  long *plVar14;
  long lVar15;
  long lVar16;
  long *plVar17;
  long *plVar18;
  long *plVar19;
  QTextStream *local_30;
  QArrayData *local_28;
  long local_20;
  long *local_18;
  undefined8 local_10;
  char *local_8;
  
  iVar5 = *param_2;
  local_20 = 2;
  local_18 = (long *)0x0;
  local_10 = 0;
  local_8 = "default";
  QMessageLogger::debug();
  this = local_30;
                    /* try { // try from 00633e10 to 00633e13 has its CatchHandler @ 00634168 */
  QString::fromUtf8_helper("get InstrumentUnitSetting error:",0x20);
                    /* try { // try from 00633e1c to 00633e1f has its CatchHandler @ 00634148 */
  QTextStream::operator<<(this,(QString *)&local_28);
  if (*(int *)local_28 == 0) {
LAB_00633fc0:
    QArrayData::deallocate(local_28,2,8);
    QVar6 = local_30[0x20];
  }
  else {
    if (*(int *)local_28 != -1) {
      do {
        iVar11 = *(int *)local_28;
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(local_28,0x10);
        if (bVar8) {
          *(int *)local_28 = iVar11 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      if (iVar11 + -1 == 0) goto LAB_00633fc0;
    }
    QVar6 = local_30[0x20];
  }
  if (QVar6 != (QTextStream)0x0) {
                    /* try { // try from 00633fe0 to 00634023 has its CatchHandler @ 00634168 */
    QTextStream::operator<<(local_30,' ');
  }
                    /* try { // try from 00633e5c to 00633e5f has its CatchHandler @ 00634168 */
  QTextStream::operator<<(local_30,iVar5);
  if (local_30[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(local_30,' ');
  }
  QDebug::~QDebug((QDebug *)&local_30);
  mmi::utils::defaultFutureHolder();
  lVar10 = local_20;
  iVar5 = *(int *)(param_1 + 8);
  __rwlock = (pthread_rwlock_t *)(local_20 + 8);
  iVar11 = pthread_rwlock_wrlock(__rwlock);
  if (iVar11 == 0x23) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00634128 to 0063412b has its CatchHandler @ 0063412c */
    std::__throw_system_error(0x23);
  }
  lVar3 = *(long *)(lVar10 + 0x40);
  uVar4 = *(ulong *)(lVar10 + 0x48);
  uVar9 = 0;
  if (uVar4 != 0) {
    uVar9 = (ulong)(long)iVar5 / uVar4;
  }
  lVar16 = (long)iVar5 - uVar9 * uVar4;
  plVar18 = *(long **)(lVar3 + lVar16 * 8);
  if (plVar18 != (long *)0x0) {
    iVar11 = (int)((long *)*plVar18)[1];
    plVar19 = (long *)*plVar18;
    plVar17 = plVar18;
    do {
      plVar14 = plVar19;
      if (iVar5 == iVar11) {
        plVar19 = (long *)*plVar17;
        lVar13 = *plVar19;
        if (plVar18 == plVar17) {
          if (lVar13 == 0) {
            plVar18 = plVar17;
          }
          else {
            uVar9 = 0;
            if (uVar4 != 0) {
              uVar9 = (ulong)(long)*(int *)(lVar13 + 8) / uVar4;
            }
            lVar15 = (long)*(int *)(lVar13 + 8) - uVar9 * uVar4;
            if (lVar16 == lVar15) goto LAB_00633f28;
            *(long **)(lVar3 + lVar15 * 8) = plVar17;
            plVar18 = *(long **)(lVar3 + lVar16 * 8);
          }
          if (plVar18 == (long *)(lVar10 + 0x50)) {
            *(long *)(lVar10 + 0x50) = lVar13;
          }
          *(undefined8 *)(lVar3 + lVar16 * 8) = 0;
          lVar13 = *plVar19;
        }
        else if (lVar13 != 0) {
          uVar9 = 0;
          if (uVar4 != 0) {
            uVar9 = (ulong)(long)*(int *)(lVar13 + 8) / uVar4;
          }
          lVar15 = (long)*(int *)(lVar13 + 8) - uVar9 * uVar4;
          if (lVar16 != lVar15) {
            *(long **)(lVar3 + lVar15 * 8) = plVar17;
            lVar13 = *plVar19;
          }
        }
LAB_00633f28:
        plVar18 = (long *)plVar19[3];
        *plVar17 = lVar13;
        if (plVar18 != (long *)0x0) {
          plVar17 = plVar18 + 1;
          do {
            lVar3 = *plVar17;
            cVar7 = '\x01';
            bVar8 = (bool)ExclusiveMonitorPass(plVar17,0x10);
            if (bVar8) {
              *(int *)plVar17 = (int)lVar3 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if ((int)lVar3 == 1) {
            (**(code **)(*plVar18 + 0x10))(plVar18);
            piVar2 = (int *)((long)plVar18 + 0xc);
            do {
              iVar5 = *piVar2;
              cVar7 = '\x01';
              bVar8 = (bool)ExclusiveMonitorPass(piVar2,0x10);
              if (bVar8) {
                *piVar2 = iVar5 + -1;
                cVar7 = ExclusiveMonitorsStatus();
              }
            } while (cVar7 != '\0');
            if (iVar5 == 1) {
              (**(code **)(*plVar18 + 0x18))(plVar18);
            }
          }
        }
        operator_delete(plVar19);
        *(long *)(lVar10 + 0x58) = *(long *)(lVar10 + 0x58) + -1;
        break;
      }
      plVar19 = (long *)*plVar14;
      if (plVar19 == (long *)0x0) break;
      iVar11 = *(int *)(plVar19 + 1);
      uVar9 = 0;
      if (uVar4 != 0) {
        uVar9 = (ulong)(long)iVar11 / uVar4;
      }
      plVar17 = plVar14;
    } while (lVar16 == (long)iVar11 - uVar9 * uVar4);
  }
  uVar12 = pthread_rwlock_unlock(__rwlock);
  plVar19 = local_18;
  plVar18 = (long *)(ulong)uVar12;
  if (local_18 != (long *)0x0) {
    plVar18 = local_18 + 1;
    do {
      lVar10 = *plVar18;
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(plVar18,0x10);
      if (bVar8) {
        *(int *)plVar18 = (int)lVar10 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if ((int)lVar10 == 1) {
      (**(code **)(*local_18 + 0x10))(local_18);
      puVar1 = (uint *)((long)plVar19 + 0xc);
      do {
        uVar12 = *puVar1;
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(puVar1,0x10);
        if (bVar8) {
          *puVar1 = uVar12 - 1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      plVar18 = (long *)(ulong)uVar12;
      if (uVar12 == 1) {
        plVar18 = (long *)(**(code **)(*plVar19 + 0x18))(plVar19);
      }
    }
  }
  return plVar18;
}

