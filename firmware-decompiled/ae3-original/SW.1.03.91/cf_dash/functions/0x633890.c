// 功能：功能未能确认；可见对 QMessageLogger::debug、QString::fromUtf8_helper 的调用。
// rea decompile_all
// name: FUN_00633890
// address: 0x633890
// body: available
// range: 0x633890-0x633d5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x633d5c to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00633c5c) */
/* WARNING: Removing unreachable block (ram,0x00633c6c) */
/* WARNING: Removing unreachable block (ram,0x00633c04) */
/* WARNING: Removing unreachable block (ram,0x00633c14) */

long * FUN_00633890(undefined8 *param_1,char *param_2)

{
  pthread_rwlock_t *__rwlock;
  uint *puVar1;
  int *piVar2;
  char *pcVar3;
  long lVar4;
  ulong uVar5;
  int iVar6;
  char cVar7;
  char cVar8;
  QTextStream QVar9;
  char cVar10;
  bool bVar11;
  ulong uVar12;
  long lVar13;
  QTextStream *pQVar14;
  int iVar15;
  uint uVar16;
  long lVar17;
  long *plVar18;
  long lVar19;
  long lVar20;
  long *plVar21;
  long *plVar22;
  long *plVar23;
  QTextStream *local_30;
  QArrayData *local_28;
  long local_20;
  long *local_18;
  undefined8 local_10;
  char *local_8;
  
  cVar7 = *param_2;
  cVar8 = param_2[1];
  iVar6 = *(int *)(param_2 + 4);
  local_20 = 2;
  local_18 = (long *)0x0;
  local_10 = 0;
  local_8 = "default";
  QMessageLogger::debug();
  pQVar14 = local_30;
                    /* try { // try from 00633900 to 00633903 has its CatchHandler @ 00633d7c */
  QString::fromUtf8_helper("get InstrumentUnitSetting:",0x1a);
                    /* try { // try from 0063390c to 0063390f has its CatchHandler @ 00633da8 */
  QTextStream::operator<<(pQVar14,(QString *)&local_28);
  if (*(int *)local_28 == 0) {
LAB_00633ba8:
    QArrayData::deallocate(local_28,2,8);
    QVar9 = local_30[0x20];
  }
  else {
    if (*(int *)local_28 != -1) {
      do {
        iVar15 = *(int *)local_28;
        cVar10 = '\x01';
        bVar11 = (bool)ExclusiveMonitorPass(local_28,0x10);
        if (bVar11) {
          *(int *)local_28 = iVar15 + -1;
          cVar10 = ExclusiveMonitorsStatus();
        }
      } while (cVar10 != '\0');
      if (iVar15 + -1 == 0) goto LAB_00633ba8;
    }
    QVar9 = local_30[0x20];
  }
  if (QVar9 != (QTextStream)0x0) {
                    /* try { // try from 00633bc8 to 00633bcb has its CatchHandler @ 00633d7c */
    QTextStream::operator<<(local_30,' ');
  }
  pcVar3 = "false";
  if (cVar7 != '\0') {
    pcVar3 = "true";
  }
                    /* try { // try from 00633960 to 0063398f has its CatchHandler @ 00633d7c */
  QTextStream::operator<<(local_30,pcVar3);
  if (local_30[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(local_30,' ');
  }
  pcVar3 = "false";
  if (cVar8 != '\0') {
    pcVar3 = "true";
  }
  QTextStream::operator<<(local_30,pcVar3);
  if (local_30[0x20] != (QTextStream)0x0) {
                    /* try { // try from 00633c44 to 00633c53 has its CatchHandler @ 00633d7c */
    QTextStream::operator<<(local_30,' ');
  }
  QDebug::~QDebug((QDebug *)&local_30);
  FUN_006326f8(*param_1,cVar7);
  FUN_00632718(*param_1,cVar8);
  local_10 = 0;
  local_8 = "default";
  local_20 = 2;
  local_18 = (long *)0x0;
  QMessageLogger::debug();
  pQVar14 = local_30;
                    /* try { // try from 006339ec to 006339ef has its CatchHandler @ 00633da4 */
  QString::fromUtf8_helper(" get InstrumentUnitSetting.tirePressure: ",0x29);
                    /* try { // try from 006339f8 to 006339fb has its CatchHandler @ 00633d90 */
  QTextStream::operator<<(pQVar14,(QString *)&local_28);
  if (*(int *)local_28 == 0) {
LAB_00633bd8:
    QArrayData::deallocate(local_28,2,8);
    QVar9 = local_30[0x20];
  }
  else {
    if (*(int *)local_28 != -1) {
      do {
        iVar15 = *(int *)local_28;
        cVar7 = '\x01';
        bVar11 = (bool)ExclusiveMonitorPass(local_28,0x10);
        if (bVar11) {
          *(int *)local_28 = iVar15 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      if (iVar15 + -1 == 0) goto LAB_00633bd8;
    }
    QVar9 = local_30[0x20];
  }
  if (QVar9 != (QTextStream)0x0) {
                    /* try { // try from 00633bf8 to 00633c3b has its CatchHandler @ 00633da4 */
    QTextStream::operator<<(local_30,' ');
  }
                    /* try { // try from 00633a38 to 00633a3b has its CatchHandler @ 00633da4 */
  QTextStream::operator<<(local_30,iVar6);
  if (local_30[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(local_30,' ');
  }
  QDebug::~QDebug((QDebug *)&local_30);
  mmi::utils::defaultFutureHolder();
  lVar13 = local_20;
  iVar6 = *(int *)(param_1 + 1);
  __rwlock = (pthread_rwlock_t *)(local_20 + 8);
  iVar15 = pthread_rwlock_wrlock(__rwlock);
  if (iVar15 == 0x23) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00633d5c to 00633d5f has its CatchHandler @ 00633d60 */
    std::__throw_system_error(0x23);
  }
  lVar4 = *(long *)(lVar13 + 0x40);
  uVar5 = *(ulong *)(lVar13 + 0x48);
  uVar12 = 0;
  if (uVar5 != 0) {
    uVar12 = (ulong)(long)iVar6 / uVar5;
  }
  lVar20 = (long)iVar6 - uVar12 * uVar5;
  plVar22 = *(long **)(lVar4 + lVar20 * 8);
  if (plVar22 != (long *)0x0) {
    iVar15 = (int)((long *)*plVar22)[1];
    plVar23 = (long *)*plVar22;
    plVar21 = plVar22;
    do {
      plVar18 = plVar23;
      if (iVar6 == iVar15) {
        plVar23 = (long *)*plVar21;
        lVar17 = *plVar23;
        if (plVar22 == plVar21) {
          if (lVar17 == 0) {
            plVar22 = plVar21;
          }
          else {
            uVar12 = 0;
            if (uVar5 != 0) {
              uVar12 = (ulong)(long)*(int *)(lVar17 + 8) / uVar5;
            }
            lVar19 = (long)*(int *)(lVar17 + 8) - uVar12 * uVar5;
            if (lVar20 == lVar19) goto LAB_00633b04;
            *(long **)(lVar4 + lVar19 * 8) = plVar21;
            plVar22 = *(long **)(lVar4 + lVar20 * 8);
          }
          if (plVar22 == (long *)(lVar13 + 0x50)) {
            *(long *)(lVar13 + 0x50) = lVar17;
          }
          *(undefined8 *)(lVar4 + lVar20 * 8) = 0;
          lVar17 = *plVar23;
        }
        else if (lVar17 != 0) {
          uVar12 = 0;
          if (uVar5 != 0) {
            uVar12 = (ulong)(long)*(int *)(lVar17 + 8) / uVar5;
          }
          lVar19 = (long)*(int *)(lVar17 + 8) - uVar12 * uVar5;
          if (lVar20 != lVar19) {
            *(long **)(lVar4 + lVar19 * 8) = plVar21;
            lVar17 = *plVar23;
          }
        }
LAB_00633b04:
        plVar22 = (long *)plVar23[3];
        *plVar21 = lVar17;
        if (plVar22 != (long *)0x0) {
          plVar21 = plVar22 + 1;
          do {
            lVar4 = *plVar21;
            cVar7 = '\x01';
            bVar11 = (bool)ExclusiveMonitorPass(plVar21,0x10);
            if (bVar11) {
              *(int *)plVar21 = (int)lVar4 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if ((int)lVar4 == 1) {
            (**(code **)(*plVar22 + 0x10))(plVar22);
            piVar2 = (int *)((long)plVar22 + 0xc);
            do {
              iVar6 = *piVar2;
              cVar7 = '\x01';
              bVar11 = (bool)ExclusiveMonitorPass(piVar2,0x10);
              if (bVar11) {
                *piVar2 = iVar6 + -1;
                cVar7 = ExclusiveMonitorsStatus();
              }
            } while (cVar7 != '\0');
            if (iVar6 == 1) {
              (**(code **)(*plVar22 + 0x18))(plVar22);
            }
          }
        }
        operator_delete(plVar23);
        *(long *)(lVar13 + 0x58) = *(long *)(lVar13 + 0x58) + -1;
        break;
      }
      plVar23 = (long *)*plVar18;
      if (plVar23 == (long *)0x0) break;
      iVar15 = *(int *)(plVar23 + 1);
      uVar12 = 0;
      if (uVar5 != 0) {
        uVar12 = (ulong)(long)iVar15 / uVar5;
      }
      plVar21 = plVar18;
    } while (lVar20 == (long)iVar15 - uVar12 * uVar5);
  }
  uVar16 = pthread_rwlock_unlock(__rwlock);
  plVar23 = local_18;
  plVar22 = (long *)(ulong)uVar16;
  if (local_18 != (long *)0x0) {
    plVar22 = local_18 + 1;
    do {
      lVar13 = *plVar22;
      cVar7 = '\x01';
      bVar11 = (bool)ExclusiveMonitorPass(plVar22,0x10);
      if (bVar11) {
        *(int *)plVar22 = (int)lVar13 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if ((int)lVar13 == 1) {
      (**(code **)(*local_18 + 0x10))(local_18);
      puVar1 = (uint *)((long)plVar23 + 0xc);
      do {
        uVar16 = *puVar1;
        cVar7 = '\x01';
        bVar11 = (bool)ExclusiveMonitorPass(puVar1,0x10);
        if (bVar11) {
          *puVar1 = uVar16 - 1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      plVar22 = (long *)(ulong)uVar16;
      if (uVar16 == 1) {
        plVar22 = (long *)(**(code **)(*plVar23 + 0x18))(plVar23);
      }
    }
  }
  return plVar22;
}

