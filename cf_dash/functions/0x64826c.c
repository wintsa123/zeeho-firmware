// 功能：功能未能确认；可见对 QMessageLogger::debug、QString::fromUtf8_helper 的调用。
// rea decompile_all
// name: FUN_0064826c
// address: 0x64826c
// body: available
// range: 0x64826c-0x64826f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0064826c(void)

{
  int iVar1;
  QTextStream QVar2;
  bool bVar3;
  QTextStream *pQVar4;
  QArrayData *this;
  char cVar5;
  QChar *pQVar6;
  int iVar7;
  QDirIterator aQStack_40 [8];
  QArrayData *pQStack_38;
  QTextStream *pQStack_30;
  QArrayData *pQStack_28;
  QArrayData *pQStack_20;
  char *pcStack_18;
  char *pcStack_10;
  char *pcStack_8;
  
  pQStack_20 = (QArrayData *)0x6600000002;
  pcStack_18 = "../../CfZeehoDashboard/data/themedata.cpp";
  pcStack_10 = "printAllResources";
  pcStack_8 = "default";
  QMessageLogger::debug();
  pQVar4 = pQStack_30;
  QString::fromUtf8_helper("Start Printing All Resources :",0x1e);
  QTextStream::operator<<(pQVar4,(QString *)&pQStack_28);
  if (*(int *)pQStack_28 == 0) {
LAB_00648660:
    QArrayData::deallocate(pQStack_28,2,8);
    QVar2 = pQStack_30[0x20];
  }
  else {
    if (*(int *)pQStack_28 != -1) {
      do {
        iVar7 = *(int *)pQStack_28;
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pQStack_28,0x10);
        if (bVar3) {
          *(int *)pQStack_28 = iVar7 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar7 + -1 == 0) goto LAB_00648660;
    }
    QVar2 = pQStack_30[0x20];
  }
  if (QVar2 != (QTextStream)0x0) {
    QTextStream::operator<<(pQStack_30,' ');
  }
  QDebug::~QDebug((QDebug *)&pQStack_30);
  pQStack_20 = (QArrayData *)QString::fromAscii_helper(":/Cat/",6);
  QDirIterator::QDirIterator(aQStack_40,(QFileInfo *)&pQStack_20,2);
  if (*(int *)pQStack_20 == 0) {
LAB_006486b8:
    QArrayData::deallocate(pQStack_20,2,8);
  }
  else if (*(int *)pQStack_20 != -1) {
    do {
      iVar7 = *(int *)pQStack_20;
      cVar5 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pQStack_20,0x10);
      if (bVar3) {
        *(int *)pQStack_20 = iVar7 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar7 + -1 == 0) goto LAB_006486b8;
  }
  iVar7 = 0;
LAB_006483a8:
  cVar5 = QDirIterator::hasNext();
  if (cVar5 != '\0') {
    QDirIterator::next();
    QDirIterator::fileInfo();
    cVar5 = QFileInfo::isFile();
    QFileInfo::~QFileInfo((QFileInfo *)&pQStack_20);
    if (cVar5 != '\0') {
      pQVar6 = (QChar *)0x0;
      if (pQStack_38 != (QArrayData *)&QArrayData::shared_null) {
        pQVar6 = (QChar *)(pQStack_38 + *(long *)(pQStack_38 + 0x10));
      }
      QString::toLocal8Bit_helper(pQVar6,*(int *)(pQStack_38 + 4));
      _mmi_vlog(6,"ThemeData",0x6c,"Resource: %s",pQStack_20 + *(long *)(pQStack_20 + 0x10));
      if (*(int *)pQStack_20 == 0) {
LAB_00648578:
        QArrayData::deallocate(pQStack_20,1,8);
      }
      else if (*(int *)pQStack_20 != -1) {
        do {
          iVar1 = *(int *)pQStack_20;
          cVar5 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(pQStack_20,0x10);
          if (bVar3) {
            *(int *)pQStack_20 = iVar1 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar1 + -1 == 0) goto LAB_00648578;
      }
      pQStack_20 = (QArrayData *)0x6d00000002;
      pcStack_18 = "../../CfZeehoDashboard/data/themedata.cpp";
      pcStack_10 = "printAllResources";
      pcStack_8 = "default";
      QMessageLogger::debug();
      this = pQStack_28;
      QString::fromUtf8_helper("Resource :",10);
      QTextStream::operator<<((QTextStream *)this,(QString *)&pQStack_30);
      if (*(int *)pQStack_30 == 0) {
LAB_00648550:
        QArrayData::deallocate((QArrayData *)pQStack_30,2,8);
        QVar2 = *(QTextStream *)(pQStack_28 + 0x20);
      }
      else {
        if (*(int *)pQStack_30 != -1) {
          do {
            iVar1 = *(int *)pQStack_30;
            cVar5 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(pQStack_30,0x10);
            if (bVar3) {
              *(int *)pQStack_30 = iVar1 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar1 + -1 == 0) goto LAB_00648550;
        }
        QVar2 = *(QTextStream *)(pQStack_28 + 0x20);
      }
      if (QVar2 != (QTextStream)0x0) {
        QTextStream::operator<<((QTextStream *)pQStack_28,' ');
      }
      QDebug::putString((QChar *)&pQStack_28,(ulong)(pQStack_38 + *(long *)(pQStack_38 + 0x10)));
      if (*(QTextStream *)(pQStack_28 + 0x20) != (QTextStream)0x0) {
        QTextStream::operator<<((QTextStream *)pQStack_28,' ');
      }
      iVar7 = iVar7 + 1;
      QDebug::~QDebug((QDebug *)&pQStack_28);
    }
    if (*(int *)pQStack_38 != 0) goto code_r0x00648518;
    goto LAB_00648538;
  }
  pQStack_20 = (QArrayData *)0x7100000002;
  pcStack_18 = "../../CfZeehoDashboard/data/themedata.cpp";
  pcStack_10 = "printAllResources";
  pcStack_8 = "default";
  QMessageLogger::debug();
  pQVar4 = pQStack_30;
  QString::fromUtf8_helper("Total resource files: ",0x16);
  QTextStream::operator<<(pQVar4,(QString *)&pQStack_28);
  if (*(int *)pQStack_28 == 0) {
LAB_00648688:
    QArrayData::deallocate(pQStack_28,2,8);
    QVar2 = pQStack_30[0x20];
  }
  else {
    if (*(int *)pQStack_28 != -1) {
      do {
        iVar1 = *(int *)pQStack_28;
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pQStack_28,0x10);
        if (bVar3) {
          *(int *)pQStack_28 = iVar1 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar1 + -1 == 0) goto LAB_00648688;
    }
    QVar2 = pQStack_30[0x20];
  }
  if (QVar2 != (QTextStream)0x0) {
    QTextStream::operator<<(pQStack_30,' ');
  }
  QTextStream::operator<<(pQStack_30,iVar7);
  if (pQStack_30[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(pQStack_30,' ');
  }
  QDebug::~QDebug((QDebug *)&pQStack_30);
  QDirIterator::~QDirIterator(aQStack_40);
  return;
code_r0x00648518:
  if (*(int *)pQStack_38 != -1) {
    do {
      iVar1 = *(int *)pQStack_38;
      cVar5 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pQStack_38,0x10);
      if (bVar3) {
        *(int *)pQStack_38 = iVar1 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar1 + -1 == 0) {
LAB_00648538:
      QArrayData::deallocate(pQStack_38,2,8);
    }
  }
  goto LAB_006483a8;
}

