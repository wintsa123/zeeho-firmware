// 功能：QDateTimeParser：解析 Section。
// 名称：parseSection
// 地址：0x414f74c4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeParser::parseSection(QDateTime const&, int, QString&, int&, int,
   QDateTimeParser::State&, int*) const */

int __thiscall
QDateTimeParser::parseSection
          (QDateTimeParser *this,QDateTime *param_1,int param_2,QString *param_3,int *param_4,
          int param_5,State *param_6,int *param_7)

{
  undefined2 uVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  bool bVar12;
  bool local_55;
  int local_54;
  uint local_50;
  QLocale aQStack_4c [4];
  int local_48 [2];
  undefined *local_40;
  undefined4 uStack_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  *(undefined4 *)param_6 = 0;
  puVar2 = (uint *)sectionNode(this,param_2);
  uVar9 = *puVar2 & 0x10000;
  if (uVar9 != 0) {
    local_40 = (undefined *)0x1;
    uStack_3c = 0x2c6;
    local_38 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/tools/qdatetimeparser.cpp"
    ;
    local_34 =
    "int QDateTimeParser::parseSection(const QDateTime&, int, QString&, int&, int, QDateTimeParser::State&, int*) const"
    ;
    local_30 = "default";
    sectionName((int)aQStack_4c);
    FUN_414d7b6e(local_48,aQStack_4c);
    QMessageLogger::warning
              ((char *)&local_40,"QDateTimeParser::parseSection Internal error (%s %d)",
               local_48[0] + *(int *)(local_48[0] + 0xc),param_2);
    FUN_414d7bbc(local_48);
    FUN_414d7bdc(aQStack_4c);
    return -1;
  }
  uVar3 = sectionMaxSize(this,param_2);
  QString::mid((int)&local_54,(int)param_3);
  uVar11 = *(uint *)(local_54 + 4);
  uVar8 = *puVar2;
  local_50 = uVar9;
  if (uVar8 == 0x20) goto switchD_414f7590_caseD_2;
  if ((int)uVar8 < 0x21) {
    if ((int)uVar8 < 9) {
      if (0 < (int)uVar8) {
        switch(uVar8) {
        case 1:
          goto switchD_414f7590_caseD_1;
        case 2:
        case 4:
        case 8:
          goto switchD_414f7590_caseD_2;
        default:
          break;
        }
      }
    }
    else {
      bVar12 = uVar8 == 0x10;
LAB_414f75a6:
      if (bVar12) goto switchD_414f7590_caseD_2;
    }
switchD_414f7590_caseD_3:
    local_40 = (undefined1 *)0x1;
    uStack_3c = 0x366;
    local_38 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/tools/qdatetimeparser.cpp"
    ;
    local_34 =
    "int QDateTimeParser::parseSection(const QDateTime&, int, QString&, int&, int, QDateTimeParser::State&, int*) const"
    ;
    local_30 = "default";
    sectionName((int)aQStack_4c);
    FUN_414d7b6e(local_48,aQStack_4c);
    QMessageLogger::warning
              ((char *)&local_40,"QDateTimeParser::parseSection Internal error (%s %d)",
               local_48[0] + *(int *)(local_48[0] + 0xc),param_2);
    FUN_414d7bbc(local_48);
    FUN_414d7bdc(aQStack_4c);
    goto LAB_414f7974;
  }
  if (uVar8 != 0x800) {
    if ((int)uVar8 < 0x801) {
      if (uVar8 != 0x200) {
        if (uVar8 != 0x400) {
          bVar12 = uVar8 == 0x100;
          goto LAB_414f75a6;
        }
        goto switchD_414f7590_caseD_2;
      }
    }
    else if ((uVar8 != 0x1000) && (uVar8 != 0x20000)) goto switchD_414f7590_caseD_3;
    if ((int)puVar2[2] < 3) goto switchD_414f7590_caseD_2;
    if (uVar8 == 0x200) {
      (**(code **)(*(int *)this + 8))((QDateTime *)&local_40,this);
      QDateTime::date();
      QDateTime::~QDateTime((QDateTime *)&local_40);
      QDateTime::date();
      iVar10 = QDate::year();
      iVar4 = QDate::year();
      if (iVar10 == iVar4) {
        iVar10 = QDate::month();
      }
      else {
        iVar10 = 1;
      }
      QString::toLower();
      iVar10 = findMonth(this,(QString *)&local_40,iVar10,param_2,(QString *)&local_54,
                         (int *)&local_50);
    }
    else {
      QString::toLower();
      iVar10 = findDay(this,(QString *)&local_40,1,param_2,(QString *)&local_54,(int *)&local_50);
    }
    FUN_414d7bdc((QDateTime *)&local_40);
    if (iVar10 == -1) {
      *(undefined4 *)param_6 = 1;
      goto LAB_414f776a;
    }
    local_48[0] = *(int *)param_3;
    if (local_50 == *(uint *)(local_54 + 4)) {
      uVar5 = 2;
    }
    else {
      uVar5 = 1;
    }
    *(undefined4 *)param_6 = uVar5;
    FUN_414d5462();
    uVar9 = local_50;
    QString::left((int)&local_40);
    QString::replace(param_3,param_5,uVar9,(QString *)&local_40);
    FUN_414d7bdc((QDateTime *)&local_40);
    goto LAB_414f768c;
  }
switchD_414f7590_caseD_2:
  if (uVar11 != 0) {
    QDateTime::QDateTime((QDateTime *)&local_40);
    iVar4 = absoluteMax(this,param_2,(QDateTime *)&local_40);
    QDateTime::~QDateTime((QDateTime *)&local_40);
    QLocale::QLocale(aQStack_4c);
    local_55 = true;
    local_50 = 0xffffffff;
    local_48[0] = local_54;
    FUN_414d5462();
    for (uVar9 = 0; (int)uVar9 < (int)uVar11; uVar9 = uVar9 + 1) {
      uVar1 = FUN_414f593e(local_48[0],uVar9);
      iVar10 = FUN_414e7680(uVar1);
      if (iVar10 != 0) goto LAB_414f77d6;
    }
    uVar9 = uVar11;
LAB_414f77d6:
    if ((int)uVar3 <= (int)uVar9) {
      uVar9 = uVar3;
    }
LAB_414f77ea:
    if (0 < (int)uVar9) {
      QString::truncate((QString *)local_48,uVar9);
      iVar10 = QLocale::toUInt(aQStack_4c,(QString *)local_48,&local_55);
      if ((local_55 != false) && (*puVar2 == 0x10)) {
        if (iVar10 < 0xd) {
          if (iVar10 == 0xc) {
            iVar10 = 0;
          }
        }
        else {
          iVar10 = -1;
          local_55 = false;
        }
      }
      if ((local_55 == false) || (iVar4 < iVar10)) goto LAB_414f7860;
      local_50 = uVar9;
      if (iVar10 != -1) {
        uVar8 = fieldInfo(this,param_2);
        uVar9 = local_50;
        if ((local_50 != uVar3) && ((uVar8 & 8) != 0)) {
          for (uVar11 = local_50; (int)uVar11 < (int)uVar3; uVar11 = uVar11 + 1) {
            iVar10 = iVar10 * 10;
          }
        }
        iVar6 = absoluteMin(this,param_2);
        if (iVar10 < iVar6) {
          *(uint *)param_6 = (uint)(uVar9 != uVar3);
        }
        else {
          if (iVar4 < iVar10) {
LAB_414f78cc:
            uVar5 = 1;
          }
          else {
            if ((uVar9 != uVar3) && ((uVar8 & 3) == 3)) {
              iVar4 = skipToNextSection(this,param_2,param_1,(QString *)local_48);
              if (iVar4 != 0) {
                *(undefined4 *)param_6 = 2;
                iVar6 = uVar3 - *(int *)(local_48[0] + 4);
                local_40 = QArrayData::shared_null;
                piVar7 = (int *)QString::fill((QString *)&local_40,0x30,iVar6);
                iVar4 = *piVar7;
                QString::insert(param_3,param_5,(QChar *)(iVar4 + *(int *)(iVar4 + 0xc)),
                                *(int *)(iVar4 + 4));
                FUN_414d7bdc((QString *)&local_40);
                *param_4 = *param_4 + iVar6;
                local_50 = uVar3;
                iVar4 = FUN_414f8e78(this + 0x14,param_2);
                *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + 1;
                goto LAB_414f7874;
              }
              goto LAB_414f78cc;
            }
            uVar5 = 2;
          }
          *(undefined4 *)param_6 = uVar5;
        }
        goto LAB_414f7874;
      }
    }
    uVar5 = FUN_414f593e(local_54,0);
    iVar10 = QString::startsWith((QString *)
                                 (*(int *)(this + 0x58) + 0x10 +
                                 (*(int *)(*(int *)(this + 0x58) + 8) + param_2 + 1) * 4),uVar5,1);
    if (iVar10 == 0) {
      *(undefined4 *)param_6 = 0;
    }
    else {
      local_50 = 0;
      *(undefined4 *)param_6 = 1;
    }
    iVar10 = 0;
LAB_414f7874:
    FUN_414d7bdc(local_48);
    QLocale::~QLocale(aQStack_4c);
    goto LAB_414f7690;
  }
  *(undefined4 *)param_6 = 1;
  iVar10 = 0;
LAB_414f776a:
  if (param_7 == (int *)0x0) goto LAB_414f76a2;
  goto LAB_414f7694;
LAB_414f7860:
  uVar9 = uVar9 - 1;
  goto LAB_414f77ea;
switchD_414f7590_caseD_1:
  iVar4 = findAmPm(this,(QString *)&local_54,param_2,(int *)&local_50);
  iVar10 = 0;
  switch(iVar4) {
  case 0:
  case 1:
    *(undefined4 *)param_6 = 2;
    iVar10 = iVar4;
    break;
  case 2:
  case 3:
    iVar10 = iVar4 + -2;
  case 4:
    uVar5 = 1;
LAB_414f7670:
    *(undefined4 *)param_6 = uVar5;
    break;
  case -1:
    uVar5 = 0;
    goto LAB_414f7670;
  }
  if (*(int *)param_6 == 0) {
    if (param_7 != (int *)0x0) goto LAB_414f7694;
  }
  else {
    local_48[0] = *(int *)param_3;
    FUN_414d5462();
    uVar9 = local_50;
    QString::left((int)&local_40);
    QString::replace(param_3,param_5,uVar9,(QString *)&local_40);
    FUN_414d7bdc((QString *)&local_40);
LAB_414f768c:
    FUN_414d7bdc(local_48);
LAB_414f7690:
    if (param_7 != (int *)0x0) {
LAB_414f7694:
      *param_7 = local_50;
    }
    if (*(int *)param_6 != 0) goto LAB_414f76a2;
  }
LAB_414f7974:
  iVar10 = -1;
LAB_414f76a2:
  FUN_414d7bdc(&local_54);
  return iVar10;
}
