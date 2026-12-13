// 功能：调用 OtaData::subOtaPagetSwitchChanged 处理状态变化。
// rea decompile_all
// name: FUN_006b79b8
// address: 0x6b79b8
// body: available
// range: 0x6b79b8-0x6b8a7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x006b7d18) */

void FUN_006b79b8(OtaData *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  char *pcVar2;
  OtaData OVar3;
  QTextStream QVar4;
  bool bVar5;
  char cVar6;
  code *pcVar7;
  long lVar8;
  undefined8 uVar9;
  QArrayData *pQVar10;
  int iVar11;
  int *piVar12;
  long lVar13;
  undefined8 *puVar14;
  undefined4 *puVar15;
  QTextStream *pQVar16;
  QString *pQVar17;
  OtaData *pOVar18;
  QTextStream *local_68;
  QDebug local_60 [8];
  QTextStream *local_58;
  QDebug local_50 [8];
  QDebug aQStack_48 [8];
  QDebug local_40 [8];
  QDebug aQStack_38 [8];
  QArrayData *local_30;
  QTextStream *local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      OtaData::subOtaPagetSwitchChanged(param_1);
      return;
    case 1:
      OtaData::updatePercentageChanged(param_1);
      return;
    case 2:
      OtaData::otaErrorStatusChanged(param_1);
      return;
    case 3:
      OtaData::signalOtaStateChang(param_1,*(undefined4 *)param_4[1]);
      return;
    case 4:
      OtaData::currentOtaVersionChanged(param_1);
      return;
    case 5:
      OtaData::firmwareListChanged(param_1);
      return;
    case 6:
      OtaData::otaCheckStateChanged(param_1);
      return;
    case 7:
      OtaData::otaDownloadTimeChanged(param_1);
      return;
    case 8:
      OtaData::detailPageshowChanged(param_1);
      return;
    case 9:
      OtaData::downloadPageshowChanged(param_1);
      return;
    case 10:
      OtaData::showOtaDownloadPageChanged(param_1);
      return;
    case 0xb:
      OtaData::showOtaWaitPageChanged(param_1);
      return;
    case 0xc:
      OtaData::showOtaErrorPageChanged(param_1);
      return;
    case 0xd:
      OtaData::otaErrorMessageChanged(param_1);
      return;
    case 0xe:
      OtaData::showOtaPage(param_1);
      return;
    case 0xf:
      OtaData::slotOnKeyEventHandle(param_1);
      return;
    case 0x10:
      OtaData::slotOnCheckingTimeout(param_1);
      return;
    case 0x11:
      OtaData::slotOnShowOtaPage(param_1);
      return;
    default:
      return;
    }
  }
  if (param_2 != 10) {
    if (param_2 == 1) {
      pOVar18 = (OtaData *)*param_4;
      if (param_3 == 6) {
        *pOVar18 = param_1[0x54];
        return;
      }
      if (param_3 < 7) {
        if (param_3 == 2) {
          *(undefined4 *)pOVar18 = *(undefined4 *)(param_1 + 0x70);
          return;
        }
        if (param_3 < 3) {
          if (param_3 == 0) {
            *(undefined4 *)pOVar18 = *(undefined4 *)(param_1 + 0x68);
            return;
          }
          if (param_3 == 1) {
            *(undefined4 *)pOVar18 = *(undefined4 *)(param_1 + 0x6c);
            return;
          }
          return;
        }
        if (param_3 == 4) {
          FUN_005bfc40(&local_28,param_1 + 0x48);
          pQVar16 = local_28;
          local_28 = (QTextStream *)&QListData::shared_null;
          local_20 = *(undefined8 *)pOVar18;
          *(QTextStream **)pOVar18 = pQVar16;
          FUN_005bfc08();
          FUN_005bfc08(&local_28);
          return;
        }
        if (4 < param_3) {
          *(undefined4 *)pOVar18 = *(undefined4 *)(param_1 + 0x50);
          return;
        }
        piVar12 = *(int **)(param_1 + 0x40);
        if (1 < *piVar12 + 1U) {
          do {
            cVar6 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar12,0x10);
            if (bVar5) {
              *piVar12 = *piVar12 + 1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
        }
        pQVar10 = *(QArrayData **)pOVar18;
        *(int **)pOVar18 = piVar12;
        if (*(int *)pQVar10 == 0) goto LAB_006b7cbc;
        if (*(int *)pQVar10 == -1) {
          return;
        }
        do {
          iVar11 = *(int *)pQVar10 + -1;
          cVar6 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(pQVar10,0x10);
          if (bVar5) {
            *(int *)pQVar10 = iVar11;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
      }
      else {
        if (param_3 != 9) {
          if (param_3 < 10) {
            if (param_3 == 7) {
              *pOVar18 = param_1[0x55];
              return;
            }
            if (param_3 == 8) {
              *pOVar18 = param_1[0x56];
              return;
            }
            return;
          }
          if (param_3 == 0xb) {
            *pOVar18 = param_1[100];
            return;
          }
          if (param_3 < 0xb) {
            *(undefined4 *)pOVar18 = *(undefined4 *)(param_1 + 0x60);
            return;
          }
          if (param_3 == 0xc) {
            *pOVar18 = param_1[0x65];
            return;
          }
          return;
        }
        piVar12 = *(int **)(param_1 + 0x58);
        if (1 < *piVar12 + 1U) {
          do {
            cVar6 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar12,0x10);
            if (bVar5) {
              *piVar12 = *piVar12 + 1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
        }
        pQVar10 = *(QArrayData **)pOVar18;
        *(int **)pOVar18 = piVar12;
        if (*(int *)pQVar10 == 0) goto LAB_006b7cbc;
        if (*(int *)pQVar10 == -1) {
          return;
        }
        do {
          iVar11 = *(int *)pQVar10 + -1;
          cVar6 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(pQVar10,0x10);
          if (bVar5) {
            *(int *)pQVar10 = iVar11;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
      }
      if (iVar11 != 0) {
        return;
      }
LAB_006b7cbc:
      QArrayData::deallocate(pQVar10,2,8);
      return;
    }
    if (param_2 != 2) {
      return;
    }
    pQVar17 = (QString *)*param_4;
    if (param_3 == 6) {
      param_1[0x54] = *(OtaData *)pQVar17;
      OtaData::showOtaDownloadPageChanged(param_1);
      return;
    }
    if (6 < param_3) {
      if (param_3 == 9) {
        cVar6 = operator==((QString *)(param_1 + 0x58),pQVar17);
        if (cVar6 != '\0') {
          return;
        }
        QString::operator=((QString *)(param_1 + 0x58),pQVar17);
        OtaData::otaErrorMessageChanged(param_1);
        local_10 = 0;
        local_20 = 2;
        uStack_18 = 0;
        local_8 = "default";
        QMessageLogger::debug();
                    /* try { // try from 006b829c to 006b829f has its CatchHandler @ 006b8b1c */
        local_30 = (QArrayData *)QString::fromAscii_helper("otaErrorMessage",0xf);
                    /* try { // try from 006b82b8 to 006b82f3 has its CatchHandler @ 006b8b18 */
        QDebug::putString((QChar *)&local_28,(long)local_30 + *(long *)((long)local_30 + 0x10));
        if (local_28[0x20] != (QTextStream)0x0) {
                    /* try { // try from 006b8a6c to 006b8a6f has its CatchHandler @ 006b8b18 */
          QTextStream::operator<<(local_28,' ');
        }
        QDebug::putString((QChar *)&local_28,*(long *)pQVar17 + *(long *)(*(long *)pQVar17 + 0x10));
        if (local_28[0x20] != (QTextStream)0x0) {
          QTextStream::operator<<(local_28,' ');
        }
LAB_006b7f60:
        QString::~QString((QString *)&local_30);
        QDebug::~QDebug((QDebug *)&local_28);
        return;
      }
      if (param_3 < 10) {
        if (param_3 == 7) {
          param_1[0x55] = *(OtaData *)pQVar17;
          OtaData::showOtaWaitPageChanged(param_1);
          return;
        }
        if (param_3 == 8) {
          param_1[0x56] = *(OtaData *)pQVar17;
          OtaData::showOtaErrorPageChanged(param_1);
          return;
        }
        return;
      }
      if (param_3 == 0xb) {
        OVar3 = *(OtaData *)pQVar17;
        if (param_1[100] == OVar3) {
          return;
        }
        param_1[100] = OVar3;
        OtaData::detailPageshowChanged(param_1);
        local_10 = 0;
        local_20 = 2;
        uStack_18 = 0;
        local_8 = "default";
        QMessageLogger::debug();
                    /* try { // try from 006b8784 to 006b8787 has its CatchHandler @ 006b8b14 */
        local_30 = (QArrayData *)QString::fromAscii_helper("detailPageshow",0xe);
                    /* try { // try from 006b87a0 to 006b87cf has its CatchHandler @ 006b8b10 */
        QDebug::putString((QChar *)&local_28,(ulong)(local_30 + *(long *)(local_30 + 0x10)));
        if (local_28[0x20] != (QTextStream)0x0) {
          QTextStream::operator<<(local_28,' ');
        }
        pcVar2 = "false";
        if (OVar3 != (OtaData)0x0) {
          pcVar2 = "true";
        }
        QTextStream::operator<<(local_28,pcVar2);
        if (local_28[0x20] != (QTextStream)0x0) {
                    /* try { // try from 006b8984 to 006b8993 has its CatchHandler @ 006b8b10 */
          QTextStream::operator<<(local_28,' ');
        }
        if (*(int *)local_30 != 0) {
          if (*(int *)local_30 == -1) goto LAB_006b7b18;
          do {
            iVar11 = *(int *)local_30 + -1;
            cVar6 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(local_30,0x10);
            if (bVar5) {
              *(int *)local_30 = iVar11;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          goto LAB_006b7b14;
        }
      }
      else {
        if (param_3 < 0xb) {
          *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)pQVar17;
          OtaData::otaDownloadTimeChanged(param_1);
          return;
        }
        if (param_3 != 0xc) {
          return;
        }
        OVar3 = *(OtaData *)pQVar17;
        if (param_1[0x65] == OVar3) {
          return;
        }
        param_1[0x65] = OVar3;
        OtaData::downloadPageshowChanged(param_1);
        local_10 = 0;
        local_20 = 2;
        uStack_18 = 0;
        local_8 = "default";
        QMessageLogger::debug();
                    /* try { // try from 006b7a98 to 006b7a9b has its CatchHandler @ 006b8b34 */
        local_30 = (QArrayData *)QString::fromAscii_helper("downloadPageshow",0x10);
                    /* try { // try from 006b7ab4 to 006b7ae3 has its CatchHandler @ 006b8b30 */
        QDebug::putString((QChar *)&local_28,(ulong)(local_30 + *(long *)(local_30 + 0x10)));
        if (local_28[0x20] != (QTextStream)0x0) {
          QTextStream::operator<<(local_28,' ');
        }
        pcVar2 = "false";
        if (OVar3 != (OtaData)0x0) {
          pcVar2 = "true";
        }
        QTextStream::operator<<(local_28,pcVar2);
        if (local_28[0x20] != (QTextStream)0x0) {
                    /* try { // try from 006b89bc to 006b89cb has its CatchHandler @ 006b8b30 */
          QTextStream::operator<<(local_28,' ');
        }
        if (*(int *)local_30 != 0) {
          if (*(int *)local_30 == -1) goto LAB_006b7b18;
          do {
            iVar11 = *(int *)local_30 + -1;
            cVar6 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(local_30,0x10);
            if (bVar5) {
              *(int *)local_30 = iVar11;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
LAB_006b7b14:
          if (iVar11 != 0) goto LAB_006b7b18;
        }
      }
LAB_006b81c4:
      QArrayData::deallocate(local_30,2,8);
LAB_006b7b18:
      QDebug::~QDebug((QDebug *)&local_28);
      return;
    }
    if (param_3 == 2) {
      iVar11 = *(int *)pQVar17;
      if (iVar11 == *(int *)(param_1 + 0x70)) {
        return;
      }
      *(int *)(param_1 + 0x70) = iVar11;
      OtaData::otaErrorStatusChanged(param_1);
      local_10 = 0;
      local_20 = 2;
      uStack_18 = 0;
      local_8 = "default";
      QMessageLogger::debug();
                    /* try { // try from 006b869c to 006b869f has its CatchHandler @ 006b8af0 */
      local_30 = (QArrayData *)QString::fromAscii_helper("otaErrorStatus",0xe);
                    /* try { // try from 006b86b8 to 006b86d3 has its CatchHandler @ 006b8acc */
      QDebug::putString((QChar *)&local_28,(ulong)(local_30 + *(long *)(local_30 + 0x10)));
      if (local_28[0x20] != (QTextStream)0x0) {
        QTextStream::operator<<(local_28,' ');
      }
      QTextStream::operator<<(local_28,iVar11);
      if (local_28[0x20] != (QTextStream)0x0) {
                    /* try { // try from 006b89a0 to 006b89af has its CatchHandler @ 006b8acc */
        QTextStream::operator<<(local_28,' ');
      }
      if (*(int *)local_30 != 0) {
        if (*(int *)local_30 == -1) goto LAB_006b7b18;
        do {
          iVar11 = *(int *)local_30 + -1;
          cVar6 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(local_30,0x10);
          if (bVar5) {
            *(int *)local_30 = iVar11;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        goto LAB_006b7b14;
      }
      goto LAB_006b81c4;
    }
    if (param_3 < 3) {
      if (param_3 == 0) {
        iVar11 = *(int *)pQVar17;
        if (iVar11 == *(int *)(param_1 + 0x68)) {
          return;
        }
        *(int *)(param_1 + 0x68) = iVar11;
        OtaData::subOtaPagetSwitchChanged(param_1);
        local_10 = 0;
        local_20 = 2;
        uStack_18 = 0;
        local_8 = "default";
        QMessageLogger::debug();
                    /* try { // try from 006b8360 to 006b8363 has its CatchHandler @ 006b8b3c */
        local_30 = (QArrayData *)QString::fromAscii_helper("subOtaPagetSwitch",0x11);
                    /* try { // try from 006b837c to 006b8397 has its CatchHandler @ 006b8b38 */
        QDebug::putString((QChar *)&local_28,(ulong)(local_30 + *(long *)(local_30 + 0x10)));
        if (local_28[0x20] != (QTextStream)0x0) {
          QTextStream::operator<<(local_28,' ');
        }
        QTextStream::operator<<(local_28,iVar11);
        if (local_28[0x20] != (QTextStream)0x0) {
                    /* try { // try from 006b89d8 to 006b89e7 has its CatchHandler @ 006b8b38 */
          QTextStream::operator<<(local_28,' ');
        }
        if (*(int *)local_30 != 0) {
          if (*(int *)local_30 == -1) goto LAB_006b7b18;
          do {
            iVar11 = *(int *)local_30 + -1;
            cVar6 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(local_30,0x10);
            if (bVar5) {
              *(int *)local_30 = iVar11;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          goto LAB_006b7b14;
        }
      }
      else {
        if (param_3 != 1) {
          return;
        }
        iVar11 = *(int *)pQVar17;
        if (iVar11 == *(int *)(param_1 + 0x6c)) {
          return;
        }
        *(int *)(param_1 + 0x6c) = iVar11;
        OtaData::updatePercentageChanged(param_1);
        local_10 = 0;
        local_20 = 2;
        uStack_18 = 0;
        local_8 = "default";
        QMessageLogger::debug();
                    /* try { // try from 006b809c to 006b809f has its CatchHandler @ 006b8af8 */
        local_30 = (QArrayData *)QString::fromAscii_helper("updatePercentage",0x10);
                    /* try { // try from 006b80b8 to 006b80d3 has its CatchHandler @ 006b8afc */
        QDebug::putString((QChar *)&local_28,(ulong)(local_30 + *(long *)(local_30 + 0x10)));
        if (local_28[0x20] != (QTextStream)0x0) {
          QTextStream::operator<<(local_28,' ');
        }
        QTextStream::operator<<(local_28,iVar11);
        if (local_28[0x20] != (QTextStream)0x0) {
                    /* try { // try from 006b8968 to 006b8977 has its CatchHandler @ 006b8afc */
          QTextStream::operator<<(local_28,' ');
        }
        if (*(int *)local_30 != 0) {
          if (*(int *)local_30 == -1) goto LAB_006b7b18;
          do {
            iVar11 = *(int *)local_30 + -1;
            cVar6 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(local_30,0x10);
            if (bVar5) {
              *(int *)local_30 = iVar11;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          goto LAB_006b7b14;
        }
      }
      goto LAB_006b81c4;
    }
    if (param_3 != 4) {
      if (4 < param_3) {
        FUN_005bc228(param_1,*(undefined4 *)pQVar17);
        return;
      }
      cVar6 = operator==((QString *)(param_1 + 0x40),pQVar17);
      if (cVar6 != '\0') {
        return;
      }
      QString::operator=((QString *)(param_1 + 0x40),pQVar17);
      OtaData::currentOtaVersionChanged(param_1);
      local_10 = 0;
      local_20 = 2;
      uStack_18 = 0;
      local_8 = "default";
      QMessageLogger::debug();
                    /* try { // try from 006b7f10 to 006b7f13 has its CatchHandler @ 006b8b2c */
      local_30 = (QArrayData *)QString::fromAscii_helper("currentOtaVersion",0x11);
                    /* try { // try from 006b7f2c to 006b7f53 has its CatchHandler @ 006b8b28 */
      QDebug::putString((QChar *)&local_28,(long)local_30 + *(long *)((long)local_30 + 0x10));
      if (local_28[0x20] != (QTextStream)0x0) {
        QTextStream::operator<<(local_28,' ');
      }
      QDebug::putString((QChar *)&local_28,*(long *)pQVar17 + *(long *)(*(long *)pQVar17 + 0x10));
      if (local_28[0x20] != (QTextStream)0x0) {
                    /* try { // try from 006b8a54 to 006b8a63 has its CatchHandler @ 006b8b28 */
        QTextStream::operator<<(local_28,' ');
      }
      goto LAB_006b7f60;
    }
    lVar8 = *(long *)(param_1 + 0x48);
    lVar13 = *(long *)pQVar17;
    if (lVar8 == lVar13) {
      return;
    }
    iVar11 = *(int *)(lVar8 + 0xc);
    if (iVar11 - *(int *)(lVar8 + 8) == *(int *)(lVar13 + 0xc) - *(int *)(lVar13 + 8)) {
      puVar14 = (undefined8 *)(lVar8 + 0x10 + (long)*(int *)(lVar8 + 8) * 8);
      while( true ) {
        if (puVar14 == (undefined8 *)(lVar8 + 0x10 + (long)iVar11 * 8)) {
          return;
        }
        cVar6 = QVariant::cmp((QVariant *)*puVar14);
        if (cVar6 == '\0') break;
        puVar14 = puVar14 + 1;
      }
      if (*(long *)(param_1 + 0x48) != *(long *)pQVar17) goto LAB_006b840c;
    }
    else {
LAB_006b840c:
      FUN_005bfc40(&local_20,pQVar17);
      uVar9 = *(undefined8 *)(param_1 + 0x48);
      *(undefined8 *)(param_1 + 0x48) = local_20;
      local_20 = uVar9;
      FUN_005bfc08(&local_20);
    }
    OtaData::firmwareListChanged(param_1);
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::debug();
                    /* try { // try from 006b8470 to 006b8473 has its CatchHandler @ 006b8b08 */
    pQVar10 = (QArrayData *)QString::fromAscii_helper("firmwareList",0xc);
                    /* try { // try from 006b848c to 006b848f has its CatchHandler @ 006b8b00 */
    QDebug::putString((QChar *)&local_68,(ulong)(pQVar10 + *(long *)(pQVar10 + 0x10)));
    QVar4 = (QTextStream)0x0;
    pQVar16 = local_68;
    if (local_68[0x20] != (QTextStream)0x0) {
                    /* try { // try from 006b8904 to 006b8907 has its CatchHandler @ 006b8b00 */
      QTextStream::operator<<(local_68,' ');
      QVar4 = local_68[0x20];
      pQVar16 = local_68;
    }
    pQVar16[0x20] = (QTextStream)0x0;
    *(int *)(pQVar16 + 0x18) = *(int *)(pQVar16 + 0x18) + 2;
    local_58 = pQVar16;
                    /* try { // try from 006b84c4 to 006b84c7 has its CatchHandler @ 006b8ac4 */
    QString::fromUtf8_helper("",0);
                    /* try { // try from 006b84d0 to 006b84d3 has its CatchHandler @ 006b8ab4 */
    QTextStream::operator<<(pQVar16,(QString *)&local_30);
    if (*(int *)local_30 == 0) {
LAB_006b88d8:
      QArrayData::deallocate(local_30,2,8);
    }
    else if (*(int *)local_30 != -1) {
      do {
        iVar11 = *(int *)local_30;
        cVar6 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(local_30,0x10);
        if (bVar5) {
          *(int *)local_30 = iVar11 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if (iVar11 + -1 == 0) goto LAB_006b88d8;
    }
    if (local_58[0x20] != (QTextStream)0x0) {
                    /* try { // try from 006b8918 to 006b895b has its CatchHandler @ 006b8ac4 */
      QTextStream::operator<<(local_58,' ');
    }
                    /* try { // try from 006b8510 to 006b8513 has its CatchHandler @ 006b8ac4 */
    QTextStream::operator<<(local_58,'(');
    if (local_58[0x20] != (QTextStream)0x0) {
      QTextStream::operator<<(local_58,' ');
    }
    lVar13 = *(long *)pQVar17;
    lVar8 = lVar13 + 0x10;
    puVar14 = (undefined8 *)(lVar8 + (long)*(int *)(lVar13 + 8) * 8);
    puVar1 = (undefined8 *)(lVar8 + (long)*(int *)(lVar13 + 0xc) * 8);
    if (puVar14 != puVar1) {
      uVar9 = *(undefined8 *)(lVar8 + (long)*(int *)(lVar13 + 8) * 8);
      *(int *)(local_58 + 0x18) = *(int *)(local_58 + 0x18) + 1;
                    /* try { // try from 006b8560 to 006b8563 has its CatchHandler @ 006b8a80 */
      operator<<(aQStack_38,local_40,uVar9);
      QDebug::~QDebug(aQStack_38);
      puVar14 = puVar14 + 1;
      QDebug::~QDebug(local_40);
      if (puVar1 != puVar14) {
        do {
          pQVar16 = local_58;
                    /* try { // try from 006b860c to 006b860f has its CatchHandler @ 006b8ac4 */
          QString::fromUtf8_helper(", ",2);
                    /* try { // try from 006b8618 to 006b861b has its CatchHandler @ 006b8b20 */
          QTextStream::operator<<(pQVar16,(QString *)&local_28);
          if (*(int *)local_28 == 0) {
LAB_006b8628:
            QArrayData::deallocate((QArrayData *)local_28,2,8);
          }
          else if (*(int *)local_28 != -1) {
            do {
              iVar11 = *(int *)local_28;
              cVar6 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(local_28,0x10);
              if (bVar5) {
                *(int *)local_28 = iVar11 + -1;
                cVar6 = ExclusiveMonitorsStatus();
              }
            } while (cVar6 != '\0');
            if (iVar11 + -1 == 0) goto LAB_006b8628;
          }
          if (local_58[0x20] != (QTextStream)0x0) {
                    /* try { // try from 006b8640 to 006b8643 has its CatchHandler @ 006b8ac4 */
            QTextStream::operator<<(local_58,' ');
          }
          uVar9 = *puVar14;
          *(int *)(local_58 + 0x18) = *(int *)(local_58 + 0x18) + 1;
                    /* try { // try from 006b85dc to 006b85df has its CatchHandler @ 006b8b24 */
          operator<<(aQStack_48,local_50,uVar9);
          QDebug::~QDebug(aQStack_48);
          puVar14 = puVar14 + 1;
          QDebug::~QDebug(local_50);
        } while (puVar1 != puVar14);
      }
    }
                    /* try { // try from 006b882c to 006b882f has its CatchHandler @ 006b8ac4 */
    QTextStream::operator<<(local_58,')');
    if (local_58[0x20] != (QTextStream)0x0) {
      QTextStream::operator<<(local_58,' ');
    }
    local_58[0x20] = QVar4;
    if (QVar4 != (QTextStream)0x0) {
      QTextStream::operator<<(local_58,' ');
    }
    *(int *)(local_58 + 0x18) = *(int *)(local_58 + 0x18) + 1;
    QDebug::~QDebug((QDebug *)&local_58);
    QDebug::~QDebug((QDebug *)&local_28);
    QDebug::~QDebug(local_60);
    if (*(int *)pQVar10 != 0) {
      if (*(int *)pQVar10 == -1) goto LAB_006b8894;
      do {
        iVar11 = *(int *)pQVar10;
        cVar6 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(pQVar10,0x10);
        if (bVar5) {
          *(int *)pQVar10 = iVar11 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if (iVar11 + -1 != 0) goto LAB_006b8894;
    }
    QArrayData::deallocate(pQVar10,2,8);
LAB_006b8894:
    QDebug::~QDebug((QDebug *)&local_68);
    return;
  }
  puVar14 = (undefined8 *)param_4[1];
  puVar15 = (undefined4 *)*param_4;
  pcVar7 = (code *)*puVar14;
  if (pcVar7 == OtaData::subOtaPagetSwitchChanged) {
    if (puVar14[1] == 0) {
      *puVar15 = 0;
      return;
    }
LAB_006b7b6c:
    if ((pcVar7 == OtaData::otaErrorStatusChanged) && (puVar14[1] == 0)) {
      *puVar15 = 2;
      return;
    }
  }
  else {
    if (pcVar7 != OtaData::updatePercentageChanged) goto LAB_006b7b6c;
    if (puVar14[1] == 0) {
      *puVar15 = 1;
      return;
    }
  }
  if ((pcVar7 == OtaData::signalOtaStateChang) && (puVar14[1] == 0)) {
    *puVar15 = 3;
    return;
  }
  if ((pcVar7 == OtaData::currentOtaVersionChanged) && (puVar14[1] == 0)) {
    *puVar15 = 4;
    return;
  }
  if ((pcVar7 == OtaData::firmwareListChanged) && (puVar14[1] == 0)) {
    *puVar15 = 5;
    return;
  }
  if ((pcVar7 == OtaData::otaCheckStateChanged) && (puVar14[1] == 0)) {
    *puVar15 = 6;
    return;
  }
  if (pcVar7 == OtaData::otaDownloadTimeChanged) {
    if (puVar14[1] == 0) {
      *puVar15 = 7;
      return;
    }
LAB_006b7d7c:
    if (pcVar7 != OtaData::downloadPageshowChanged) {
LAB_006b7bec:
      if ((pcVar7 == OtaData::showOtaDownloadPageChanged) && (puVar14[1] == 0)) {
        *puVar15 = 10;
        return;
      }
    }
  }
  else {
    if (pcVar7 == OtaData::detailPageshowChanged) {
      if (puVar14[1] == 0) {
        *puVar15 = 8;
        return;
      }
      goto LAB_006b7d7c;
    }
    if (pcVar7 != OtaData::downloadPageshowChanged) goto LAB_006b7bec;
    if (puVar14[1] == 0) {
      *puVar15 = 9;
      return;
    }
  }
  if (pcVar7 == OtaData::showOtaWaitPageChanged) {
    if (puVar14[1] == 0) {
      *puVar15 = 0xb;
      return;
    }
  }
  else {
    if (pcVar7 != OtaData::showOtaErrorPageChanged) {
      if (pcVar7 == OtaData::otaErrorMessageChanged) {
        if (puVar14[1] == 0) {
          *puVar15 = 0xd;
          return;
        }
        return;
      }
      goto LAB_006b7c2c;
    }
    if (puVar14[1] == 0) {
      *puVar15 = 0xc;
      return;
    }
  }
  if (pcVar7 == OtaData::otaErrorMessageChanged) {
    return;
  }
LAB_006b7c2c:
  if ((pcVar7 == OtaData::showOtaPage) && (puVar14[1] == 0)) {
    *puVar15 = 0xe;
  }
  return;
}

