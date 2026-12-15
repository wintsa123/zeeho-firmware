// 功能：功能未能确认；可见对 QMessageLogger::debug、QString::fromUtf8_helper 的调用。
// rea decompile_all
// name: FUN_0063388c
// address: 0x63388c
// body: available
// range: 0x63388c-0x63388f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00633c5c) */
/* WARNING: Removing unreachable block (ram,0x00633c6c) */
/* WARNING: Removing unreachable block (ram,0x00633c04) */
/* WARNING: Removing unreachable block (ram,0x00633c14) */

long * FUN_0063388c(undefined8 *param_1,char *param_2)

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
  QTextStream *pQStack_30;
  QArrayData *pQStack_28;
  long lStack_20;
  long *plStack_18;
  undefined8 uStack_10;
  char *pcStack_8;
  
  cVar7 = *param_2;
  cVar8 = param_2[1];
  iVar6 = *(int *)(param_2 + 4);
  lStack_20 = 2;
  plStack_18 = (long *)0x0;
  uStack_10 = 0;
  pcStack_8 = "default";
  QMessageLogger::debug();
  pQVar14 = pQStack_30;
  QString::fromUtf8_helper("get InstrumentUnitSetting:",0x1a);
  QTextStream::operator<<(pQVar14,(QString *)&pQStack_28);
  if (*(int *)pQStack_28 == 0) {
LAB_00633ba8:
    QArrayData::deallocate(pQStack_28,2,8);
    QVar9 = pQStack_30[0x20];
  }
  else {
    if (*(int *)pQStack_28 != -1) {
      do {
        iVar15 = *(int *)pQStack_28;
        cVar10 = '\x01';
        bVar11 = (bool)ExclusiveMonitorPass(pQStack_28,0x10);
        if (bVar11) {
          *(int *)pQStack_28 = iVar15 + -1;
          cVar10 = ExclusiveMonitorsStatus();
        }
      } while (cVar10 != '\0');
      if (iVar15 + -1 == 0) goto LAB_00633ba8;
    }
    QVar9 = pQStack_30[0x20];
  }
  if (QVar9 != (QTextStream)0x0) {
    QTextStream::operator<<(pQStack_30,' ');
  }
  pcVar3 = "false";
  if (cVar7 != '\0') {
    pcVar3 = "true";
  }
  QTextStream::operator<<(pQStack_30,pcVar3);
  if (pQStack_30[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(pQStack_30,' ');
  }
  pcVar3 = "false";
  if (cVar8 != '\0') {
    pcVar3 = "true";
  }
  QTextStream::operator<<(pQStack_30,pcVar3);
  if (pQStack_30[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(pQStack_30,' ');
  }
  QDebug::~QDebug((QDebug *)&pQStack_30);
  FUN_006326f8(*param_1,cVar7);
  FUN_00632718(*param_1,cVar8);
  uStack_10 = 0;
  pcStack_8 = "default";
  lStack_20 = 2;
  plStack_18 = (long *)0x0;
  QMessageLogger::debug();
  pQVar14 = pQStack_30;
  QString::fromUtf8_helper(" get InstrumentUnitSetting.tirePressure: ",0x29);
  QTextStream::operator<<(pQVar14,(QString *)&pQStack_28);
  if (*(int *)pQStack_28 == 0) {
LAB_00633bd8:
    QArrayData::deallocate(pQStack_28,2,8);
    QVar9 = pQStack_30[0x20];
  }
  else {
    if (*(int *)pQStack_28 != -1) {
      do {
        iVar15 = *(int *)pQStack_28;
        cVar7 = '\x01';
        bVar11 = (bool)ExclusiveMonitorPass(pQStack_28,0x10);
        if (bVar11) {
          *(int *)pQStack_28 = iVar15 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      if (iVar15 + -1 == 0) goto LAB_00633bd8;
    }
    QVar9 = pQStack_30[0x20];
  }
  if (QVar9 != (QTextStream)0x0) {
    QTextStream::operator<<(pQStack_30,' ');
  }
  QTextStream::operator<<(pQStack_30,iVar6);
  if (pQStack_30[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(pQStack_30,' ');
  }
  QDebug::~QDebug((QDebug *)&pQStack_30);
  mmi::utils::defaultFutureHolder();
  lVar13 = lStack_20;
  iVar6 = *(int *)(param_1 + 1);
  __rwlock = (pthread_rwlock_t *)(lStack_20 + 8);
  iVar15 = pthread_rwlock_wrlock(__rwlock);
  if (iVar15 == 0x23) {
                    /* WARNING: Subroutine does not return */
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
  plVar23 = plStack_18;
  plVar22 = (long *)(ulong)uVar16;
  if (plStack_18 != (long *)0x0) {
    plVar22 = plStack_18 + 1;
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
      (**(code **)(*plStack_18 + 0x10))(plStack_18);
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

