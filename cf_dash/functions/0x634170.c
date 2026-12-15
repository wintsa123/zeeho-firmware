// 功能：功能未能确认；可见对 QMessageLogger::debug、QString::fromUtf8_helper 的调用。
// rea decompile_all
// name: FUN_00634170
// address: 0x634170
// body: available
// range: 0x634170-0x63450b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x634508 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00634408) */
/* WARNING: Removing unreachable block (ram,0x00634418) */
/* WARNING: Removing unreachable block (ram,0x006343cc) */
/* WARNING: Removing unreachable block (ram,0x006343dc) */

long * FUN_00634170(undefined8 *param_1,char *param_2)

{
  pthread_rwlock_t *__rwlock;
  uint *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  char cVar7;
  QTextStream QVar8;
  char cVar9;
  bool bVar10;
  ulong uVar11;
  long lVar12;
  QTextStream *this;
  int iVar13;
  uint uVar14;
  long lVar15;
  long *plVar16;
  long lVar17;
  long lVar18;
  long *plVar19;
  long *plVar20;
  long *plVar21;
  QTextStream *local_30;
  QArrayData *local_28;
  long local_20;
  long *local_18;
  undefined8 local_10;
  char *local_8;
  
  cVar7 = *param_2;
  local_20 = 2;
  local_18 = (long *)0x0;
  local_8 = "default";
  local_10 = 0;
  QMessageLogger::debug();
  this = local_30;
                    /* try { // try from 006341d0 to 006341d3 has its CatchHandler @ 00634544 */
  QString::fromUtf8_helper("get time format:",0x10);
                    /* try { // try from 006341dc to 006341df has its CatchHandler @ 00634528 */
  QTextStream::operator<<(this,(QString *)&local_28);
  if (*(int *)local_28 == 0) {
LAB_006343a0:
    QArrayData::deallocate(local_28,2,8);
    QVar8 = local_30[0x20];
  }
  else {
    if (*(int *)local_28 != -1) {
      do {
        iVar4 = *(int *)local_28;
        cVar9 = '\x01';
        bVar10 = (bool)ExclusiveMonitorPass(local_28,0x10);
        if (bVar10) {
          *(int *)local_28 = iVar4 + -1;
          cVar9 = ExclusiveMonitorsStatus();
        }
      } while (cVar9 != '\0');
      if (iVar4 + -1 == 0) goto LAB_006343a0;
    }
    QVar8 = local_30[0x20];
  }
  if (QVar8 != (QTextStream)0x0) {
                    /* try { // try from 006343c0 to 00634403 has its CatchHandler @ 00634544 */
    QTextStream::operator<<(local_30,' ');
  }
  pcVar3 = "false";
  if (cVar7 != '\0') {
    pcVar3 = "true";
  }
                    /* try { // try from 00634230 to 00634233 has its CatchHandler @ 00634544 */
  QTextStream::operator<<(local_30,pcVar3);
  if (local_30[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(local_30,' ');
  }
  QDebug::~QDebug((QDebug *)&local_30);
  FUN_006329b0(*param_1,cVar7);
  mmi::utils::defaultFutureHolder();
  lVar12 = local_20;
  iVar4 = *(int *)(param_1 + 1);
  __rwlock = (pthread_rwlock_t *)(local_20 + 8);
  iVar13 = pthread_rwlock_wrlock(__rwlock);
  if (iVar13 == 0x23) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00634508 to 0063450b has its CatchHandler @ 0063450c */
    std::__throw_system_error(0x23);
  }
  lVar5 = *(long *)(lVar12 + 0x40);
  uVar6 = *(ulong *)(lVar12 + 0x48);
  uVar11 = 0;
  if (uVar6 != 0) {
    uVar11 = (ulong)(long)iVar4 / uVar6;
  }
  lVar18 = (long)iVar4 - uVar11 * uVar6;
  plVar20 = *(long **)(lVar5 + lVar18 * 8);
  if (plVar20 != (long *)0x0) {
    iVar13 = (int)((long *)*plVar20)[1];
    plVar21 = (long *)*plVar20;
    plVar19 = plVar20;
    do {
      plVar16 = plVar21;
      if (iVar4 == iVar13) {
        plVar21 = (long *)*plVar19;
        lVar15 = *plVar21;
        if (plVar20 == plVar19) {
          if (lVar15 == 0) {
            plVar20 = plVar19;
          }
          else {
            uVar11 = 0;
            if (uVar6 != 0) {
              uVar11 = (ulong)(long)*(int *)(lVar15 + 8) / uVar6;
            }
            lVar17 = (long)*(int *)(lVar15 + 8) - uVar11 * uVar6;
            if (lVar18 == lVar17) goto LAB_00634308;
            *(long **)(lVar5 + lVar17 * 8) = plVar19;
            plVar20 = *(long **)(lVar5 + lVar18 * 8);
          }
          if (plVar20 == (long *)(lVar12 + 0x50)) {
            *(long *)(lVar12 + 0x50) = lVar15;
          }
          *(undefined8 *)(lVar5 + lVar18 * 8) = 0;
          lVar15 = *plVar21;
        }
        else if (lVar15 != 0) {
          uVar11 = 0;
          if (uVar6 != 0) {
            uVar11 = (ulong)(long)*(int *)(lVar15 + 8) / uVar6;
          }
          lVar17 = (long)*(int *)(lVar15 + 8) - uVar11 * uVar6;
          if (lVar18 != lVar17) {
            *(long **)(lVar5 + lVar17 * 8) = plVar19;
            lVar15 = *plVar21;
          }
        }
LAB_00634308:
        plVar20 = (long *)plVar21[3];
        *plVar19 = lVar15;
        if (plVar20 != (long *)0x0) {
          plVar19 = plVar20 + 1;
          do {
            lVar5 = *plVar19;
            cVar7 = '\x01';
            bVar10 = (bool)ExclusiveMonitorPass(plVar19,0x10);
            if (bVar10) {
              *(int *)plVar19 = (int)lVar5 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if ((int)lVar5 == 1) {
            (**(code **)(*plVar20 + 0x10))(plVar20);
            piVar2 = (int *)((long)plVar20 + 0xc);
            do {
              iVar4 = *piVar2;
              cVar7 = '\x01';
              bVar10 = (bool)ExclusiveMonitorPass(piVar2,0x10);
              if (bVar10) {
                *piVar2 = iVar4 + -1;
                cVar7 = ExclusiveMonitorsStatus();
              }
            } while (cVar7 != '\0');
            if (iVar4 == 1) {
              (**(code **)(*plVar20 + 0x18))(plVar20);
            }
          }
        }
        operator_delete(plVar21);
        *(long *)(lVar12 + 0x58) = *(long *)(lVar12 + 0x58) + -1;
        break;
      }
      plVar21 = (long *)*plVar16;
      if (plVar21 == (long *)0x0) break;
      iVar13 = *(int *)(plVar21 + 1);
      uVar11 = 0;
      if (uVar6 != 0) {
        uVar11 = (ulong)(long)iVar13 / uVar6;
      }
      plVar19 = plVar16;
    } while (lVar18 == (long)iVar13 - uVar11 * uVar6);
  }
  uVar14 = pthread_rwlock_unlock(__rwlock);
  plVar21 = local_18;
  plVar20 = (long *)(ulong)uVar14;
  if (local_18 != (long *)0x0) {
    plVar20 = local_18 + 1;
    do {
      lVar12 = *plVar20;
      cVar7 = '\x01';
      bVar10 = (bool)ExclusiveMonitorPass(plVar20,0x10);
      if (bVar10) {
        *(int *)plVar20 = (int)lVar12 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if ((int)lVar12 == 1) {
      (**(code **)(*local_18 + 0x10))(local_18);
      puVar1 = (uint *)((long)plVar21 + 0xc);
      do {
        uVar14 = *puVar1;
        cVar7 = '\x01';
        bVar10 = (bool)ExclusiveMonitorPass(puVar1,0x10);
        if (bVar10) {
          *puVar1 = uVar14 - 1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      plVar20 = (long *)(ulong)uVar14;
      if (uVar14 == 1) {
        plVar20 = (long *)(**(code **)(*plVar21 + 0x18))(plVar21);
      }
    }
  }
  return plVar20;
}

