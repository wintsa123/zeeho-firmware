// 功能：功能未能确认；可见对 QMessageLogger::debug、QString::fromUtf8_helper 的调用。
// rea decompile_all
// name: FUN_0065fcc4
// address: 0x65fcc4
// body: available
// range: 0x65fcc4-0x66088b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0065fcc4(long param_1,uint param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  QTextStream QVar3;
  bool bVar4;
  bool bVar5;
  QTextStream *pQVar6;
  char cVar7;
  byte bVar8;
  int iVar9;
  QArrayData *pQVar10;
  QArrayData *pQVar11;
  long lVar12;
  long lVar13;
  QArrayData *pQVar14;
  QVariant *this;
  long lVar15;
  QTextStream *local_50;
  QArrayData *local_48;
  QArrayData *local_40;
  QArrayData *local_38;
  QArrayData *local_30;
  undefined4 local_28;
  undefined8 local_20;
  undefined8 local_18;
  char *local_10;
  char *local_8;
  
  param_2 = param_2 & 0xff;
  param_3 = param_3 & 0xff;
  local_10 = "keyEvent";
  local_8 = "default";
  local_20 = 0x6000000002;
  local_18 = "../../CfZeehoDashboard/page/settings/system/feedbackpage.cpp";
  QMessageLogger::debug();
  pQVar6 = local_50;
                    /* try { // try from 0065fd48 to 0065fd4b has its CatchHandler @ 006608c4 */
  QString::fromUtf8_helper("../../CfZeehoDashboard/page/settings/system/feedbackpage.cpp",0x3c);
                    /* try { // try from 0065fd54 to 0065fd57 has its CatchHandler @ 006608a8 */
  QTextStream::operator<<(pQVar6,(QString *)&local_48);
  if (*(int *)local_48 == 0) {
LAB_00660440:
    QArrayData::deallocate(local_48,2,8);
    QVar3 = local_50[0x20];
  }
  else {
    if (*(int *)local_48 != -1) {
      do {
        iVar1 = *(int *)local_48;
        cVar7 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_48,0x10);
        if (bVar4) {
          *(int *)local_48 = iVar1 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      if (iVar1 + -1 == 0) goto LAB_00660440;
    }
    QVar3 = local_50[0x20];
  }
  if (QVar3 != (QTextStream)0x0) {
                    /* try { // try from 00660460 to 0066051f has its CatchHandler @ 006608c4 */
    QTextStream::operator<<(local_50,' ');
  }
                    /* try { // try from 0065fd94 to 0065fdbf has its CatchHandler @ 006608c4 */
  QTextStream::operator<<(local_50,0x60);
  if (local_50[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(local_50,' ');
  }
  pQVar6 = local_50;
  QString::fromUtf8_helper("keyEvent",8);
                    /* try { // try from 0065fdc8 to 0065fdcb has its CatchHandler @ 006608f8 */
  QTextStream::operator<<(pQVar6,(QString *)&local_40);
  if (*(int *)local_40 == 0) {
LAB_00660470:
    QArrayData::deallocate(local_40,2,8);
    QVar3 = local_50[0x20];
  }
  else {
    if (*(int *)local_40 != -1) {
      do {
        iVar1 = *(int *)local_40;
        cVar7 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_40,0x10);
        if (bVar4) {
          *(int *)local_40 = iVar1 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      if (iVar1 + -1 == 0) goto LAB_00660470;
    }
    QVar3 = local_50[0x20];
  }
  if (QVar3 != (QTextStream)0x0) {
    QTextStream::operator<<(local_50,' ');
  }
  pQVar6 = local_50;
                    /* try { // try from 0065fe18 to 0065fe1b has its CatchHandler @ 006608c4 */
  QString::fromUtf8_helper("Button:",7);
                    /* try { // try from 0065fe24 to 0065fe27 has its CatchHandler @ 006608cc */
  QTextStream::operator<<(pQVar6,(QString *)&local_38);
  if (*(int *)local_38 == 0) {
LAB_006604d0:
    QArrayData::deallocate(local_38,2,8);
    QVar3 = local_50[0x20];
  }
  else {
    if (*(int *)local_38 != -1) {
      do {
        iVar1 = *(int *)local_38;
        cVar7 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_38,0x10);
        if (bVar4) {
          *(int *)local_38 = iVar1 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      if (iVar1 + -1 == 0) goto LAB_006604d0;
    }
    QVar3 = local_50[0x20];
  }
  if (QVar3 != (QTextStream)0x0) {
    QTextStream::operator<<(local_50,' ');
  }
                    /* try { // try from 0065fe64 to 0065fe8f has its CatchHandler @ 006608c4 */
  QTextStream::operator<<(local_50,param_2);
  if (local_50[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(local_50,' ');
  }
  pQVar6 = local_50;
  QString::fromUtf8_helper("Press Type: ",0xc);
                    /* try { // try from 0065fe98 to 0065fe9b has its CatchHandler @ 006608e0 */
  QTextStream::operator<<(pQVar6,(QString *)&local_30);
  if (*(int *)local_30 == 0) {
LAB_006604a0:
    QArrayData::deallocate(local_30,2,8);
    QVar3 = local_50[0x20];
  }
  else {
    if (*(int *)local_30 != -1) {
      do {
        iVar1 = *(int *)local_30;
        cVar7 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_30,0x10);
        if (bVar4) {
          *(int *)local_30 = iVar1 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      if (iVar1 + -1 == 0) goto LAB_006604a0;
    }
    QVar3 = local_50[0x20];
  }
  if (QVar3 != (QTextStream)0x0) {
    QTextStream::operator<<(local_50,' ');
  }
                    /* try { // try from 0065fed8 to 0065fedb has its CatchHandler @ 006608c4 */
  QTextStream::operator<<(local_50,param_3);
  if (local_50[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(local_50,' ');
  }
  QDebug::~QDebug((QDebug *)&local_50);
  cVar7 = FUN_0068d8d8(param_1,param_2,param_3);
  if (cVar7 == '\0') {
    return false;
  }
  bVar4 = param_2 == 6 && param_3 == 0x10;
  if (param_2 != 6 || param_3 != 0x10) {
    return (bool)cVar7;
  }
  iVar1 = *(int *)(param_1 + 0x24);
  if (iVar1 < 0) {
    return bVar4;
  }
  local_20 = 0xffffffffffffffff;
  local_18 = (char *)0x0;
  local_10 = (char *)0x0;
  iVar9 = (**(code **)(**(long **)(param_1 + 0x28) + 0x78))
                    (*(long **)(param_1 + 0x28),(QVariant *)&local_20);
  if (iVar9 <= iVar1) {
    return bVar4;
  }
  FUN_0068f818((QString *)&local_48,*(undefined8 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x24))
  ;
                    /* try { // try from 0065ff6c to 0065ff6f has its CatchHandler @ 006608f0 */
  local_38 = (QArrayData *)QString::fromAscii_helper("value",5);
  if (1 < *(uint *)local_48) {
                    /* try { // try from 0065ff88 to 0065fff3 has its CatchHandler @ 0066088c */
    FUN_005c0c70((QString *)&local_48);
  }
  lVar12 = 0;
  lVar13 = *(long *)(local_48 + 0x10);
  if (*(long *)(local_48 + 0x10) == 0) {
LAB_0066056c:
    local_30 = (QArrayData *)0x0;
    local_28 = 0x80000000;
    if (1 < *(uint *)local_48) {
                    /* try { // try from 00660588 to 0066058b has its CatchHandler @ 0066099c */
      FUN_005c0c70((QString *)&local_48);
    }
    if (*(QArrayData **)(local_48 + 0x10) == (QArrayData *)0x0) {
      pQVar10 = local_48 + 8;
LAB_006606e0:
                    /* try { // try from 006606f0 to 006606f3 has its CatchHandler @ 0066099c */
      lVar12 = QMapDataBase::createNode((int)local_48,0x30,(QMapNodeBase *)0x8,SUB81(pQVar10,0));
      *(QArrayData **)(lVar12 + 0x18) = local_38;
      if (1 < *(int *)local_38 + 1U) {
        do {
          cVar7 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(local_38,0x10);
          if (bVar5) {
            *(int *)local_38 = *(int *)local_38 + 1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
      }
                    /* try { // try from 0066071c to 0066071f has its CatchHandler @ 00660908 */
      QVariant::QVariant((QVariant *)(lVar12 + 0x20),(QVariant *)&local_30);
    }
    else {
      pQVar14 = (QArrayData *)0x0;
      pQVar10 = *(QArrayData **)(local_48 + 0x10);
      while( true ) {
        cVar7 = operator<((QString *)(pQVar10 + 0x18),(QString *)&local_38);
        if (cVar7 == '\0') {
          pQVar11 = *(QArrayData **)(pQVar10 + 8);
          pQVar14 = pQVar10;
        }
        else {
          pQVar11 = *(QArrayData **)(pQVar10 + 0x10);
        }
        if (pQVar11 == (QArrayData *)0x0) break;
        pQVar10 = pQVar11;
      }
      if ((pQVar14 == (QArrayData *)0x0) ||
         (cVar7 = operator<((QString *)&local_38,(QString *)(pQVar14 + 0x18)), cVar7 != '\0'))
      goto LAB_006606e0;
                    /* try { // try from 006607c8 to 006607cb has its CatchHandler @ 0066099c */
      QVariant::operator=((QVariant *)(pQVar14 + 0x20),(QVariant *)&local_30);
    }
    QVariant::~QVariant((QVariant *)&local_30);
  }
  else {
    do {
      cVar7 = operator<((QString *)(lVar13 + 0x18),(QString *)&local_38);
      if (cVar7 == '\0') {
        lVar15 = *(long *)(lVar13 + 8);
        lVar12 = lVar13;
      }
      else {
        lVar15 = *(long *)(lVar13 + 0x10);
      }
      lVar13 = lVar15;
    } while (lVar15 != 0);
    if ((lVar12 == 0) ||
       (cVar7 = operator<((QString *)&local_38,(QString *)(lVar12 + 0x18)), cVar7 != '\0'))
    goto LAB_0066056c;
  }
  bVar8 = QVariant::toBool();
  QVariant::QVariant((QVariant *)&local_30,(bool)(bVar8 ^ 1));
                    /* try { // try from 0065fffc to 0065ffff has its CatchHandler @ 006609b4 */
  local_40 = (QArrayData *)QString::fromAscii_helper("value",5);
  if (1 < *(uint *)local_48) {
                    /* try { // try from 00660018 to 0066001b has its CatchHandler @ 006609ac */
    FUN_005c0c70((QString *)&local_48);
  }
  lVar13 = 0;
  lVar12 = *(long *)(local_48 + 0x10);
  if (*(long *)(local_48 + 0x10) == 0) {
LAB_006605dc:
    local_20 = 0;
    local_18 = (char *)CONCAT44(local_18._4_4_,0x80000000);
    if (1 < *(uint *)local_48) {
                    /* try { // try from 006605f8 to 0066067f has its CatchHandler @ 006609a4 */
      FUN_005c0c70((QString *)&local_48);
    }
    if (*(QArrayData **)(local_48 + 0x10) == (QArrayData *)0x0) {
      pQVar10 = local_48 + 8;
LAB_0066066c:
      lVar12 = QMapDataBase::createNode((int)local_48,0x30,(QMapNodeBase *)0x8,SUB81(pQVar10,0));
      *(QArrayData **)(lVar12 + 0x18) = local_40;
      if (1 < *(int *)local_40 + 1U) {
        do {
          cVar7 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(local_40,0x10);
          if (bVar5) {
            *(int *)local_40 = *(int *)local_40 + 1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
      }
      this = (QVariant *)(lVar12 + 0x20);
                    /* try { // try from 006606a8 to 006606ab has its CatchHandler @ 00660918 */
      QVariant::QVariant(this,(QVariant *)&local_20);
    }
    else {
      pQVar14 = (QArrayData *)0x0;
      pQVar10 = *(QArrayData **)(local_48 + 0x10);
      while( true ) {
        cVar7 = operator<((QString *)(pQVar10 + 0x18),(QString *)&local_40);
        if (cVar7 == '\0') {
          pQVar11 = *(QArrayData **)(pQVar10 + 8);
          pQVar14 = pQVar10;
        }
        else {
          pQVar11 = *(QArrayData **)(pQVar10 + 0x10);
        }
        if (pQVar11 == (QArrayData *)0x0) break;
        pQVar10 = pQVar11;
      }
      if ((pQVar14 == (QArrayData *)0x0) ||
         (cVar7 = operator<((QString *)&local_40,(QString *)(pQVar14 + 0x18)), cVar7 != '\0'))
      goto LAB_0066066c;
      this = (QVariant *)(pQVar14 + 0x20);
                    /* try { // try from 006607b4 to 006607b7 has its CatchHandler @ 006609a4 */
      QVariant::operator=(this,(QVariant *)&local_20);
    }
    QVariant::~QVariant((QVariant *)&local_20);
  }
  else {
    do {
      cVar7 = operator<((QString *)(lVar12 + 0x18),(QString *)&local_40);
      if (cVar7 == '\0') {
        lVar15 = *(long *)(lVar12 + 8);
        lVar13 = lVar12;
      }
      else {
        lVar15 = *(long *)(lVar12 + 0x10);
      }
      lVar12 = lVar15;
    } while (lVar15 != 0);
    if (lVar13 == 0) goto LAB_006605dc;
    this = (QVariant *)(lVar13 + 0x20);
    cVar7 = operator<((QString *)&local_40,(QString *)(lVar13 + 0x18));
    if (cVar7 != '\0') goto LAB_006605dc;
  }
  local_20 = *(undefined8 *)this;
  uVar2 = *(undefined4 *)(this + 8);
  *(QArrayData **)this = local_30;
  *(undefined4 *)(this + 8) = local_28;
  local_18 = (char *)(CONCAT44(local_18._4_4_,uVar2) & 0xffffffff3fffffff);
  local_18._0_4_ =
       CONCAT13((byte)((uint)uVar2 >> 0x18) & 0x3f | ((byte)this[0xb] >> 6 & 1) << 6 |
                (byte)this[0xb] & 0x80,(undefined3)local_18);
  local_28 = (undefined4)local_18;
  local_30 = (QArrayData *)local_20;
  if (*(int *)local_40 == 0) {
LAB_00660540:
    QArrayData::deallocate(local_40,2,8);
  }
  else if (*(int *)local_40 != -1) {
    do {
      iVar1 = *(int *)local_40;
      cVar7 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(local_40,0x10);
      if (bVar5) {
        *(int *)local_40 = iVar1 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if (iVar1 + -1 == 0) goto LAB_00660540;
  }
  QVariant::~QVariant((QVariant *)&local_30);
  if (*(int *)local_38 == 0) {
LAB_00660558:
    QArrayData::deallocate(local_38,2,8);
  }
  else if (*(int *)local_38 != -1) {
    do {
      iVar1 = *(int *)local_38;
      cVar7 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(local_38,0x10);
      if (bVar5) {
        *(int *)local_38 = iVar1 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if (iVar1 + -1 == 0) goto LAB_00660558;
  }
                    /* try { // try from 00660124 to 00660127 has its CatchHandler @ 006608f0 */
  FUN_0068f948(*(undefined8 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x24),(QString *)&local_48)
  ;
  if (*(int *)local_48 != 0) {
    if (*(int *)local_48 == -1) {
      return bVar4;
    }
    do {
      iVar1 = *(int *)local_48;
      cVar7 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(local_48,0x10);
      if (bVar5) {
        *(int *)local_48 = iVar1 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if (iVar1 + -1 != 0) {
      return bVar4;
    }
  }
  lVar12 = *(long *)(local_48 + 0x10);
  if (lVar12 == 0) goto LAB_00660410;
  pQVar10 = *(QArrayData **)(lVar12 + 0x18);
  if (*(int *)pQVar10 == 0) {
LAB_00660730:
    QArrayData::deallocate(pQVar10,2,8);
  }
  else if (*(int *)pQVar10 != -1) {
    do {
      iVar1 = *(int *)pQVar10;
      cVar7 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(pQVar10,0x10);
      if (bVar5) {
        *(int *)pQVar10 = iVar1 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if (iVar1 + -1 == 0) {
      pQVar10 = *(QArrayData **)(lVar12 + 0x18);
      goto LAB_00660730;
    }
  }
  QVariant::~QVariant((QVariant *)(lVar12 + 0x20));
  lVar13 = *(long *)(lVar12 + 8);
  if (lVar13 != 0) {
    pQVar10 = *(QArrayData **)(lVar13 + 0x18);
    if (*(int *)pQVar10 == 0) {
LAB_00660768:
      QArrayData::deallocate(pQVar10,2,8);
    }
    else if (*(int *)pQVar10 != -1) {
      do {
        iVar1 = *(int *)pQVar10;
        cVar7 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(pQVar10,0x10);
        if (bVar5) {
          *(int *)pQVar10 = iVar1 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      if (iVar1 + -1 == 0) {
        pQVar10 = *(QArrayData **)(lVar13 + 0x18);
        goto LAB_00660768;
      }
    }
    QVariant::~QVariant((QVariant *)(lVar13 + 0x20));
    lVar15 = *(long *)(lVar13 + 8);
    if (lVar15 != 0) {
      pQVar10 = *(QArrayData **)(lVar15 + 0x18);
      if (*(int *)pQVar10 == 0) {
LAB_00660828:
        QArrayData::deallocate(pQVar10,2,8);
      }
      else if (*(int *)pQVar10 != -1) {
        do {
          iVar1 = *(int *)pQVar10;
          cVar7 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(pQVar10,0x10);
          if (bVar5) {
            *(int *)pQVar10 = iVar1 + -1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        if (iVar1 + -1 == 0) {
          pQVar10 = *(QArrayData **)(lVar15 + 0x18);
          goto LAB_00660828;
        }
      }
      QVariant::~QVariant((QVariant *)(lVar15 + 0x20));
      if (*(long *)(lVar15 + 8) != 0) {
        FUN_005c0150();
      }
      if (*(long *)(lVar15 + 0x10) != 0) {
        FUN_005c0150();
      }
    }
    lVar13 = *(long *)(lVar13 + 0x10);
    if (lVar13 != 0) {
      pQVar10 = *(QArrayData **)(lVar13 + 0x18);
      if (*(int *)pQVar10 == 0) {
LAB_0066080c:
        QArrayData::deallocate(pQVar10,2,8);
      }
      else if (*(int *)pQVar10 != -1) {
        do {
          iVar1 = *(int *)pQVar10;
          cVar7 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(pQVar10,0x10);
          if (bVar5) {
            *(int *)pQVar10 = iVar1 + -1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        if (iVar1 + -1 == 0) {
          pQVar10 = *(QArrayData **)(lVar13 + 0x18);
          goto LAB_0066080c;
        }
      }
      QVariant::~QVariant((QVariant *)(lVar13 + 0x20));
      if (*(long *)(lVar13 + 8) != 0) {
        FUN_005c0150();
      }
      if (*(long *)(lVar13 + 0x10) != 0) {
        FUN_005c0150();
      }
    }
  }
  lVar12 = *(long *)(lVar12 + 0x10);
  if (lVar12 != 0) {
    pQVar10 = *(QArrayData **)(lVar12 + 0x18);
    if (*(int *)pQVar10 == 0) {
LAB_0066074c:
      QArrayData::deallocate(pQVar10,2,8);
    }
    else if (*(int *)pQVar10 != -1) {
      do {
        iVar1 = *(int *)pQVar10;
        cVar7 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(pQVar10,0x10);
        if (bVar5) {
          *(int *)pQVar10 = iVar1 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      if (iVar1 + -1 == 0) {
        pQVar10 = *(QArrayData **)(lVar12 + 0x18);
        goto LAB_0066074c;
      }
    }
    QVariant::~QVariant((QVariant *)(lVar12 + 0x20));
    lVar13 = *(long *)(lVar12 + 8);
    if (lVar13 != 0) {
      pQVar10 = *(QArrayData **)(lVar13 + 0x18);
      if (*(int *)pQVar10 == 0) {
LAB_006607f0:
        QArrayData::deallocate(pQVar10,2,8);
      }
      else if (*(int *)pQVar10 != -1) {
        do {
          iVar1 = *(int *)pQVar10;
          cVar7 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(pQVar10,0x10);
          if (bVar5) {
            *(int *)pQVar10 = iVar1 + -1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        if (iVar1 + -1 == 0) {
          pQVar10 = *(QArrayData **)(lVar13 + 0x18);
          goto LAB_006607f0;
        }
      }
      QVariant::~QVariant((QVariant *)(lVar13 + 0x20));
      if (*(long *)(lVar13 + 8) != 0) {
        FUN_005c0150();
      }
      if (*(long *)(lVar13 + 0x10) != 0) {
        FUN_005c0150();
      }
    }
    lVar12 = *(long *)(lVar12 + 0x10);
    if (lVar12 != 0) {
      pQVar10 = *(QArrayData **)(lVar12 + 0x18);
      if (*(int *)pQVar10 == 0) {
LAB_006607d4:
        QArrayData::deallocate(pQVar10,2,8);
      }
      else if (*(int *)pQVar10 != -1) {
        do {
          iVar1 = *(int *)pQVar10;
          cVar7 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(pQVar10,0x10);
          if (bVar5) {
            *(int *)pQVar10 = iVar1 + -1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        if (iVar1 + -1 == 0) {
          pQVar10 = *(QArrayData **)(lVar12 + 0x18);
          goto LAB_006607d4;
        }
      }
      QVariant::~QVariant((QVariant *)(lVar12 + 0x20));
      if (*(long *)(lVar12 + 8) != 0) {
        FUN_005c0150();
      }
      lVar12 = *(long *)(lVar12 + 0x10);
      if (lVar12 != 0) {
        pQVar10 = *(QArrayData **)(lVar12 + 0x18);
        if (*(int *)pQVar10 == 0) {
LAB_00660860:
          QArrayData::deallocate(pQVar10,2,8);
        }
        else if (*(int *)pQVar10 != -1) {
          do {
            iVar1 = *(int *)pQVar10;
            cVar7 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(pQVar10,0x10);
            if (bVar5) {
              *(int *)pQVar10 = iVar1 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if (iVar1 + -1 == 0) {
            pQVar10 = *(QArrayData **)(lVar12 + 0x18);
            goto LAB_00660860;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar12 + 0x20));
        if (*(long *)(lVar12 + 8) != 0) {
          FUN_005c0150();
        }
        if (*(long *)(lVar12 + 0x10) != 0) {
          FUN_005c0150();
        }
      }
    }
  }
  QMapDataBase::freeTree((QMapNodeBase *)local_48,(int)*(undefined8 *)(local_48 + 0x10));
LAB_00660410:
  QMapDataBase::freeData((QMapDataBase *)local_48);
  return bVar4;
}

