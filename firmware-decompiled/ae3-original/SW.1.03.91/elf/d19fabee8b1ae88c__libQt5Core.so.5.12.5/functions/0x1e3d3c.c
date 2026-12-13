// 功能：功能未能确认；可见对 QDateTime::isValid、QTime::isValid 的调用。
// rea decompile_all
// name: QLocalePrivate::dateTimeToString
// address: 0x1e3d3c
// body: available
// range: 0x1e3d3c-0x1e45eb inclusive
// range: 0x1e460c-0x1e461b inclusive
// range: 0x1e4624-0x1e4633 inclusive
// range: 0x1e4648-0x1e46af inclusive
// range: 0x1e46b4-0x1e46c3 inclusive
// range: 0x1e46c8-0x1e46d7 inclusive
// range: 0x1e46dc-0x1e4857 inclusive
// range: 0x1e4918-0x1e492f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QLocalePrivate::dateTimeToString(QStringView, QDateTime const&, QDate const&, QTime const&,
   QLocale const*) const */

undefined8 *
QLocalePrivate::dateTimeToString
          (undefined8 *param_1,long *param_2,long param_3,long param_4,QDateTime *param_5,
          long *param_6,QTime *param_7,undefined8 param_8)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  short sVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  ulong uVar10;
  QDateTime *this;
  QString *pQVar11;
  QString *extraout_x1;
  QString *extraout_x1_00;
  QString *extraout_x1_01;
  QString *extraout_x1_02;
  uint uVar12;
  uint uVar13;
  long lVar14;
  uint local_54;
  long local_50;
  long lStack_48;
  undefined4 local_40;
  int local_3c;
  long local_38;
  undefined4 *local_30;
  QString aQStack_28 [8];
  int local_20 [2];
  undefined2 local_18 [4];
  long local_10;
  long lStack_8;
  
  local_38 = -0x8000000000000000;
  local_40 = 0xffffffff;
  local_50 = param_3;
  lStack_48 = param_4;
  bVar2 = QDateTime::isValid();
  uVar12 = (uint)bVar2;
  if (bVar2 == 0) {
    if (*param_6 + 0xb69eeff91fU < 0x16d3e147974) {
      uVar12 = 1;
      local_54 = 0;
      local_38 = *param_6;
    }
    else {
      uVar6 = QTime::isValid(param_7);
      local_54 = uVar6 & 0xff;
      if ((uVar6 & 0xff) == 0) {
        *param_1 = &QArrayData::shared_null;
        return param_1;
      }
      local_40 = *(undefined4 *)param_7;
    }
  }
  else {
    local_38 = QDateTime::date(param_5);
    local_40 = QDateTime::time(param_5);
    local_54 = uVar12;
  }
  local_3c = 0;
  local_30 = &QArrayData::shared_null;
  do {
    while( true ) {
      if (local_50 <= local_3c) {
        *param_1 = local_30;
        local_30 = &QArrayData::shared_null;
        FUN_00198570();
        return param_1;
      }
      sVar4 = FUN_001e836c(&local_50);
      if (sVar4 != 0x27) break;
                    /* try { // try from 001e3e04 to 001e3e07 has its CatchHandler @ 001e4914 */
      FUN_001e10b8((QString *)local_18,local_50,lStack_48,&local_3c);
                    /* try { // try from 001e3e9c to 001e3e9f has its CatchHandler @ 001e4858 */
      QString::append((QString *)&local_30,(QString *)local_18);
      FUN_00198570((QString *)local_18);
    }
    uVar5 = FUN_001e836c(&local_50,(long)local_3c);
    iVar7 = FUN_001e057c(local_50 - local_3c,lStack_48 + (long)local_3c * 2);
    if (uVar12 == 0) {
LAB_001e422c:
      this = (QDateTime *)0x0;
    }
    else {
      if (uVar5 == 100) {
        if (iVar7 < 4) {
          if (iVar7 == 2) {
            lVar14 = *param_2;
                    /* try { // try from 001e4120 to 001e4147 has its CatchHandler @ 001e4914 */
            iVar8 = QDate::day((QDate *)&local_38);
            FUN_001e1a60((QString *)local_18,lVar14,(long)iVar8,0xffffffff,10,2);
                    /* try { // try from 001e4150 to 001e4153 has its CatchHandler @ 001e4890 */
            QString::append((QString *)&local_30,(QString *)local_18);
LAB_001e4184:
            FUN_00198570(local_18);
          }
          else {
            if (iVar7 == 3) {
                    /* try { // try from 001e415c to 001e4177 has its CatchHandler @ 001e4914 */
              uVar9 = QDate::dayOfWeek((QDate *)&local_38);
              QLocale::dayName((QString *)local_18,param_8,uVar9,1);
                    /* try { // try from 001e4180 to 001e4183 has its CatchHandler @ 001e4894 */
              QString::append((QString *)&local_30,(QString *)local_18);
              goto LAB_001e4184;
            }
            if (iVar7 == 1) {
              lVar14 = *param_2;
                    /* try { // try from 001e40e0 to 001e4107 has its CatchHandler @ 001e4914 */
              iVar8 = QDate::day((QDate *)&local_38);
              FUN_001e1a60((QString *)local_18,lVar14,(long)iVar8,0xffffffff,10,0xffffffff,0);
                    /* try { // try from 001e4110 to 001e4113 has its CatchHandler @ 001e488c */
              QString::append((QString *)&local_30,(QString *)local_18);
              goto LAB_001e4184;
            }
          }
LAB_001e418c:
          this = (QDateTime *)(ulong)uVar12;
          goto LAB_001e41d0;
        }
                    /* try { // try from 001e4198 to 001e41b3 has its CatchHandler @ 001e4914 */
        uVar9 = QDate::dayOfWeek((QDate *)&local_38);
        QLocale::dayName((QString *)local_18,param_8,uVar9,0);
                    /* try { // try from 001e41bc to 001e41bf has its CatchHandler @ 001e4898 */
        QString::append((QString *)&local_30,(QString *)local_18);
      }
      else if (uVar5 == 0x79) {
        if (iVar7 < 4) {
          if (2 < iVar7) {
            iVar7 = 2;
          }
          if (iVar7 == 2) {
            lVar14 = *param_2;
                    /* try { // try from 001e3fa0 to 001e3fd3 has its CatchHandler @ 001e4914 */
            iVar7 = QDate::year((QDate *)&local_38);
            FUN_001e1a60((QString *)local_18,lVar14,(long)(iVar7 % 100),0xffffffff,10,2);
                    /* try { // try from 001e3fdc to 001e3fdf has its CatchHandler @ 001e4870 */
            QString::append((QString *)&local_30,(QString *)local_18);
            iVar7 = 2;
            goto LAB_001e4184;
          }
          QString::append((QString *)&local_30,0x79);
          this = (QDateTime *)(ulong)uVar12;
          iVar7 = 1;
          goto LAB_001e41d0;
        }
        uVar10 = QDate::year((QDate *)&local_38);
        FUN_001e1a60((QString *)local_18,*param_2,(long)(int)uVar10,0xffffffff,10,
                     ((uint)(uVar10 >> 0x1f) & 1) + 4,2);
                    /* try { // try from 001e3f8c to 001e3f8f has its CatchHandler @ 001e486c */
        QString::append((QString *)&local_30,(QString *)local_18);
      }
      else {
        if (uVar5 != 0x4d) goto LAB_001e422c;
        if (iVar7 < 4) {
          if (iVar7 == 2) {
            lVar14 = *param_2;
                    /* try { // try from 001e4020 to 001e4047 has its CatchHandler @ 001e4914 */
            iVar8 = QDate::month((QDate *)&local_38);
            FUN_001e1a60((QString *)local_18,lVar14,(long)iVar8,0xffffffff,10,2);
                    /* try { // try from 001e4050 to 001e4053 has its CatchHandler @ 001e4880 */
            QString::append((QString *)&local_30,(QString *)local_18);
          }
          else if (iVar7 == 3) {
                    /* try { // try from 001e405c to 001e4077 has its CatchHandler @ 001e4914 */
            uVar9 = QDate::month((QDate *)&local_38);
            QLocale::monthName((QString *)local_18,param_8,uVar9,1);
                    /* try { // try from 001e4080 to 001e4083 has its CatchHandler @ 001e4884 */
            QString::append((QString *)&local_30,(QString *)local_18);
          }
          else {
            if (iVar7 != 1) goto LAB_001e418c;
            lVar14 = *param_2;
                    /* try { // try from 001e3f1c to 001e3f83 has its CatchHandler @ 001e4914 */
            iVar8 = QDate::month((QDate *)&local_38);
                    /* try { // try from 001e4004 to 001e4007 has its CatchHandler @ 001e4914 */
            FUN_001e1a60((QString *)local_18,lVar14,(long)iVar8,0xffffffff,10,0xffffffff,0);
                    /* try { // try from 001e4010 to 001e4013 has its CatchHandler @ 001e487c */
            QString::append((QString *)&local_30,(QString *)local_18);
          }
          goto LAB_001e4184;
        }
                    /* try { // try from 001e408c to 001e40a7 has its CatchHandler @ 001e4914 */
        uVar9 = QDate::month((QDate *)&local_38);
        QLocale::monthName((QString *)local_18,param_8,uVar9,0);
                    /* try { // try from 001e40b0 to 001e40b3 has its CatchHandler @ 001e4888 */
        QString::append((QString *)&local_30,(QString *)local_18);
      }
      FUN_00198570(local_18);
      this = (QDateTime *)(ulong)uVar12;
      iVar7 = 4;
    }
LAB_001e41d0:
    uVar6 = local_54 & ((uint)this ^ 1);
    if (uVar6 == 0) goto LAB_001e4254;
    if (uVar5 == 0x68) {
      if (1 < iVar7) {
        iVar7 = 2;
      }
      iVar8 = QTime::hour((QTime *)&local_40);
      local_20[0] = 0;
      local_10 = local_50;
      lStack_8 = lStack_48;
      while (local_20[0] < local_10) {
        sVar4 = FUN_001e836c(&local_10);
        if (sVar4 == 0x27) {
          FUN_001e10b8(local_18,local_10,lStack_8,(QString *)local_20);
          FUN_00198570(local_18);
        }
        else {
          local_18[0] = FUN_001e836c(&local_10,(long)local_20[0]);
          sVar4 = FUN_001e82fc(local_18);
          if (sVar4 == 0x61) {
            if (iVar8 < 0xd) {
              if (iVar8 == 0) {
                iVar8 = 0xc;
              }
            }
            else {
              iVar8 = iVar8 + -0xc;
            }
            break;
          }
          local_20[0] = local_20[0] + 1;
        }
      }
      if (iVar7 == 1) {
        FUN_001e1a60((QString *)local_18,*param_2,(long)iVar8,0xffffffff,10,0xffffffff,0);
                    /* try { // try from 001e4388 to 001e438b has its CatchHandler @ 001e489c */
        QString::append((QString *)&local_30,(QString *)local_18);
      }
      else {
        if (iVar7 != 2) goto LAB_001e434c;
                    /* try { // try from 001e43b0 to 001e43b3 has its CatchHandler @ 001e4914 */
        FUN_001e1a60((QString *)local_18,*param_2,(long)iVar8,0xffffffff,10,2,2);
                    /* try { // try from 001e43bc to 001e43bf has its CatchHandler @ 001e48a0 */
        QString::append((QString *)&local_30,(QString *)local_18);
      }
      pQVar11 = (QString *)local_18;
LAB_001e43c4:
      FUN_00198570(pQVar11);
    }
    else if (uVar5 < 0x69) {
      if (uVar5 == 0x48) {
        if (1 < iVar7) {
          lVar14 = *param_2;
                    /* try { // try from 001e4420 to 001e4447 has its CatchHandler @ 001e4914 */
          iVar7 = QTime::hour((QTime *)&local_40);
          FUN_001e1a60((QString *)local_18,lVar14,(long)iVar7,0xffffffff,10,2);
                    /* try { // try from 001e4450 to 001e4453 has its CatchHandler @ 001e48b0 */
          QString::append((QString *)&local_30,(QString *)local_18);
          goto LAB_001e456c;
        }
        if (iVar7 == 1) {
          lVar14 = *param_2;
                    /* try { // try from 001e43e0 to 001e4407 has its CatchHandler @ 001e4914 */
          iVar8 = QTime::hour((QTime *)&local_40);
          FUN_001e1a60((QString *)local_18,lVar14,(long)iVar8,0xffffffff,10,0xffffffff,0);
                    /* try { // try from 001e4410 to 001e4413 has its CatchHandler @ 001e48a4 */
          QString::append((QString *)&local_30,(QString *)local_18);
          goto LAB_001e482c;
        }
      }
      else {
        uVar13 = uVar6;
        if (uVar5 == 0x61) {
          if ((local_3c + 1 < local_50) && (sVar4 = FUN_001e836c(&local_50), sVar4 == 0x70)) {
            iVar7 = 2;
          }
          else {
            iVar7 = 1;
          }
                    /* try { // try from 001e45b0 to 001e45b3 has its CatchHandler @ 001e4914 */
          iVar8 = QTime::hour((QTime *)&local_40);
          if (iVar8 < 0xc) {
                    /* try { // try from 001e45d8 to 001e45db has its CatchHandler @ 001e48d8 */
            QLocale::amText();
                    /* try { // try from 001e45e4 to 001e45e7 has its CatchHandler @ 001e45ec */
            QString::toLower_helper(aQStack_28,extraout_x1);
            uVar6 = 0;
          }
          else {
                    /* try { // try from 001e4614 to 001e4617 has its CatchHandler @ 001e461c */
            QLocale::pmText();
                    /* try { // try from 001e462c to 001e462f has its CatchHandler @ 001e4634 */
            QString::toLower_helper((QString *)local_20,extraout_x1_00);
            uVar13 = 0;
          }
                    /* try { // try from 001e4654 to 001e4657 has its CatchHandler @ 001e48c4 */
          QString::append((QString *)&local_30,(QString *)local_18);
        }
        else {
          if (uVar5 != 0x41) goto LAB_001e4254;
          if ((local_3c + 1 < local_50) && (sVar4 = FUN_001e836c(&local_50), sVar4 == 0x50)) {
            iVar7 = 2;
          }
          else {
            iVar7 = 1;
          }
                    /* try { // try from 001e4224 to 001e437f has its CatchHandler @ 001e4914 */
          iVar8 = QTime::hour((QTime *)&local_40);
          if (iVar8 < 0xc) {
                    /* try { // try from 001e469c to 001e469f has its CatchHandler @ 001e48e0 */
            QLocale::amText();
                    /* try { // try from 001e46a8 to 001e46ab has its CatchHandler @ 001e46b0 */
            QString::toUpper_helper(aQStack_28,extraout_x1_01);
            uVar6 = 0;
          }
          else {
                    /* try { // try from 001e46bc to 001e46bf has its CatchHandler @ 001e46c4 */
            QLocale::pmText();
                    /* try { // try from 001e46d0 to 001e46d3 has its CatchHandler @ 001e46d8 */
            QString::toUpper_helper((QString *)local_20,extraout_x1_02);
            uVar13 = 0;
          }
                    /* try { // try from 001e46e8 to 001e46eb has its CatchHandler @ 001e48dc */
          QString::append((QString *)&local_30,(QString *)local_18);
        }
        FUN_00198570(local_18);
        if (uVar6 != 0) {
          FUN_00198570((QString *)local_20);
        }
        if (uVar13 != 0) {
          pQVar11 = aQStack_28;
          goto LAB_001e43c4;
        }
      }
    }
    else if (uVar5 == 0x73) {
      if (iVar7 < 2) {
        if (iVar7 != 1) goto LAB_001e434c;
        lVar14 = *param_2;
                    /* try { // try from 001e44f8 to 001e451f has its CatchHandler @ 001e4914 */
        iVar8 = QTime::second((QTime *)&local_40);
        FUN_001e1a60((QString *)local_18,lVar14,(long)iVar8,0xffffffff,10,0xffffffff,0);
                    /* try { // try from 001e4528 to 001e452b has its CatchHandler @ 001e48bc */
        QString::append((QString *)&local_30,(QString *)local_18);
LAB_001e482c:
        pQVar11 = (QString *)local_18;
        goto LAB_001e43c4;
      }
      lVar14 = *param_2;
                    /* try { // try from 001e4538 to 001e455f has its CatchHandler @ 001e4914 */
      iVar7 = QTime::second((QTime *)&local_40);
      FUN_001e1a60((QString *)local_18,lVar14,(long)iVar7,0xffffffff,10,2);
                    /* try { // try from 001e4568 to 001e456b has its CatchHandler @ 001e48c0 */
      QString::append((QString *)&local_30,(QString *)local_18);
LAB_001e456c:
      iVar7 = 2;
      FUN_00198570(local_18);
    }
    else if (uVar5 < 0x74) {
      if (uVar5 == 0x6d) {
        if (1 < iVar7) {
          lVar14 = *param_2;
                    /* try { // try from 001e44ac to 001e44d3 has its CatchHandler @ 001e4914 */
          iVar7 = QTime::minute((QTime *)&local_40);
          FUN_001e1a60((QString *)local_18,lVar14,(long)iVar7,0xffffffff,10,2);
                    /* try { // try from 001e44dc to 001e44df has its CatchHandler @ 001e48b8 */
          QString::append((QString *)&local_30,(QString *)local_18);
          goto LAB_001e456c;
        }
        if (iVar7 == 1) {
          lVar14 = *param_2;
                    /* try { // try from 001e446c to 001e4493 has its CatchHandler @ 001e4914 */
          iVar8 = QTime::minute((QTime *)&local_40);
          FUN_001e1a60((QString *)local_18,lVar14,(long)iVar8,0xffffffff,10,0xffffffff,0);
                    /* try { // try from 001e449c to 001e449f has its CatchHandler @ 001e48b4 */
          QString::append((QString *)&local_30,(QString *)local_18);
          goto LAB_001e482c;
        }
      }
      else {
LAB_001e4254:
        if ((uint)this == 0) {
          QString::QString((QString *)local_18,iVar7,uVar5);
                    /* try { // try from 001e4828 to 001e482b has its CatchHandler @ 001e4910 */
          QString::append((QString *)&local_30,(QString *)local_18);
          goto LAB_001e482c;
        }
      }
    }
    else if (uVar5 == 0x74) {
      if (uVar12 == 0) {
                    /* try { // try from 001e47f0 to 001e47f3 has its CatchHandler @ 001e4914 */
        QDateTime::currentDateTime(this);
                    /* try { // try from 001e47fc to 001e47ff has its CatchHandler @ 001e4908 */
        QDateTime::timeZoneAbbreviation();
                    /* try { // try from 001e4808 to 001e480b has its CatchHandler @ 001e48ec */
        QString::append((QString *)&local_30,(QString *)local_18);
        FUN_00198570((QString *)local_18);
        QDateTime::~QDateTime((QDateTime *)local_20);
      }
      else {
        QDateTime::timeZoneAbbreviation();
                    /* try { // try from 001e47d8 to 001e47db has its CatchHandler @ 001e48e8 */
        QString::append((QString *)&local_30,(QString *)local_18);
        FUN_00198570((QString *)local_18);
      }
      iVar7 = 1;
    }
    else {
      if (uVar5 != 0x7a) goto LAB_001e4254;
      lVar14 = *param_2;
      bVar1 = iVar7 < 3;
      iVar7 = 3;
      if (bVar1) {
        iVar7 = 1;
      }
      iVar8 = QTime::msec((QTime *)&local_40);
                    /* try { // try from 001e473c to 001e473f has its CatchHandler @ 001e4914 */
      FUN_001e1a60((QString *)local_18,lVar14,(long)iVar8,0xffffffff,10,3,2);
                    /* try { // try from 001e474c to 001e474f has its CatchHandler @ 001e48e4 */
      QString::append((QString *)&local_30,(QString *)local_18);
      FUN_00198570((QString *)local_18);
      if (iVar7 == 1) {
                    /* try { // try from 001e4770 to 001e47cf has its CatchHandler @ 001e4914 */
        cVar3 = QString::endsWith((QString *)&local_30,*(undefined2 *)(*param_2 + 0xe),1);
        if (cVar3 != '\0') {
          QString::chop((QString *)&local_30,1);
        }
        cVar3 = QString::endsWith((QString *)&local_30,*(undefined2 *)(*param_2 + 0xe),1);
        if (cVar3 != '\0') {
          QString::chop((QString *)&local_30,1);
        }
      }
    }
LAB_001e434c:
    local_3c = local_3c + iVar7;
  } while( true );
}

