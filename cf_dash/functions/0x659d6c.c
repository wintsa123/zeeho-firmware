// 功能：调用 CallRecordPage::indexChanged 处理状态变化。
// rea decompile_all
// name: FUN_00659d6c
// address: 0x659d6c
// body: available
// range: 0x659d6c-0x65a913 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00659d6c(CallRecordPage *param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  QTextStream QVar3;
  bool bVar4;
  QTextStream *pQVar5;
  char cVar6;
  long lVar7;
  undefined8 uVar8;
  QArrayData *pQVar9;
  QMapNodeBase *pQVar10;
  long lVar11;
  QMapNodeBase *pQVar12;
  long lVar13;
  QMapNodeBase *pQVar14;
  uint *local_78;
  QMapNodeBase *local_70;
  QArrayData *local_68;
  QArrayData *local_60;
  QArrayData *local_58;
  QArrayData *local_50;
  QTextStream *local_48;
  QArrayData *local_40 [2];
  QArrayData *local_30;
  undefined4 local_28;
  QArrayData *local_20;
  char *local_18;
  char *local_10;
  char *local_8;
  
  param_2 = param_2 & 0xff;
  local_20 = (QArrayData *)0x6200000002;
  local_18 = "../../CfZeehoDashboard/page/bt_page/callrecordpage.cpp";
  local_10 = "keyEvent";
  local_8 = "default";
  param_3 = param_3 & 0xff;
  QMessageLogger::debug();
  pQVar5 = local_48;
                    /* try { // try from 00659df4 to 00659df7 has its CatchHandler @ 0065aa68 */
  QString::fromUtf8_helper("keyEvent button:",0x10);
                    /* try { // try from 00659e00 to 00659e03 has its CatchHandler @ 0065aa8c */
  QTextStream::operator<<(pQVar5,(QString *)local_40);
  if (*(int *)local_40[0] == 0) {
LAB_00659f00:
    QArrayData::deallocate(local_40[0],2,8);
    QVar3 = local_48[0x20];
  }
  else {
    if (*(int *)local_40[0] != -1) {
      do {
        iVar1 = *(int *)local_40[0];
        cVar6 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_40[0],0x10);
        if (bVar4) {
          *(int *)local_40[0] = iVar1 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if (iVar1 + -1 == 0) goto LAB_00659f00;
    }
    QVar3 = local_48[0x20];
  }
  if (QVar3 != (QTextStream)0x0) {
    QTextStream::operator<<(local_48,' ');
  }
                    /* try { // try from 00659e40 to 00659e6b has its CatchHandler @ 0065aa68 */
  QTextStream::operator<<(local_48,param_2);
  if (local_48[0x20] != (QTextStream)0x0) {
                    /* try { // try from 0065a014 to 0065a017 has its CatchHandler @ 0065aa68 */
    QTextStream::operator<<(local_48,' ');
  }
  pQVar5 = local_48;
  QString::fromUtf8_helper("pressType:",10);
                    /* try { // try from 00659e74 to 00659e77 has its CatchHandler @ 0065aa7c */
  QTextStream::operator<<(pQVar5,(QString *)&local_30);
  if (*(int *)local_30 == 0) {
LAB_00659f30:
    QArrayData::deallocate(local_30,2,8);
    QVar3 = local_48[0x20];
  }
  else {
    if (*(int *)local_30 != -1) {
      do {
        iVar1 = *(int *)local_30;
        cVar6 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_30,0x10);
        if (bVar4) {
          *(int *)local_30 = iVar1 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if (iVar1 + -1 == 0) goto LAB_00659f30;
    }
    QVar3 = local_48[0x20];
  }
  if (QVar3 != (QTextStream)0x0) {
    QTextStream::operator<<(local_48,' ');
  }
                    /* try { // try from 00659eb4 to 00659f53 has its CatchHandler @ 0065aa68 */
  QTextStream::operator<<(local_48,param_3);
  if (local_48[0x20] == (QTextStream)0x0) {
    QDebug::~QDebug((QDebug *)&local_48);
  }
  else {
                    /* try { // try from 00659fd4 to 00659fd7 has its CatchHandler @ 0065aa68 */
    QTextStream::operator<<(local_48,' ');
    QDebug::~QDebug((QDebug *)&local_48);
  }
  if (param_3 != 0x10) {
    if (param_3 != 0x11) {
      return 1;
    }
    if (param_2 == 2) {
LAB_0065a028:
      iVar1 = *(int *)(param_1 + 0x24) + -1;
      if (iVar1 < 0) {
        iVar1 = 0;
      }
      *(int *)(param_1 + 0x24) = iVar1;
      CallRecordPage::indexChanged(param_1);
      return 1;
    }
    if (param_2 != 3) {
      return 1;
    }
LAB_00659f6c:
    iVar2 = *(int *)(param_1 + 0x24);
    lVar7 = FUN_0061ae00();
    FUN_005bfc40((QString *)&local_20,lVar7 + 0x48);
    iVar1 = (*(int *)((long)local_20 + 0xc) - *(int *)((long)local_20 + 8)) + -1;
    if (iVar2 + 1 < iVar1) {
      iVar1 = iVar2 + 1;
    }
    *(int *)(param_1 + 0x24) = iVar1;
    FUN_005bfc08((QString *)&local_20);
    CallRecordPage::indexChanged(param_1);
    return 1;
  }
  if (param_2 == 3) goto LAB_00659f6c;
  if (param_2 < 4) {
    if (param_2 != 2) {
      return 1;
    }
    goto LAB_0065a028;
  }
  if (param_2 != 6) {
    if (param_2 == 7) {
      FUN_005ef5c8(param_1);
      return 1;
    }
    return 1;
  }
  lVar7 = FUN_0061ae00();
  FUN_005bfc40(&local_78,lVar7 + 0x48);
  iVar1 = *(int *)(param_1 + 0x24);
  if ((iVar1 < 0) || ((int)(local_78[3] - local_78[2]) <= iVar1)) goto LAB_0065a090;
  if (1 < *local_78) {
                    /* try { // try from 0065a0b0 to 0065a0cf has its CatchHandler @ 0065aa9c */
    FUN_0060cd50(&local_78,local_78[1]);
  }
  QVariant::QVariant((QVariant *)local_40,
                     *(QVariant **)(local_78 + ((long)(int)local_78[2] + (long)iVar1) * 2 + 4));
                    /* try { // try from 0065a0d8 to 0065a0fb has its CatchHandler @ 0065aa58 */
  cVar6 = QVariant::canConvert((int)(QString *)local_40);
  if (cVar6 != '\0') {
    QVariant::toMap();
                    /* try { // try from 0065a108 to 0065a10b has its CatchHandler @ 0065aa3c */
    local_20 = (QArrayData *)QString::fromAscii_helper("name",4);
    if (1 < *(uint *)local_70) {
                    /* try { // try from 0065a124 to 0065a187 has its CatchHandler @ 0065aa60 */
      FUN_005c0c70(&local_70);
    }
    lVar7 = 0;
    lVar11 = *(long *)(local_70 + 0x10);
    if (*(long *)(local_70 + 0x10) == 0) {
LAB_0065a744:
      local_30 = (QArrayData *)0x0;
      local_28 = 0x80000000;
      if (1 < *(uint *)local_70) {
                    /* try { // try from 0065a760 to 0065a763 has its CatchHandler @ 0065a950 */
        FUN_005c0c70(&local_70);
      }
      if (*(QMapNodeBase **)(local_70 + 0x10) == (QMapNodeBase *)0x0) {
        pQVar12 = local_70 + 8;
LAB_0065a84c:
                    /* try { // try from 0065a85c to 0065a85f has its CatchHandler @ 0065a950 */
        lVar7 = QMapDataBase::createNode((int)local_70,0x30,(QMapNodeBase *)0x8,SUB81(pQVar12,0));
        *(QArrayData **)(lVar7 + 0x18) = local_20;
        if (1 < *(int *)local_20 + 1U) {
          do {
            cVar6 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(local_20,0x10);
            if (bVar4) {
              *(int *)local_20 = *(int *)local_20 + 1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
        }
                    /* try { // try from 0065a888 to 0065a88b has its CatchHandler @ 0065a978 */
        QVariant::QVariant((QVariant *)(lVar7 + 0x20),(QVariant *)&local_30);
      }
      else {
        pQVar14 = (QMapNodeBase *)0x0;
        pQVar12 = *(QMapNodeBase **)(local_70 + 0x10);
        while( true ) {
          cVar6 = operator<((QString *)(pQVar12 + 0x18),(QString *)&local_20);
          if (cVar6 == '\0') {
            pQVar10 = *(QMapNodeBase **)(pQVar12 + 8);
            pQVar14 = pQVar12;
          }
          else {
            pQVar10 = *(QMapNodeBase **)(pQVar12 + 0x10);
          }
          if (pQVar10 == (QMapNodeBase *)0x0) break;
          pQVar12 = pQVar10;
        }
        if ((pQVar14 == (QMapNodeBase *)0x0) ||
           (cVar6 = operator<((QString *)&local_20,(QString *)(pQVar14 + 0x18)), cVar6 != '\0'))
        goto LAB_0065a84c;
                    /* try { // try from 0065a8cc to 0065a8cf has its CatchHandler @ 0065a950 */
        QVariant::operator=((QVariant *)(pQVar14 + 0x20),(QVariant *)&local_30);
      }
      QVariant::~QVariant((QVariant *)&local_30);
    }
    else {
      do {
        cVar6 = operator<((QString *)(lVar11 + 0x18),(QString *)&local_20);
        if (cVar6 == '\0') {
          lVar13 = *(long *)(lVar11 + 8);
          lVar7 = lVar11;
        }
        else {
          lVar13 = *(long *)(lVar11 + 0x10);
        }
        lVar11 = lVar13;
      } while (lVar13 != 0);
      if ((lVar7 == 0) ||
         (cVar6 = operator<((QString *)&local_20,(QString *)(lVar7 + 0x18)), cVar6 != '\0'))
      goto LAB_0065a744;
    }
    QVariant::toString();
    if (*(int *)local_20 == 0) {
LAB_0065a4c4:
      QArrayData::deallocate(local_20,2,8);
    }
    else if (*(int *)local_20 != -1) {
      do {
        iVar1 = *(int *)local_20;
        cVar6 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_20,0x10);
        if (bVar4) {
          *(int *)local_20 = iVar1 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if (iVar1 + -1 == 0) goto LAB_0065a4c4;
    }
                    /* try { // try from 0065a1c0 to 0065a1c3 has its CatchHandler @ 0065aa2c */
    local_30 = (QArrayData *)QString::fromAscii_helper("number",6);
    if (1 < *(uint *)local_70) {
                    /* try { // try from 0065a1dc to 0065a23b has its CatchHandler @ 0065aa34 */
      FUN_005c0c70(&local_70);
    }
    lVar7 = 0;
    lVar11 = *(long *)(local_70 + 0x10);
    if (*(long *)(local_70 + 0x10) == 0) {
LAB_0065a6d8:
      local_20 = (QArrayData *)0x0;
      local_18 = (char *)CONCAT44(local_18._4_4_,0x80000000);
      if (1 < *(uint *)local_70) {
                    /* try { // try from 0065a6f4 to 0065a6f7 has its CatchHandler @ 0065a914 */
        FUN_005c0c70(&local_70);
      }
      if (*(QMapNodeBase **)(local_70 + 0x10) == (QMapNodeBase *)0x0) {
        pQVar12 = local_70 + 8;
LAB_0065a7d4:
                    /* try { // try from 0065a7e4 to 0065a7e7 has its CatchHandler @ 0065a914 */
        lVar7 = QMapDataBase::createNode((int)local_70,0x30,(QMapNodeBase *)0x8,SUB81(pQVar12,0));
        *(QArrayData **)(lVar7 + 0x18) = local_30;
        if (1 < *(int *)local_30 + 1U) {
          do {
            cVar6 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(local_30,0x10);
            if (bVar4) {
              *(int *)local_30 = *(int *)local_30 + 1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
        }
                    /* try { // try from 0065a814 to 0065a817 has its CatchHandler @ 0065a968 */
        QVariant::QVariant((QVariant *)(lVar7 + 0x20),(QVariant *)&local_20);
      }
      else {
        pQVar14 = (QMapNodeBase *)0x0;
        pQVar12 = *(QMapNodeBase **)(local_70 + 0x10);
        while( true ) {
          cVar6 = operator<((QString *)(pQVar12 + 0x18),(QString *)&local_30);
          if (cVar6 == '\0') {
            pQVar10 = *(QMapNodeBase **)(pQVar12 + 8);
            pQVar14 = pQVar12;
          }
          else {
            pQVar10 = *(QMapNodeBase **)(pQVar12 + 0x10);
          }
          if (pQVar10 == (QMapNodeBase *)0x0) break;
          pQVar12 = pQVar10;
        }
        if ((pQVar14 == (QMapNodeBase *)0x0) ||
           (cVar6 = operator<((QString *)&local_30,(QString *)(pQVar14 + 0x18)), cVar6 != '\0'))
        goto LAB_0065a7d4;
                    /* try { // try from 0065a8b8 to 0065a8bb has its CatchHandler @ 0065a914 */
        QVariant::operator=((QVariant *)(pQVar14 + 0x20),(QVariant *)&local_20);
      }
      QVariant::~QVariant((QVariant *)&local_20);
    }
    else {
      do {
        cVar6 = operator<((QString *)(lVar11 + 0x18),(QString *)&local_30);
        if (cVar6 == '\0') {
          lVar13 = *(long *)(lVar11 + 8);
          lVar7 = lVar11;
        }
        else {
          lVar13 = *(long *)(lVar11 + 0x10);
        }
        lVar11 = lVar13;
      } while (lVar13 != 0);
      if ((lVar7 == 0) ||
         (cVar6 = operator<((QString *)&local_30,(QString *)(lVar7 + 0x18)), cVar6 != '\0'))
      goto LAB_0065a6d8;
    }
    QVariant::toString();
    if (*(int *)local_30 == 0) {
LAB_0065a4a4:
      QArrayData::deallocate(local_30,2,8);
    }
    else if (*(int *)local_30 != -1) {
      do {
        iVar1 = *(int *)local_30;
        cVar6 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_30,0x10);
        if (bVar4) {
          *(int *)local_30 = iVar1 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if (iVar1 + -1 == 0) goto LAB_0065a4a4;
    }
                    /* try { // try from 0065a268 to 0065a26b has its CatchHandler @ 0065aa24 */
    lVar7 = FUN_0061ae00();
    local_58 = *(QArrayData **)(lVar7 + 0xa0);
    if (1 < *(int *)local_58 + 1U) {
      do {
        cVar6 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_58,0x10);
        if (bVar4) {
          *(int *)local_58 = *(int *)local_58 + 1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
    }
    local_20 = (QArrayData *)0x7800000002;
    local_18 = "../../CfZeehoDashboard/page/bt_page/callrecordpage.cpp";
    local_10 = "keyEvent";
    local_8 = "default";
                    /* try { // try from 0065a2b0 to 0065a2b3 has its CatchHandler @ 0065aa0c */
    QMessageLogger::debug();
    pQVar9 = local_30;
                    /* try { // try from 0065a2cc to 0065a2cf has its CatchHandler @ 0065a9e0 */
    QString::fromUtf8_helper("currentCallNumber:",0x12);
                    /* try { // try from 0065a2d8 to 0065a2db has its CatchHandler @ 0065aa14 */
    QTextStream::operator<<((QTextStream *)pQVar9,(QString *)&local_50);
    if (*(int *)local_50 == 0) {
LAB_0065a67c:
      QArrayData::deallocate(local_50,2,8);
    }
    else if (*(int *)local_50 != -1) {
      do {
        iVar1 = *(int *)local_50;
        cVar6 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_50,0x10);
        if (bVar4) {
          *(int *)local_50 = iVar1 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if (iVar1 + -1 == 0) goto LAB_0065a67c;
    }
    if (*(QTextStream *)(local_30 + 0x20) != (QTextStream)0x0) {
      QTextStream::operator<<((QTextStream *)local_30,' ');
    }
                    /* try { // try from 0065a328 to 0065a34f has its CatchHandler @ 0065a9e0 */
    QDebug::putString((QChar *)&local_30,(ulong)(local_58 + *(long *)(local_58 + 0x10)));
    if (*(QTextStream *)(local_30 + 0x20) != (QTextStream)0x0) {
                    /* try { // try from 0065a690 to 0065a6bb has its CatchHandler @ 0065a9e0 */
      QTextStream::operator<<((QTextStream *)local_30,' ');
    }
    pQVar9 = local_30;
    QString::fromUtf8_helper(" ,number:",9);
                    /* try { // try from 0065a358 to 0065a35b has its CatchHandler @ 0065aa44 */
    QTextStream::operator<<((QTextStream *)pQVar9,(QString *)&local_48);
    if (*(int *)local_48 == 0) {
LAB_0065a4f4:
      QArrayData::deallocate((QArrayData *)local_48,2,8);
    }
    else if (*(int *)local_48 != -1) {
      do {
        iVar1 = *(int *)local_48;
        cVar6 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_48,0x10);
        if (bVar4) {
          *(int *)local_48 = iVar1 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if (iVar1 + -1 == 0) goto LAB_0065a4f4;
    }
    if (*(QTextStream *)(local_30 + 0x20) != (QTextStream)0x0) {
      QTextStream::operator<<((QTextStream *)local_30,' ');
    }
                    /* try { // try from 0065a3a8 to 0065a3ab has its CatchHandler @ 0065a9e0 */
    QDebug::putString((QChar *)&local_30,(ulong)(local_60 + *(long *)(local_60 + 0x10)));
    if (*(QTextStream *)(local_30 + 0x20) != (QTextStream)0x0) {
      QTextStream::operator<<((QTextStream *)local_30,' ');
    }
    QDebug::~QDebug((QDebug *)&local_30);
    cVar6 = operator==((QString *)&local_60,(QString *)&local_58);
    if (cVar6 == '\0') {
                    /* try { // try from 0065a3d8 to 0065a3e7 has its CatchHandler @ 0065aa0c */
      uVar8 = FUN_0061ae00();
      FUN_0061f7e0(uVar8,&local_68,(QString *)&local_60);
    }
    if (*(int *)local_58 == 0) {
LAB_0065a4e4:
      QArrayData::deallocate(local_58,2,8);
    }
    else if (*(int *)local_58 != -1) {
      do {
        iVar1 = *(int *)local_58;
        cVar6 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_58,0x10);
        if (bVar4) {
          *(int *)local_58 = iVar1 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if (iVar1 + -1 == 0) goto LAB_0065a4e4;
    }
    if (*(int *)local_60 == 0) {
LAB_0065a4d4:
      QArrayData::deallocate(local_60,2,8);
    }
    else if (*(int *)local_60 != -1) {
      do {
        iVar1 = *(int *)local_60;
        cVar6 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_60,0x10);
        if (bVar4) {
          *(int *)local_60 = iVar1 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if (iVar1 + -1 == 0) goto LAB_0065a4d4;
    }
    if (*(int *)local_68 == 0) {
LAB_0065a504:
      QArrayData::deallocate(local_68,2,8);
    }
    else if (*(int *)local_68 != -1) {
      do {
        iVar1 = *(int *)local_68;
        cVar6 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_68,0x10);
        if (bVar4) {
          *(int *)local_68 = iVar1 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if (iVar1 + -1 == 0) goto LAB_0065a504;
    }
    if (*(int *)local_70 == 0) {
LAB_0065a514:
      lVar7 = *(long *)(local_70 + 0x10);
      if (lVar7 != 0) {
        pQVar9 = *(QArrayData **)(lVar7 + 0x18);
        if (*(int *)pQVar9 == 0) {
LAB_0065a89c:
          QArrayData::deallocate(pQVar9,2,8);
        }
        else if (*(int *)pQVar9 != -1) {
          do {
            iVar1 = *(int *)pQVar9;
            cVar6 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(pQVar9,0x10);
            if (bVar4) {
              *(int *)pQVar9 = iVar1 + -1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          if (iVar1 + -1 == 0) {
            pQVar9 = *(QArrayData **)(lVar7 + 0x18);
            goto LAB_0065a89c;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar7 + 0x20));
        lVar11 = *(long *)(lVar7 + 8);
        if (lVar11 != 0) {
          QString::~QString((QString *)(lVar11 + 0x18));
          QVariant::~QVariant((QVariant *)(lVar11 + 0x20));
          lVar13 = *(long *)(lVar11 + 8);
          if (lVar13 != 0) {
            QString::~QString((QString *)(lVar13 + 0x18));
            QVariant::~QVariant((QVariant *)(lVar13 + 0x20));
            if (*(long *)(lVar13 + 8) != 0) {
              FUN_005c0150();
            }
            if (*(long *)(lVar13 + 0x10) != 0) {
              FUN_005c0150();
            }
          }
          lVar11 = *(long *)(lVar11 + 0x10);
          if (lVar11 != 0) {
            QString::~QString((QString *)(lVar11 + 0x18));
            QVariant::~QVariant((QVariant *)(lVar11 + 0x20));
            if (*(long *)(lVar11 + 8) != 0) {
              FUN_005c0150();
            }
            if (*(long *)(lVar11 + 0x10) != 0) {
              FUN_005c0150();
            }
          }
        }
        lVar7 = *(long *)(lVar7 + 0x10);
        if (lVar7 != 0) {
          QString::~QString((QString *)(lVar7 + 0x18));
          QVariant::~QVariant((QVariant *)(lVar7 + 0x20));
          lVar11 = *(long *)(lVar7 + 8);
          if (lVar11 != 0) {
            QString::~QString((QString *)(lVar11 + 0x18));
            QVariant::~QVariant((QVariant *)(lVar11 + 0x20));
            if (*(long *)(lVar11 + 8) != 0) {
              FUN_005c0150();
            }
            if (*(long *)(lVar11 + 0x10) != 0) {
              FUN_005c0150();
            }
          }
          lVar7 = *(long *)(lVar7 + 0x10);
          if (lVar7 != 0) {
            QString::~QString((QString *)(lVar7 + 0x18));
            QVariant::~QVariant((QVariant *)(lVar7 + 0x20));
            if (*(long *)(lVar7 + 8) != 0) {
              FUN_005c0150();
            }
            lVar7 = *(long *)(lVar7 + 0x10);
            if (lVar7 != 0) {
              QString::~QString((QString *)(lVar7 + 0x18));
              QVariant::~QVariant((QVariant *)(lVar7 + 0x20));
              if (*(long *)(lVar7 + 8) != 0) {
                FUN_005c0150();
              }
              if (*(long *)(lVar7 + 0x10) != 0) {
                FUN_005c0150();
              }
            }
          }
        }
        QMapDataBase::freeTree(local_70,(int)*(undefined8 *)(local_70 + 0x10));
      }
      QMapDataBase::freeData((QMapDataBase *)local_70);
    }
    else if (*(int *)local_70 != -1) {
      do {
        iVar1 = *(int *)local_70;
        cVar6 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_70,0x10);
        if (bVar4) {
          *(int *)local_70 = iVar1 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if (iVar1 + -1 == 0) goto LAB_0065a514;
    }
  }
  QVariant::~QVariant((QVariant *)local_40);
LAB_0065a090:
  FUN_005bfc08(&local_78);
  return 1;
}

