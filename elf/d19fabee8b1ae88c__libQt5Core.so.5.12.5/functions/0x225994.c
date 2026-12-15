// 功能：功能未能确认；可见对 QDateTime::date、QDateTime::time 的调用。
// rea decompile_all
// name: QDateTimeParser::scanString
// address: 0x225994
// body: available
// range: 0x225994-0x226a7b inclusive
// range: 0x226b28-0x226b63 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QDateTimeParser::scanString(QDateTime const&, bool, QString*) const */

undefined8 * QDateTimeParser::scanString(QDateTime *param_1,bool param_2,QString *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  undefined4 uVar14;
  uint uVar15;
  undefined8 uVar16;
  int *piVar17;
  ulong *puVar18;
  QDateTime *pQVar19;
  long lVar20;
  long lVar21;
  QTime *this;
  QString *in_x3;
  undefined8 *in_x8;
  long lVar22;
  uint uVar23;
  ulong uVar24;
  uint *puVar25;
  undefined1 auVar26 [16];
  long local_150;
  int local_138;
  int local_134;
  int local_130;
  int local_12c;
  undefined1 local_118;
  undefined4 local_110 [2];
  QTime aQStack_108 [8];
  undefined4 local_100 [2];
  undefined4 local_f8 [2];
  uint local_f0;
  uint local_ec;
  uint local_e8;
  uint local_e4;
  uint local_e0;
  uint local_dc;
  uint local_d8;
  uint local_d4;
  uint local_d0;
  uint local_cc;
  uint local_c8;
  uint local_c4;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  long local_a0;
  QDateTime aQStack_98 [8];
  long local_90;
  QDate aQStack_88 [8];
  long local_80;
  long local_78;
  long local_70;
  long local_68;
  long local_60;
  long local_58;
  long local_50;
  long local_48;
  long local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  long local_30 [2];
  ulong local_20;
  ulong uStack_18;
  undefined8 local_10;
  char *local_8;
  
  pQVar19 = (QDateTime *)(ulong)param_2;
  iVar1 = *(int *)(*(long *)(param_1 + 0x20) + 4);
  local_c0 = QDateTime::date(pQVar19);
  local_110[0] = QDateTime::time(pQVar19);
  QDate::getDate((QDate *)&local_c0,(int *)&local_f0,(int *)&local_ec,(int *)&local_e8);
  local_e4 = (int)local_f0 % 100;
  local_e0 = QTime::hour((QTime *)local_110);
  local_dc = 0xffffffff;
  local_d8 = QTime::minute((QTime *)local_110);
  local_d4 = QTime::second((QTime *)local_110);
  local_d0 = QTime::msec((QTime *)local_110);
  local_cc = QDate::dayOfWeek((QDate *)&local_c0);
  local_12c = QDateTime::timeSpec();
  local_c8 = 0;
  QTimeZone::QTimeZone((QTimeZone *)&local_b8);
  if (local_12c == 2) {
    local_c8 = QDateTime::offsetFromUtc(pQVar19);
  }
  else if (local_12c == 3) {
    QDateTime::timeZone();
    uVar16 = local_b8;
    local_b8 = uStack_b0;
    uStack_b0 = uVar16;
    QTimeZone::~QTimeZone((QTimeZone *)&uStack_b0);
    cVar6 = QTimeZone::isValid((QTimeZone *)&local_b8);
    if (cVar6 != '\0') {
      local_c8 = QTimeZone::offsetFromUtc((QTimeZone *)&local_b8,pQVar19);
    }
  }
  local_c4 = 0xffffffff;
  local_134 = 2;
  uVar15 = 0;
  local_138 = 0;
  local_130 = 0;
  local_118 = 0;
  for (local_150 = 0; (int)local_150 < iVar1; local_150 = local_150 + 1) {
    lVar20 = *(long *)(param_1 + 0x68) + 0x10;
    lVar22 = (*(int *)(*(long *)(param_1 + 0x68) + 8) + local_150) * 8;
                    /* try { // try from 00225b28 to 0022609f has its CatchHandler @ 00226b20 */
    QString::midRef(in_x3,local_130,*(int *)(*(long *)(lVar20 + lVar22) + 4));
    cVar6 = FUN_00227d28(lVar20 + lVar22,(QString *)local_30);
    uVar4 = local_cc;
    uVar8 = local_e4;
    uVar13 = local_e8;
    uVar23 = local_ec;
    uVar11 = local_f0;
    if (cVar6 != '\0') goto LAB_00225b94;
    local_130 = local_130 + *(int *)(*(long *)(lVar20 + lVar22) + 4);
    lVar21 = *(long *)(param_1 + 0x20);
    lVar20 = *(long *)(lVar21 + 0x10) + local_150 * 0x10;
    lVar22 = lVar21 + lVar20;
    *(int *)(lVar22 + 4) = local_130;
    uVar2 = *(uint *)(lVar21 + lVar20);
    iVar12 = *(int *)(lVar22 + 8);
    QDate::QDate((QDate *)&local_90,local_f0,local_ec,local_e8);
    cVar6 = FUN_001d99b8((QDate *)&local_90);
    uVar3 = (int)uVar11 % 100;
    if (((cVar6 == '\0') || (uVar8 != uVar3)) ||
       (uVar7 = QDate::dayOfWeek((QDate *)&local_90), uVar4 != uVar7)) {
      uVar7 = uVar15 & 0xffffcfff;
      if (uVar4 - 1 < 7) {
        uVar7 = uVar15;
      }
      if ((uVar8 != uVar3) && ((uVar7 >> 0xb & 1) != 0)) {
        uVar7 = uVar7 & 0xfffffbff;
        uVar11 = uVar11 + (uVar8 - uVar3);
      }
      if ((int)uVar23 < 1) {
        uVar7 = uVar7 & 0xfffffdff;
        uVar23 = 1;
      }
      else if (0xc < (int)uVar23) {
        uVar7 = uVar7 & 0xfffffdff;
        uVar23 = 0xc;
      }
      QDate::QDate(aQStack_88,uVar11,uVar23,1);
      if (((uVar7 & 0x600) == 0x600) && (uVar8 = QDate::daysInMonth(aQStack_88), uVar8 != 0)) {
        if ((uVar7 & 0x3000) == 0) {
          if ((int)uVar13 < 1) goto LAB_00225d38;
        }
        else {
          iVar9 = QDate::dayOfWeek(aQStack_88);
          uVar8 = uVar8 + (int)((uVar4 - iVar9) - uVar8) % 7;
          if ((int)uVar13 < 1) {
            if (uVar8 == 0) goto LAB_00225d38;
            iVar9 = QDate::dayOfWeek(aQStack_88);
            uVar13 = (uVar4 + 1) - iVar9;
            if ((int)uVar13 < 1) {
              uVar13 = uVar13 + 7;
            }
            goto LAB_00225d3c;
          }
        }
        if ((int)uVar13 < 0x20) {
          if ((uVar8 != 0 && (int)uVar8 < (int)uVar13) && ((uVar7 & 0x100) == 0)) {
            uVar13 = uVar8;
          }
        }
        else {
LAB_00226b38:
          uVar13 = uVar8;
          uVar7 = uVar7 & 0xfffffeff;
        }
      }
      else if ((int)uVar13 < 1) {
LAB_00225d38:
        uVar13 = 1;
LAB_00225d3c:
        uVar7 = uVar7 & 0xfffffeff;
      }
      else if (0x1f < (int)uVar13) {
        uVar8 = 0;
        goto LAB_00226b38;
      }
      QDate::QDate((QDate *)&local_38,uVar11,uVar23,uVar13);
      local_90 = CONCAT44(uStack_34,local_38);
      cVar6 = FUN_001d99b8((QDate *)&local_90);
      if ((cVar6 != '\0') &&
         (((((uVar7 & 0x300) != 0x300 || ((uVar7 >> 10 & 1) == 0)) &&
           (uVar8 = QDate::dayOfWeek((QDate *)&local_90), uVar4 != uVar8)) &&
          ((uVar7 & 0x3000) != 0)))) {
        if ((uVar7 >> 8 & 1) == 0) {
          iVar9 = QDate::dayOfWeek((QDate *)&local_90);
          iVar9 = (uVar4 - iVar9) + uVar13;
          if (iVar9 < 1) {
            iVar9 = iVar9 + 7;
          }
          else {
            iVar10 = QDate::daysInMonth((QDate *)&local_90);
            if (iVar10 < iVar9) {
              iVar9 = iVar9 + -7;
            }
          }
          QDate::QDate((QDate *)&local_40,uVar11,uVar23,iVar9);
          local_90 = local_40;
        }
        else {
          if ((uVar7 >> 9 & 1) == 0) {
            iVar9 = 1;
            do {
              if (iVar9 < (int)uVar23) {
                QDate::QDate((QDate *)&local_48,uVar11,uVar23 - iVar9,uVar13);
                local_90 = local_48;
                uVar8 = QDate::dayOfWeek((QDate *)&local_90);
                if (uVar4 == uVar8) goto LAB_00225e1c;
              }
              if (uVar23 + iVar9 < 0xd) {
                QDate::QDate((QDate *)&local_50,uVar11,uVar23 + iVar9,uVar13);
                local_90 = local_50;
                uVar8 = QDate::dayOfWeek((QDate *)&local_90);
                if (uVar4 == uVar8) goto LAB_00225e1c;
              }
              iVar9 = iVar9 + 1;
            } while (iVar9 != 0xc);
            QDate::QDate((QDate *)&local_58,uVar11,uVar23,uVar13);
            local_90 = local_58;
          }
          if ((uVar7 >> 10 & 1) == 0) {
            if ((uVar7 >> 0xb & 1) == 0) {
              iVar9 = 1;
              do {
                QDate::QDate((QDate *)&local_70,uVar11 - iVar9,uVar23,uVar13);
                local_90 = local_70;
                uVar8 = QDate::dayOfWeek((QDate *)&local_90);
                if (uVar4 == uVar8) goto LAB_00225e1c;
                QDate::QDate((QDate *)&local_78,uVar11 + iVar9,uVar23,uVar13);
                local_90 = local_78;
                uVar8 = QDate::dayOfWeek((QDate *)&local_90);
                if (uVar4 == uVar8) goto LAB_00225e1c;
                iVar9 = iVar9 + 1;
              } while (iVar9 != 0xc);
LAB_00225f54:
              QDate::QDate((QDate *)&local_80,uVar11,uVar23,uVar13);
              local_90 = local_80;
            }
            else {
              QDate::QDate((QDate *)&local_60,uVar11 + 100,uVar23,uVar13);
              local_90 = local_60;
              uVar8 = QDate::dayOfWeek((QDate *)&local_90);
              if (uVar4 != uVar8) {
                QDate::QDate((QDate *)&local_68,uVar11 - 100,uVar23,uVar13);
                local_90 = local_68;
                uVar8 = QDate::dayOfWeek((QDate *)&local_90);
                if (uVar4 != uVar8) goto LAB_00225f54;
              }
            }
          }
        }
      }
    }
LAB_00225e1c:
    uVar7 = local_c4;
    uVar3 = local_d0;
    uVar4 = local_d4;
    uVar8 = local_d8;
    uVar11 = local_dc;
    uVar13 = local_e0;
    local_30[0] = local_90;
    QTime::QTime((QTime *)local_100,local_e0,local_d8,local_d4,local_d0);
    uVar23 = uVar15;
    if (0xc < uVar11) {
      uVar11 = (int)uVar13 % 0xc;
      uVar23 = uVar15 & 0xffffffef;
    }
    if ((uVar7 == 0xffffffff) || ((uVar23 & 1) == 0)) {
      if (((uVar23 >> 4 & 1) != 0) && (uVar11 != (int)uVar13 % 0xc)) {
        if ((uVar23 >> 5 & 1) == 0) {
          iVar9 = 0;
          if (0xc < (int)uVar13) {
            iVar9 = 0xc;
          }
          uVar13 = uVar11 + iVar9;
        }
        goto LAB_00226088;
      }
    }
    else {
      iVar9 = uVar7 * 0xc;
      if (uVar13 - uVar11 != iVar9) {
        if (((uVar23 >> 5 & 1) == 0) && ((uVar23 >> 4 & 1) != 0)) {
          uVar13 = uVar11 + iVar9;
        }
LAB_00226088:
        QTime::QTime((QTime *)local_f8,uVar13,uVar8,uVar4,uVar3);
        local_100[0] = local_f8[0];
      }
    }
    local_38 = local_100[0];
    if (local_12c == 3) {
      QDateTime::QDateTime
                ((QDateTime *)&local_20,(QDate *)local_30,(QTime *)&local_38,(QTimeZone *)&local_b8)
      ;
    }
    else {
      QDateTime::QDateTime
                ((QDateTime *)&local_20,(QString *)local_30,(QTime *)&local_38,local_12c,local_c8);
    }
                    /* try { // try from 002260d4 to 002260d7 has its CatchHandler @ 00226a7c */
    auVar26 = parseSection((QDateTimeParser *)param_1,(QDateTime *)&local_20,(int)local_150,
                           local_130,in_x3);
    uVar13 = auVar26._0_4_;
    uVar24 = auVar26._8_8_ >> 0x20;
    QDateTime::~QDateTime((QDateTime *)&local_20);
    iVar9 = auVar26._4_4_;
    local_138 = local_138 + auVar26._8_4_;
    iVar10 = auVar26._12_4_;
    if (((((ulong)param_3 & 0xff) != 0) && (iVar10 == 1)) && (iVar9 < iVar12)) {
                    /* try { // try from 00226128 to 00226167 has its CatchHandler @ 00226b20 */
      uVar11 = fieldInfo((QDateTimeParser *)param_1,(int)local_150);
      if ((uVar11 & 3) == 3) {
        local_20 = QString::fromLatin1_helper("%1",2);
                    /* try { // try from 00226184 to 00226187 has its CatchHandler @ 00226a8c */
        QString::arg((QString *)local_30,(QDateTime *)&local_20,(long)(int)uVar13,iVar12,10,0x30);
        FUN_00198570((QDateTime *)&local_20);
                    /* try { // try from 002261a0 to 002261a3 has its CatchHandler @ 00226a9c */
        QString::replace(in_x3,local_130,iVar9,(QString *)local_30);
        FUN_00198570((QString *)local_30);
        iVar9 = iVar12;
      }
    }
    if (iVar10 <= local_134) {
      if (uVar24 == 0) goto LAB_00225b94;
      local_134 = iVar10;
    }
    if ((*(int *)(param_1 + 0x8c) == 0) && ((local_134 == 1 || (auVar26._8_4_ != 0))))
    goto LAB_00225b94;
    if (uVar2 == 0x40) {
      puVar25 = &local_c8;
      if (0 < iVar9) {
        QString::midRef(in_x3,local_130,iVar9);
        FUN_0019e71c((QDateTime *)&local_20,&DAT_003efeae);
        cVar6 = ::operator==(local_20,uStack_18,(QString *)local_30);
        if (cVar6 == '\0') {
                    /* try { // try from 00226320 to 00226323 has its CatchHandler @ 00226b20 */
          QStringRef::toLatin1();
        }
        else {
          QByteArray::QByteArray((QByteArray *)&local_38,"UTC",-1);
        }
                    /* try { // try from 00226310 to 00226313 has its CatchHandler @ 00226aa8 */
        QTimeZone::QTimeZone((QTimeZone *)&local_a8,(QByteArray *)&local_38);
        uVar16 = local_b8;
        local_b8 = local_a8;
        local_a8 = uVar16;
        QTimeZone::~QTimeZone((QTimeZone *)&local_a8);
                    /* try { // try from 00226344 to 00226357 has its CatchHandler @ 00226aa8 */
        cVar6 = QTimeZone::isValid((QTimeZone *)&local_b8);
        if (cVar6 == '\0') {
          local_12c = 0;
        }
        else {
          cVar6 = QTimeZone::isTimeZoneIdAvailable((QByteArray *)&local_38);
          local_12c = (cVar6 != '\0') + 2;
        }
        FUN_00198484((QByteArray *)&local_38);
LAB_00226370:
        local_130 = local_130 + iVar9;
        if (puVar25 == (uint *)0x0) goto LAB_00226434;
      }
    }
    else {
      if (0x40 < (int)uVar2) {
        if (uVar2 == 0x400) {
          puVar25 = &local_f0;
          goto LAB_00226468;
        }
        if (0x400 < (int)uVar2) {
          if ((uVar2 == 0x1000) || (uVar2 == 0x2000)) {
            puVar25 = &local_cc;
          }
          else {
            if (uVar2 != 0x800) goto LAB_00226208;
            puVar25 = &local_e4;
          }
          goto LAB_00226468;
        }
        if (uVar2 == 0x100) {
          if ((int)uVar13 < 1) {
            uVar13 = 1;
          }
          puVar25 = &local_e8;
          goto LAB_00226468;
        }
        puVar25 = &local_ec;
        if (uVar2 == 0x200) goto LAB_00226468;
LAB_00226208:
        local_20 = 2;
        uStack_18 = 0;
        local_8 = "default";
        local_10 = 0;
                    /* try { // try from 0022622c to 00226303 has its CatchHandler @ 00226b20 */
        SectionNode::name((SectionNode *)&local_38,uVar2);
                    /* try { // try from 002263fc to 002263ff has its CatchHandler @ 00226ad8 */
        FUN_00198520((QString *)local_30,(QTime *)&local_38);
                    /* try { // try from 00226418 to 0022641b has its CatchHandler @ 00226ac4 */
        QMessageLogger::warning
                  ((char *)&local_20,"QDateTimeParser::parse Internal error (%s)",
                   local_30[0] + *(long *)(local_30[0] + 0x10));
        FUN_00198484((QString *)local_30);
        FUN_00198570((QTime *)&local_38);
        if (0 < iVar9) {
          puVar25 = (uint *)0x0;
          goto LAB_00226370;
        }
LAB_00226434:
        local_20 = 2;
        uStack_18 = 0;
        local_10 = 0;
        local_8 = "default";
                    /* try { // try from 00226458 to 0022673f has its CatchHandler @ 00226b20 */
        QMessageLogger::warning((char *)&local_20,"QDateTimeParser::parse Internal error 2");
        goto LAB_00225b94;
      }
      if (uVar2 == 4) {
        puVar25 = &local_d4;
      }
      else if ((int)uVar2 < 5) {
        if (uVar2 == 1) {
          puVar25 = &local_c4;
        }
        else {
          if (uVar2 != 2) goto LAB_00226208;
          puVar25 = &local_d0;
        }
      }
      else if (uVar2 == 0x10) {
        puVar25 = &local_dc;
      }
      else if (uVar2 == 0x20) {
        puVar25 = &local_e0;
      }
      else {
        if (uVar2 != 8) goto LAB_00226208;
        puVar25 = &local_d8;
      }
LAB_00226468:
      if (0 < iVar9) goto LAB_00226370;
    }
    if (((uVar2 & uVar15) == 0) || (*puVar25 == uVar13)) {
      if (uVar24 != 0) goto LAB_002263b4;
LAB_0022647c:
      uVar15 = uVar15 | uVar2;
    }
    else {
      local_118 = 1;
      if ((*(int *)(param_1 + 8) == (int)local_150) && (uVar24 != 0)) {
LAB_002263b4:
        *puVar25 = uVar13;
        goto LAB_0022647c;
      }
    }
  }
  QString::midRef(in_x3,local_130,-1);
  uVar16 = FUN_00227dfc(param_1 + 0x68);
  cVar6 = FUN_00227d28(uVar16,(QDate *)&local_20);
  uVar13 = local_e4;
  if (cVar6 != '\0') {
LAB_00225b94:
    FUN_00227dc8(in_x8);
    goto LAB_00225b9c;
  }
  if (*(int *)(param_1 + 0x80) != 0xf) {
    if (((int)local_f0 % 100 != local_e4) && ((uVar15 >> 0xb & 1) != 0)) {
      if ((uVar15 >> 10 & 1) == 0) {
        local_f0 = ((int)local_f0 / 100) * 100 + local_e4;
      }
      else {
        piVar17 = (int *)sectionNode((QDateTimeParser *)param_1,*(int *)(param_1 + 8));
        if (*piVar17 == 0x800) {
          local_f0 = uVar13 + ((int)local_f0 / 100) * 100;
        }
        local_118 = 1;
      }
    }
    QDate::QDate((QDate *)&local_40,local_f0,local_ec,local_e8);
    uVar13 = local_cc;
    iVar12 = QDate::dayOfWeek((QDate *)&local_40);
    if (((uVar13 - iVar12 != 0) && (local_134 == 2)) && ((uVar15 & 0x3000) != 0)) {
      if ((uVar15 & 0x100) != 0) {
        local_118 = 1;
      }
      puVar25 = (uint *)sectionNode((QDateTimeParser *)param_1,*(int *)(param_1 + 8));
      if (((*puVar25 & 0x3000) != 0) || (*(int *)(param_1 + 8) == -1)) {
        local_e8 = (uVar13 - iVar12) + local_e8;
        if ((int)local_e8 < 1) {
          local_e8 = local_e8 + 7;
        }
        else {
          iVar12 = QDate::daysInMonth((QDate *)&local_40);
          if (iVar12 < (int)local_e8) {
            local_e8 = local_e8 - 7;
          }
        }
      }
    }
    uVar13 = sectionType((QDateTimeParser *)param_1,*(int *)(param_1 + 8));
    bVar5 = false;
    if ((uVar13 & 0x3100) == 0) {
      if ((int)local_e8 < (int)*(uint *)(param_1 + 0x10)) {
        bVar5 = true;
        local_e8 = *(uint *)(param_1 + 0x10);
      }
    }
    else {
      *(uint *)(param_1 + 0x10) = local_e8;
    }
    cVar6 = QDate::isValid(local_f0,local_ec,local_e8);
    if ((((cVar6 == '\0') &&
         ((0x1f < (int)local_e8 || (*(uint *)(param_1 + 0x10) = local_e8, 0x1c < (int)local_e8))))
        && (cVar6 = QDate::isValid(local_f0,local_ec,1), cVar6 != '\0')) || (bVar5)) {
      if (*(int *)(param_1 + 0x8c) == 0) goto LAB_00225b94;
      if (local_134 == 2) {
        if (param_1[0x84] == (QDateTime)0x0) goto LAB_0022684c;
        QDate::QDate((QDate *)&local_20,local_f0,local_ec,1);
        uVar13 = QDate::daysInMonth((QDate *)&local_20);
        if ((int)uVar13 < (int)local_e8) {
          local_e8 = uVar13;
        }
        (**(code **)(*(long *)param_1 + 0x38))((QLocale *)&local_38,param_1);
        for (iVar12 = 0; iVar12 < iVar1; iVar12 = iVar12 + 1) {
                    /* try { // try from 0022675c to 0022679b has its CatchHandler @ 00226afc */
          puVar18 = (ulong *)sectionNode((QDateTimeParser *)param_1,iVar12);
          local_20 = *puVar18;
          uStack_18 = puVar18[1];
          if (((uint)local_20 >> 8 & 1) == 0) {
            if ((local_20 & 0x3000) != 0) {
                    /* try { // try from 002267cc to 002267f3 has its CatchHandler @ 00226afc */
              QDate::QDate((QDate *)local_30,local_f0,local_ec,local_e8);
              uVar14 = QDate::dayOfWeek((QDate *)local_30);
              QLocale::dayName((QString *)local_30,(QLocale *)&local_38,uVar14,
                               (int)local_20 == 0x1000);
                    /* try { // try from 002267fc to 00226823 has its CatchHandler @ 00226af8 */
              iVar9 = sectionPos((QDateTimeParser *)param_1,(SectionNode *)&local_20);
              iVar10 = sectionSize((QDateTimeParser *)param_1,iVar12);
              QString::replace(in_x3,iVar9,iVar10,(QString *)local_30);
              goto LAB_00226824;
            }
          }
          else {
            iVar9 = sectionPos((QDateTimeParser *)param_1,(SectionNode *)&local_20);
            iVar10 = sectionSize((QDateTimeParser *)param_1,iVar12);
            QLocale::toString((longlong)&local_38);
                    /* try { // try from 002267ac to 002267af has its CatchHandler @ 00226ae0 */
            QString::replace(in_x3,iVar9,iVar10,(QString *)local_30);
LAB_00226824:
            FUN_00198570((QString *)local_30);
          }
        }
        QLocale::~QLocale((QLocale *)&local_38);
      }
      else if (1 < local_134) {
LAB_0022684c:
        local_134 = 1;
      }
    }
  }
  if (*(int *)(param_1 + 0x80) != 0xe) {
    if ((uVar15 >> 4 & 1) == 0) {
      if (local_c4 != 0xffffffff) {
        if ((uVar15 >> 5 & 1) == 0) {
          uVar13 = local_c4 * 0xc;
          goto LAB_002266a0;
        }
        bVar5 = (local_c4 == 0) == (int)local_e0 < 0xc;
        goto LAB_00226868;
      }
    }
    else {
      if (local_c4 == 0xffffffff) {
        if ((uVar15 & 0x20) == 0) {
          local_c4 = 0;
        }
        else {
          local_c4 = (uint)(0xb < (int)local_e0);
        }
      }
      uVar13 = (int)local_dc % 0xc;
      if (local_c4 != 0) {
        uVar13 = uVar13 + 0xc;
      }
      local_dc = uVar13;
      if ((uVar15 & 0x20) == 0) {
LAB_002266a0:
        local_e0 = uVar13;
      }
      else {
        bVar5 = uVar13 == local_e0;
LAB_00226868:
        if (!bVar5) {
          local_118 = 1;
        }
      }
    }
  }
                    /* try { // try from 00226888 to 00226977 has its CatchHandler @ 00226b20 */
  QDate::QDate((QDate *)&local_a0,local_f0,local_ec,local_e8);
  uVar23 = local_d0;
  uVar11 = local_d4;
  uVar13 = local_d8;
  this = aQStack_108;
  QTime::QTime(this,local_e0,local_d8,local_d4,local_d0);
  if (local_12c == 3) {
    QDateTime::QDateTime(aQStack_98,(QDate *)&local_a0,this,(QTimeZone *)&local_b8);
  }
  else {
    QDateTime::QDateTime(aQStack_98,(QDate *)&local_a0,this,local_12c,local_c8);
  }
                    /* try { // try from 00226988 to 002269b3 has its CatchHandler @ 00226b18 */
  if (((*(int *)(param_1 + 0x80) == 0x10) && ((uVar15 & 0x30) == 0)) &&
     (cVar6 = QDateTime::isValid(), cVar6 == '\0')) {
    pQVar19 = (QDateTime *)QDateTime::toMSecsSinceEpoch(aQStack_98);
    if (local_12c == 3) {
      QDateTime::fromMSecsSinceEpoch(pQVar19,(longlong)&local_b8,(QTimeZone *)this);
    }
    else {
                    /* try { // try from 002269d4 to 002269d7 has its CatchHandler @ 00226b18 */
      QDateTime::fromMSecsSinceEpoch((QDateTime *)&local_20,pQVar19,local_12c,local_c8);
    }
                    /* try { // try from 002269b8 to 002269c7 has its CatchHandler @ 00226b04 */
    uVar14 = QDateTime::time((QDateTime *)&local_20);
    local_30[0] = CONCAT44(local_30[0]._4_4_,uVar14);
    lVar20 = QDateTime::date((QDateTime *)&local_20);
                    /* try { // try from 002269f4 to 00226a2b has its CatchHandler @ 00226b04 */
    if ((((lVar20 != local_a0) ||
         (((uVar15 >> 3 & 1) != 0 && (uVar8 = QTime::minute((QTime *)local_30), uVar13 != uVar8))))
        || (((uVar15 >> 2 & 1) != 0 && (uVar13 = QTime::second((QTime *)local_30), uVar11 != uVar13)
            ))) ||
       (((uVar15 >> 1 & 1) != 0 && (uVar15 = QTime::msec((QTime *)local_30), uVar23 != uVar15)))) {
      QDateTime::~QDateTime((QDateTime *)&local_20);
      goto LAB_00226928;
    }
    *in_x8 = &QArrayData::shared_null;
    QDateTime::QDateTime((QDateTime *)(in_x8 + 1),(QDateTime *)&local_20);
    *(int *)(in_x8 + 2) = local_134;
    *(int *)((long)in_x8 + 0x14) = local_138;
    *(undefined1 *)(in_x8 + 3) = local_118;
    QDateTime::~QDateTime((QDateTime *)&local_20);
  }
  else {
LAB_00226928:
    *in_x8 = &QArrayData::shared_null;
    QDateTime::QDateTime((QDateTime *)(in_x8 + 1),aQStack_98);
    *(int *)(in_x8 + 2) = local_134;
    *(int *)((long)in_x8 + 0x14) = local_138;
    *(undefined1 *)(in_x8 + 3) = local_118;
  }
  QDateTime::~QDateTime(aQStack_98);
LAB_00225b9c:
  QTimeZone::~QTimeZone((QTimeZone *)&local_b8);
  return in_x8;
}

