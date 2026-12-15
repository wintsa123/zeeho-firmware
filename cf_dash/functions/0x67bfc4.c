// 功能：功能未能确认；可见对 QMessageLogger::warning、QString::fromUtf8_helper 的调用。
// rea decompile_all
// name: FUN_0067bfc4
// address: 0x67bfc4
// body: available
// range: 0x67bfc4-0x67c72b inclusive
// range: 0x67c74c-0x67c74f inclusive
// range: 0x67c768-0x67c76b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x67c728 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x67c74c to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x67c768 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0067c298) */
/* WARNING: Removing unreachable block (ram,0x0067c580) */
/* WARNING: Removing unreachable block (ram,0x0067c58c) */
/* WARNING: Removing unreachable block (ram,0x0067c59c) */
/* WARNING: Removing unreachable block (ram,0x0067c5bc) */
/* WARNING: Removing unreachable block (ram,0x0067c5cc) */

char FUN_0067bfc4(long param_1,int param_2)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  char cVar7;
  bool bVar8;
  uint uVar9;
  uint uVar10;
  long *plVar11;
  QTextStream *this;
  QArrayData *this_00;
  int iVar12;
  uint uVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  pthread_mutex_t *__mutex;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  QArrayData *local_48;
  QTextStream *local_40;
  QArrayData *local_38;
  QArrayData *local_30;
  long *local_28;
  pthread_mutex_t *local_20;
  char *local_18;
  char *local_10;
  char *local_8;
  
  if (param_2 < 0) {
    return '\0';
  }
  local_20 = (pthread_mutex_t *)0xffffffffffffffff;
  local_18 = (char *)0x0;
  local_10 = (char *)0x0;
  iVar12 = (**(code **)(**(long **)(param_1 + 0x28) + 0x78))(*(long **)(param_1 + 0x28),&local_20);
  if (iVar12 <= param_2) {
    return '\0';
  }
  if (*(long *)(param_1 + 0x60) == 0) {
    local_10 = "settingValue";
    local_20 = (pthread_mutex_t *)0xa500000002;
    local_18 = "../../CfZeehoDashboard/page/settings/system/unitsettingspage.cpp";
    local_8 = "default";
    QMessageLogger::warning();
    this_00 = local_38;
                    /* try { // try from 0067c420 to 0067c423 has its CatchHandler @ 0067c79c */
    QString::fromUtf8_helper("Settings manager is not available",0x21);
                    /* try { // try from 0067c42c to 0067c42f has its CatchHandler @ 0067c774 */
    QTextStream::operator<<((QTextStream *)this_00,(QString *)&local_30);
    if (*(int *)local_30 != 0) {
      if (*(int *)local_30 == -1) goto LAB_0067c46c;
      do {
        iVar12 = *(int *)local_30;
        cVar6 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(local_30,0x10);
        if (bVar8) {
          *(int *)local_30 = iVar12 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if (iVar12 + -1 != 0) goto LAB_0067c46c;
    }
    QArrayData::deallocate(local_30,2,8);
LAB_0067c46c:
    if (*(QTextStream *)(local_38 + 0x20) != (QTextStream)0x0) {
                    /* try { // try from 0067c4d0 to 0067c4d3 has its CatchHandler @ 0067c79c */
      QTextStream::operator<<((QTextStream *)local_38,' ');
    }
    QDebug::~QDebug((QDebug *)&local_38);
    return '\0';
  }
  QVariant::toString();
  lVar15 = *(long *)(param_1 + 0x58);
  uVar17 = (ulong)*(byte *)(param_1 + 0x80);
  uVar18 = (ulong)*(byte *)(param_1 + 0x81);
  uVar13 = *(uint *)(param_1 + 0x84);
  uVar20 = (ulong)uVar13;
  uVar19 = *(ulong *)(param_1 + 0x80);
  if ((*(int *)(lVar15 + 0x14) != 0) && (uVar4 = *(uint *)(lVar15 + 0x20), uVar4 != 0)) {
    uVar5 = *(uint *)(lVar15 + 0x24);
    lVar16 = *(long *)(lVar15 + 8);
    uVar9 = 0;
    if (uVar4 != 0) {
      uVar9 = uVar5 / uVar4;
    }
    uVar14 = (ulong)(uVar5 - uVar9 * uVar4);
    plVar1 = (long *)(lVar16 + uVar14 * 8);
    for (plVar11 = (long *)*(long *)(lVar16 + uVar14 * 8); plVar11 != (long *)lVar15;
        plVar11 = (long *)*plVar11) {
      if ((uVar5 == *(uint *)(plVar11 + 1)) && (*(int *)((long)plVar11 + 0xc) == 0)) {
        if ((lVar15 != *plVar1) && (param_2 == *(int *)(*plVar1 + 0x10))) {
                    /* try { // try from 0067c25c to 0067c25f has its CatchHandler @ 0067c76c */
          iVar12 = QString::compare_helper
                             (local_48 + *(long *)(local_48 + 0x10),*(undefined4 *)(local_48 + 4),
                              &DAT_006e7408,0xffffffff,1);
          uVar17 = (ulong)(iVar12 == 0);
          goto LAB_0067c058;
        }
        break;
      }
      plVar1 = plVar11;
    }
    uVar9 = uVar5 ^ 1;
    uVar10 = 0;
    if (uVar4 != 0) {
      uVar10 = uVar9 / uVar4;
    }
    uVar14 = (ulong)(uVar9 - uVar10 * uVar4);
    plVar1 = (long *)(lVar16 + uVar14 * 8);
    for (plVar11 = (long *)*(long *)(lVar16 + uVar14 * 8); (long *)lVar15 != plVar11;
        plVar11 = (long *)*plVar11) {
      if ((uVar9 == *(uint *)(plVar11 + 1)) && (*(int *)((long)plVar11 + 0xc) == 1)) {
        if ((*plVar1 != lVar15) && (param_2 == *(int *)(*plVar1 + 0x10))) {
                    /* try { // try from 0067c554 to 0067c557 has its CatchHandler @ 0067c76c */
          iVar12 = QString::compare_helper
                             (local_48 + *(long *)(local_48 + 0x10),*(undefined4 *)(local_48 + 4),
                              &DAT_006e4118,0xffffffff);
          uVar18 = (ulong)(iVar12 == 0);
          goto LAB_0067c058;
        }
        if (uVar4 == 0) goto LAB_0067c058;
        break;
      }
      plVar1 = plVar11;
    }
    uVar5 = uVar5 ^ 2;
    uVar9 = 0;
    if (uVar4 != 0) {
      uVar9 = uVar5 / uVar4;
    }
    uVar14 = (ulong)(uVar5 - uVar9 * uVar4);
    plVar1 = (long *)(lVar16 + uVar14 * 8);
    for (plVar11 = (long *)*(long *)(lVar16 + uVar14 * 8); (long *)lVar15 != plVar11;
        plVar11 = (long *)*plVar11) {
      if ((uVar5 == *(uint *)(plVar11 + 1)) && (*(int *)((long)plVar11 + 0xc) == 2)) {
        if ((lVar15 != *plVar1) && (param_2 == *(int *)(*plVar1 + 0x10))) {
                    /* try { // try from 0067c688 to 0067c713 has its CatchHandler @ 0067c76c */
          iVar12 = QString::compare_helper
                             (local_48 + *(long *)(local_48 + 0x10),*(undefined4 *)(local_48 + 4),
                              &DAT_006e7430,0xffffffff,1);
          if (iVar12 == 0) {
            uVar20 = 0;
          }
          else {
            iVar12 = QString::compare_helper
                               (local_48 + *(long *)(local_48 + 0x10),*(undefined4 *)(local_48 + 4),
                                &DAT_006e7438,0xffffffff,1);
            if (iVar12 == 0) {
              uVar20 = 1;
            }
            else {
              iVar12 = QString::compare_helper
                                 (local_48 + *(long *)(local_48 + 0x10),
                                  *(undefined4 *)(local_48 + 4),&DAT_006e7440,0xffffffff,1);
              if (iVar12 == 0) {
                uVar13 = 2;
              }
              uVar20 = (ulong)uVar13;
            }
          }
        }
        break;
      }
      plVar1 = plVar11;
    }
  }
LAB_0067c058:
  uVar17 = uVar19 & 0xffff0000 | uVar17 | uVar18 << 8 | uVar20 << 0x20;
                    /* try { // try from 0067c080 to 0067c083 has its CatchHandler @ 0067c76c */
  (**(code **)(**(long **)(param_1 + 0x60) + 0x40))
            (&local_30,*(long **)(param_1 + 0x60),uVar17,5000);
  __mutex = *(pthread_mutex_t **)local_30;
  local_18 = (char *)((ulong)local_18 & 0xffffffffffffff00);
  local_20 = __mutex;
  if (__mutex == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0067c728 to 0067c72b has its CatchHandler @ 0067c72c */
    std::__throw_system_error(1);
  }
  iVar12 = pthread_mutex_lock(__mutex);
  if (iVar12 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0067c74c to 0067c74f has its CatchHandler @ 0067c72c */
    std::__throw_system_error(iVar12);
  }
  local_18 = (char *)CONCAT71(local_18._1_7_,1);
  while (cVar6 = *(char *)((long)__mutex + 0x60), cVar6 == '\0') {
                    /* try { // try from 0067c0c8 to 0067c0cb has its CatchHandler @ 0067c750 */
    mmi::utils::Condition::wait((unique_lock *)((long)__mutex + 0x30));
  }
  if (((char)local_18 != '\0') && (local_20 != (pthread_mutex_t *)0x0)) {
    pthread_mutex_unlock(local_20);
  }
  iVar12 = pthread_mutex_lock(__mutex);
  if (iVar12 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0067c768 to 0067c76b has its CatchHandler @ 0067c72c */
    std::__throw_system_error(iVar12);
  }
  iVar12 = *(int *)((long)__mutex + 0x6c);
  if (iVar12 == 0) {
    pthread_mutex_unlock(__mutex);
    *(ulong *)(param_1 + 0x80) = uVar17;
    plVar1 = local_28 + 1;
    if (local_28 != (long *)0x0) {
      do {
        lVar15 = *plVar1;
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar8) {
          *(int *)plVar1 = (int)lVar15 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      if ((int)lVar15 == 1) {
        (**(code **)(*local_28 + 0x10))(local_28);
        piVar2 = (int *)((long)local_28 + 0xc);
        do {
          iVar12 = *piVar2;
          cVar7 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar8) {
            *piVar2 = iVar12 + -1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        if (iVar12 == 1) {
          (**(code **)(*local_28 + 0x18))(local_28);
        }
      }
    }
    if (*(int *)local_48 != 0) {
      if (*(int *)local_48 == -1) {
        return cVar6;
      }
      do {
        iVar12 = *(int *)local_48;
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(local_48,0x10);
        if (bVar8) {
          *(int *)local_48 = iVar12 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      if (iVar12 + -1 != 0) {
        return cVar6;
      }
    }
    QArrayData::deallocate(local_48,2,8);
    return cVar6;
  }
  pthread_mutex_unlock(__mutex);
  local_20 = (pthread_mutex_t *)0x9f00000002;
  local_18 = "../../CfZeehoDashboard/page/settings/system/unitsettingspage.cpp";
  local_10 = "settingValue";
  local_8 = "default";
                    /* try { // try from 0067c2d8 to 0067c2db has its CatchHandler @ 0067c72c */
  QMessageLogger::warning();
  this = local_40;
                    /* try { // try from 0067c2f4 to 0067c2f7 has its CatchHandler @ 0067c7c0 */
  QString::fromUtf8_helper("Failed to set instrument unit, error:",0x25);
                    /* try { // try from 0067c300 to 0067c303 has its CatchHandler @ 0067c7a4 */
  QTextStream::operator<<(this,(QString *)&local_38);
  if (*(int *)local_38 != 0) {
    if (*(int *)local_38 == -1) goto LAB_0067c330;
    do {
      iVar3 = *(int *)local_38;
      cVar6 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(local_38,0x10);
      if (bVar8) {
        *(int *)local_38 = iVar3 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if (iVar3 + -1 != 0) goto LAB_0067c330;
  }
  QArrayData::deallocate(local_38,2,8);
LAB_0067c330:
  if (local_40[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(local_40,' ');
  }
                    /* try { // try from 0067c344 to 0067c347 has its CatchHandler @ 0067c7c0 */
  QTextStream::operator<<(local_40,iVar12);
  if (local_40[0x20] != (QTextStream)0x0) {
                    /* try { // try from 0067c568 to 0067c577 has its CatchHandler @ 0067c7c0 */
    QTextStream::operator<<(local_40,' ');
  }
  QDebug::~QDebug((QDebug *)&local_40);
  if (local_28 != (long *)0x0) {
    plVar1 = local_28 + 1;
    do {
      lVar15 = *plVar1;
      cVar6 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar8) {
        *(int *)plVar1 = (int)lVar15 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if ((int)lVar15 == 1) {
      (**(code **)(*local_28 + 0x10))(local_28);
      piVar2 = (int *)((long)local_28 + 0xc);
      do {
        iVar12 = *piVar2;
        cVar6 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar8) {
          *piVar2 = iVar12 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if (iVar12 == 1) {
        (**(code **)(*local_28 + 0x18))(local_28);
      }
    }
  }
  if (*(int *)local_48 != 0) {
    if (*(int *)local_48 == -1) {
      return '\0';
    }
    do {
      iVar12 = *(int *)local_48;
      cVar6 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(local_48,0x10);
      if (bVar8) {
        *(int *)local_48 = iVar12 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if (iVar12 + -1 != 0) {
      return '\0';
    }
  }
  QArrayData::deallocate(local_48,2,8);
  return '\0';
}

