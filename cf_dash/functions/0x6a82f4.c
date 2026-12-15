// 功能：功能未能确认；可见对 QVariant::QVariant、QVariant::cmp 的调用。
// rea decompile_all
// name: FUN_006a82f4
// address: 0x6a82f4
// body: available
// range: 0x6a82f4-0x6a82f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_006a82f4(long param_1)

{
  undefined8 *puVar1;
  char *pcVar2;
  int iVar3;
  QTextStream QVar4;
  char cVar5;
  bool bVar6;
  QTextStream *pQVar7;
  char cVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  QTextStream QVar13;
  QTextStream *pQStack_70;
  QArrayData *pQStack_68;
  QArrayData *pQStack_60;
  QTextStream *pQStack_58;
  QDebug aQStack_50 [8];
  QDebug aQStack_48 [8];
  QDebug aQStack_40 [8];
  QDebug aQStack_38 [8];
  QArrayData *pQStack_30;
  QArrayData *pQStack_28;
  undefined8 uStack_20;
  char *pcStack_18;
  char *pcStack_10;
  char *pcStack_8;
  
  QVariant::QVariant((QVariant *)&uStack_20,7);
  lVar9 = *(long *)(param_1 + 0x28);
  iVar3 = *(int *)(lVar9 + 0xc);
  for (puVar12 = (undefined8 *)(lVar9 + 0x10 + (long)*(int *)(lVar9 + 8) * 8);
      (undefined8 *)(lVar9 + 0x10 + (long)iVar3 * 8) != puVar12; puVar12 = puVar12 + 1) {
    cVar8 = QVariant::cmp((QVariant *)*puVar12);
    if (cVar8 != '\0') goto LAB_006a8368;
  }
  cVar8 = '\0';
LAB_006a8368:
  QVariant::~QVariant((QVariant *)&uStack_20);
  pcStack_10 = "hasQrCode";
  pcStack_8 = "default";
  uStack_20 = 0x1c500000002;
  pcStack_18 = "../../CfZeehoDashboard/page/dashboardpage.cpp";
  QMessageLogger::debug();
  pQVar7 = pQStack_70;
  QString::fromUtf8_helper("hasQrCode called, contains:",0x1b);
  QTextStream::operator<<(pQVar7,(QString *)&pQStack_68);
  if (*(int *)pQStack_68 == 0) {
LAB_006a86c8:
    QArrayData::deallocate(pQStack_68,2,8);
    QVar4 = pQStack_70[0x20];
  }
  else {
    if (*(int *)pQStack_68 != -1) {
      do {
        iVar3 = *(int *)pQStack_68;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(pQStack_68,0x10);
        if (bVar6) {
          *(int *)pQStack_68 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 + -1 == 0) goto LAB_006a86c8;
    }
    QVar4 = pQStack_70[0x20];
  }
  if (QVar4 != (QTextStream)0x0) {
    QTextStream::operator<<(pQStack_70,' ');
  }
  pcVar2 = "false";
  if (cVar8 != '\0') {
    pcVar2 = "true";
  }
  QTextStream::operator<<(pQStack_70,pcVar2);
  if (pQStack_70[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(pQStack_70,' ');
  }
  pQVar7 = pQStack_70;
  QString::fromUtf8_helper("mTabNum:",8);
  QTextStream::operator<<(pQVar7,(QString *)&pQStack_60);
  if (*(int *)pQStack_60 == 0) {
LAB_006a8728:
    QArrayData::deallocate(pQStack_60,2,8);
    QVar13 = (QTextStream)0x0;
    QVar4 = pQStack_70[0x20];
  }
  else {
    if (*(int *)pQStack_60 != -1) {
      do {
        iVar3 = *(int *)pQStack_60;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(pQStack_60,0x10);
        if (bVar6) {
          *(int *)pQStack_60 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 + -1 == 0) goto LAB_006a8728;
    }
    QVar13 = pQStack_70[0x20];
    QVar4 = QVar13;
  }
  if (QVar4 != (QTextStream)0x0) {
    QTextStream::operator<<(pQStack_70,' ');
    QVar13 = pQStack_70[0x20];
  }
  *(int *)(pQStack_70 + 0x18) = *(int *)(pQStack_70 + 0x18) + 2;
  pQStack_70[0x20] = (QTextStream)0x0;
  pQStack_58 = pQStack_70;
  QString::fromUtf8_helper("",0);
  QTextStream::operator<<(pQStack_70,(QString *)&pQStack_30);
  if (*(int *)pQStack_30 == 0) {
LAB_006a86f8:
    QArrayData::deallocate(pQStack_30,2,8);
    QVar4 = pQStack_58[0x20];
  }
  else {
    if (*(int *)pQStack_30 != -1) {
      do {
        iVar3 = *(int *)pQStack_30;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(pQStack_30,0x10);
        if (bVar6) {
          *(int *)pQStack_30 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 + -1 == 0) goto LAB_006a86f8;
    }
    QVar4 = pQStack_58[0x20];
  }
  if (QVar4 != (QTextStream)0x0) {
    QTextStream::operator<<(pQStack_58,' ');
  }
  QTextStream::operator<<(pQStack_58,'(');
  if (pQStack_58[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(pQStack_58,' ');
  }
  lVar10 = *(long *)(param_1 + 0x28);
  lVar9 = lVar10 + 0x10;
  puVar12 = (undefined8 *)(lVar9 + (long)*(int *)(lVar10 + 8) * 8);
  puVar1 = (undefined8 *)(lVar9 + (long)*(int *)(lVar10 + 0xc) * 8);
  if (puVar12 != puVar1) {
    uVar11 = *(undefined8 *)(lVar9 + (long)*(int *)(lVar10 + 8) * 8);
    *(int *)(pQStack_58 + 0x18) = *(int *)(pQStack_58 + 0x18) + 1;
    operator<<(aQStack_38,aQStack_40,uVar11);
    QDebug::~QDebug(aQStack_38);
    puVar12 = puVar12 + 1;
    QDebug::~QDebug(aQStack_40);
    if (puVar1 != puVar12) {
      do {
        pQVar7 = pQStack_58;
        QString::fromUtf8_helper(", ",2);
        QTextStream::operator<<(pQVar7,(QString *)&pQStack_28);
        if (*(int *)pQStack_28 == 0) {
          QArrayData::deallocate(pQStack_28,2,8);
LAB_006a8630:
          QVar4 = pQStack_58[0x20];
        }
        else {
          if (*(int *)pQStack_28 != -1) {
            do {
              iVar3 = *(int *)pQStack_28;
              cVar5 = '\x01';
              bVar6 = (bool)ExclusiveMonitorPass(pQStack_28,0x10);
              if (bVar6) {
                *(int *)pQStack_28 = iVar3 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (iVar3 + -1 == 0) {
              QArrayData::deallocate(pQStack_28,2,8);
              goto LAB_006a8630;
            }
          }
          QVar4 = pQStack_58[0x20];
        }
        if (QVar4 != (QTextStream)0x0) {
          QTextStream::operator<<(pQStack_58,' ');
        }
        uVar11 = *puVar12;
        *(int *)(pQStack_58 + 0x18) = *(int *)(pQStack_58 + 0x18) + 1;
        operator<<(aQStack_48,aQStack_50,uVar11);
        QDebug::~QDebug(aQStack_48);
        puVar12 = puVar12 + 1;
        QDebug::~QDebug(aQStack_50);
      } while (puVar1 != puVar12);
    }
  }
  QTextStream::operator<<(pQStack_58,')');
  if (pQStack_58[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(pQStack_58,' ');
  }
  pQStack_58[0x20] = QVar13;
  if (QVar13 != (QTextStream)0x0) {
    QTextStream::operator<<(pQStack_58,' ');
  }
  *(int *)(pQStack_58 + 0x18) = *(int *)(pQStack_58 + 0x18) + 1;
  QDebug::~QDebug((QDebug *)&pQStack_58);
  QDebug::~QDebug((QDebug *)&pQStack_28);
  QDebug::~QDebug((QDebug *)&pQStack_60);
  QDebug::~QDebug((QDebug *)&pQStack_70);
  return cVar8;
}

