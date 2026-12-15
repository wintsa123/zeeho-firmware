// 功能：功能未能确认；可见对 QObject::QObject、QFontDatabase::QFontDatabase 的调用。
// rea decompile_all
// name: FUN_005f3ac4
// address: 0x5f3ac4
// body: available
// range: 0x5f3ac4-0x5f3ac7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005f3ac4(QObject *param_1,QObject *param_2)

{
  long *plVar1;
  QTextStream QVar2;
  QTextStream QVar3;
  char cVar4;
  bool bVar5;
  QTextStream *pQVar6;
  QArrayData *this;
  int iVar7;
  undefined8 uVar8;
  long lVar9;
  long *plVar10;
  long lStack_58;
  QTextStream *pQStack_50;
  QArrayData *pQStack_48;
  QTextStream *pQStack_40;
  QArrayData *pQStack_38;
  QArrayData *pQStack_30;
  QArrayData *pQStack_28;
  undefined8 uStack_20;
  char *pcStack_18;
  char *pcStack_10;
  char *pcStack_8;
  
  QObject::QObject(param_1,param_2);
  *(undefined ***)param_1 = &PTR_LAB_01007670;
  QFontDatabase::QFontDatabase((QFontDatabase *)(param_1 + 0x10));
  *(undefined8 **)(param_1 + 0x18) = &QListData::shared_null;
  uVar8 = QString::fromAscii_helper(":/Alibaba-PuHuiTi-Medium.ttf",0x1c);
  *(undefined8 *)(param_1 + 0x20) = uVar8;
  uVar8 = QString::fromAscii_helper(":/Alibaba-PuHuiTi-Regular.ttf",0x1d);
  *(undefined8 *)(param_1 + 0x28) = uVar8;
  uVar8 = QString::fromAscii_helper(":/Alibaba-PuHuiTi-Bold.ttf",0x1a);
  *(undefined8 *)(param_1 + 0x30) = uVar8;
  iVar7 = QFontDatabase::addApplicationFont((QString *)(param_1 + 0x20));
  if (iVar7 == -1) {
    return;
  }
  QFontDatabase::applicationFontFamilies(iVar7);
  if (*(int *)(lStack_58 + 0xc) == *(int *)(lStack_58 + 8)) goto LAB_005f3ea0;
  uStack_20 = 0x1300000002;
  pcStack_18 = "../../CfZeehoDashboard/base/fontpreloader.cpp";
  pcStack_10 = "FontPreloader";
  pcStack_8 = "default";
  QMessageLogger::debug();
  pQVar6 = pQStack_50;
  QString::fromUtf8_helper("load font:",10);
  QTextStream::operator<<(pQVar6,(QString *)&pQStack_48);
  if (*(int *)pQStack_48 == 0) {
LAB_005f3ec8:
    QArrayData::deallocate(pQStack_48,2,8);
    if (pQStack_50[0x20] == (QTextStream)0x0) goto LAB_005f3c1c;
LAB_005f3ee0:
    QTextStream::operator<<(pQStack_50,' ');
    QVar3 = pQStack_50[0x20];
  }
  else {
    if (*(int *)pQStack_48 != -1) {
      do {
        iVar7 = *(int *)pQStack_48;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(pQStack_48,0x10);
        if (bVar5) {
          *(int *)pQStack_48 = iVar7 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar7 + -1 == 0) goto LAB_005f3ec8;
    }
    if (pQStack_50[0x20] != (QTextStream)0x0) goto LAB_005f3ee0;
LAB_005f3c1c:
    QVar3 = (QTextStream)0x0;
  }
  *(int *)(pQStack_50 + 0x18) = *(int *)(pQStack_50 + 0x18) + 2;
  pQStack_50[0x20] = (QTextStream)0x0;
  pQStack_40 = pQStack_50;
  QString::fromUtf8_helper("",0);
  QTextStream::operator<<(pQStack_50,(QString *)&pQStack_38);
  if (*(int *)pQStack_38 == 0) {
LAB_005f3f40:
    QArrayData::deallocate(pQStack_38,2,8);
    QVar2 = pQStack_40[0x20];
  }
  else {
    if (*(int *)pQStack_38 != -1) {
      do {
        iVar7 = *(int *)pQStack_38;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(pQStack_38,0x10);
        if (bVar5) {
          *(int *)pQStack_38 = iVar7 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar7 + -1 == 0) goto LAB_005f3f40;
    }
    QVar2 = pQStack_40[0x20];
  }
  if (QVar2 != (QTextStream)0x0) {
    QTextStream::operator<<(pQStack_40,' ');
  }
  QTextStream::operator<<(pQStack_40,'(');
  if (pQStack_40[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(pQStack_40,' ');
  }
  lVar9 = lStack_58 + 0x10;
  plVar10 = (long *)(lVar9 + (long)*(int *)(lStack_58 + 8) * 8);
  plVar1 = (long *)(lVar9 + (long)*(int *)(lStack_58 + 0xc) * 8);
  if (plVar10 != plVar1) {
    lVar9 = *(long *)(lVar9 + (long)*(int *)(lStack_58 + 8) * 8);
    QDebug::putString((QChar *)&pQStack_40,lVar9 + *(long *)(lVar9 + 0x10));
    if (pQStack_40[0x20] != (QTextStream)0x0) {
      QTextStream::operator<<(pQStack_40,' ');
    }
    plVar10 = plVar10 + 1;
    if (plVar1 != plVar10) {
      do {
        pQVar6 = pQStack_40;
        QString::fromUtf8_helper(", ",2);
        QTextStream::operator<<(pQVar6,(QString *)&pQStack_30);
        if (*(int *)pQStack_30 == 0) {
          QArrayData::deallocate(pQStack_30,2,8);
LAB_005f3da0:
          QVar2 = pQStack_40[0x20];
        }
        else {
          if (*(int *)pQStack_30 != -1) {
            do {
              iVar7 = *(int *)pQStack_30;
              cVar4 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(pQStack_30,0x10);
              if (bVar5) {
                *(int *)pQStack_30 = iVar7 + -1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            if (iVar7 + -1 == 0) {
              QArrayData::deallocate(pQStack_30,2,8);
              goto LAB_005f3da0;
            }
          }
          QVar2 = pQStack_40[0x20];
        }
        if (QVar2 != (QTextStream)0x0) {
          QTextStream::operator<<(pQStack_40,' ');
        }
        QDebug::putString((QChar *)&pQStack_40,*plVar10 + *(long *)(*plVar10 + 0x10));
        if (pQStack_40[0x20] != (QTextStream)0x0) {
          QTextStream::operator<<(pQStack_40,' ');
        }
        plVar10 = plVar10 + 1;
      } while (plVar1 != plVar10);
    }
  }
  QTextStream::operator<<(pQStack_40,')');
  if (pQStack_40[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(pQStack_40,' ');
  }
  pQStack_40[0x20] = QVar3;
  if (QVar3 != (QTextStream)0x0) {
    QTextStream::operator<<(pQStack_40,' ');
  }
  *(int *)(pQStack_40 + 0x18) = *(int *)(pQStack_40 + 0x18) + 1;
  pQStack_30 = (QArrayData *)pQStack_40;
  QDebug::~QDebug((QDebug *)&pQStack_40);
  this = pQStack_30;
  QString::fromUtf8_helper("from",4);
  QTextStream::operator<<((QTextStream *)this,(QString *)&pQStack_28);
  if (*(int *)pQStack_28 == 0) {
LAB_005f3f10:
    QArrayData::deallocate(pQStack_28,2,8);
    QVar3 = *(QTextStream *)(pQStack_30 + 0x20);
  }
  else {
    if (*(int *)pQStack_28 != -1) {
      do {
        iVar7 = *(int *)pQStack_28;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(pQStack_28,0x10);
        if (bVar5) {
          *(int *)pQStack_28 = iVar7 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar7 + -1 == 0) goto LAB_005f3f10;
    }
    QVar3 = *(QTextStream *)(pQStack_30 + 0x20);
  }
  if (QVar3 != (QTextStream)0x0) {
    QTextStream::operator<<((QTextStream *)pQStack_30,' ');
  }
  QDebug::putString((QChar *)&pQStack_30,
                    *(long *)(param_1 + 0x20) + *(long *)(*(long *)(param_1 + 0x20) + 0x10));
  if (*(QTextStream *)(pQStack_30 + 0x20) != (QTextStream)0x0) {
    QTextStream::operator<<((QTextStream *)pQStack_30,' ');
  }
  QDebug::~QDebug((QDebug *)&pQStack_30);
  QDebug::~QDebug((QDebug *)&pQStack_48);
  QDebug::~QDebug((QDebug *)&pQStack_50);
LAB_005f3ea0:
  FUN_005b74c8(&lStack_58);
  return;
}

