// 功能：实现 parse：解析输入并执行相应处理流程；调用 QDateTimeParser::parse、QDateTime::QDateTime、QDateTime::date、QDate::getDate、__aeabi_idivmod，使用字符串 "%1"，并访问全局量 LAB_414f7e6a，按多分支选择处理路径。
// 名称：parse
// 地址：0x414f7a10
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeParser::parse(QString&, int&, QDateTime const&, bool) const */

QString * QDateTimeParser::parse(QString *param_1,int *param_2,QDateTime *param_3,bool param_4)

{
  QString *pQVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  uint *puVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  uint extraout_r1;
  uint extraout_r1_00;
  int extraout_r1_01;
  uint extraout_r1_02;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  longlong lVar18;
  undefined8 uVar19;
  QDateTime *in_stack_00000000;
  char in_stack_00000004;
  State *pSVar20;
  undefined2 uVar21;
  uint local_c8;
  uint local_c0;
  uint local_b8;
  uint local_98;
  int iStack_94;
  QDateTime aQStack_8c [4];
  QDateTime aQStack_88 [4];
  QDateTime aQStack_84 [4];
  uint local_80;
  uint local_7c;
  uint local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  int local_54;
  int local_50;
  QLocale aQStack_4c [4];
  int local_48 [2];
  QDateTime *local_40;
  int local_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  (**(code **)(*param_2 + 8))(aQStack_8c);
  (**(code **)(*param_2 + 0xc))(aQStack_88,param_2);
  QDateTime::QDateTime(aQStack_84);
  iVar9 = *(int *)(param_2[5] + 4);
  QDateTime::date();
  QDate::getDate((QDate *)&local_40,(int *)&local_80,(int *)&local_7c,(int *)&local_78);
  __aeabi_idivmod(local_80,100);
  local_58 = extraout_r1;
  local_40 = (QDateTime *)QDateTime::time();
  local_70 = QTime::hour((QTime *)&local_40);
  local_74 = 0xffffffff;
  local_40 = (QDateTime *)QDateTime::time();
  local_6c = QTime::minute((QTime *)&local_40);
  local_40 = (QDateTime *)QDateTime::time();
  local_68 = QTime::second((QTime *)&local_40);
  local_40 = (QDateTime *)QDateTime::time();
  local_64 = QTime::msec((QTime *)&local_40);
  QDateTime::date();
  local_5c = QDate::dayOfWeek((QDate *)&local_40);
  local_60 = 0xffffffff;
  iVar13 = 0;
  iVar11 = 0;
  uVar15 = 0;
  local_c8 = 0;
  iVar10 = 2;
  do {
    local_40 = param_3;
    local_3c = iVar13;
    if (iVar9 <= iVar11) {
      local_38 = (char *)(*(int *)(*(int *)param_3 + 4) - iVar13);
      pQVar1 = (QString *)FUN_414f8c6c(param_2 + 0x16);
      uVar2 = ::operator==(pQVar1,(QStringRef *)&local_40);
      uVar3 = local_58;
      uVar6 = local_80;
      if (uVar2 != 0) {
        if (param_2[0x19] == 0xf) goto LAB_414f7e6a;
        __aeabi_idivmod(local_80,100);
        if (extraout_r1_00 != uVar3) {
          if ((uVar15 & 0xc00) == 0x800) {
            local_80 = ((int)uVar6 / 100) * 100 + uVar3;
          }
          else if ((uVar15 & 0xc00) == 0xc00) {
            piVar4 = (int *)sectionNode((QDateTimeParser *)param_2,param_2[1]);
            if (*piVar4 == 0x800) {
              local_80 = ((int)local_80 / 100) * 100 + uVar3;
            }
            local_c8 = uVar2;
          }
        }
        QDate::QDate((QDate *)local_48,local_80,local_7c,local_78);
        uVar6 = local_5c;
        iVar13 = QDate::dayOfWeek((QDate *)local_48);
        if (((uVar6 - iVar13 != 0) && (iVar10 == 2)) && ((uVar15 & 0x21000) != 0)) {
          local_c8 = (uVar15 & 0x1ff) >> 8;
          puVar5 = (uint *)sectionNode((QDateTimeParser *)param_2,param_2[1]);
          if (((*puVar5 & 0x21000) != 0) || (param_2[1] == -1)) {
            local_78 = (uVar6 - iVar13) + local_78;
            if ((int)local_78 < 1) {
              local_78 = local_78 + 7;
            }
            else {
              iVar13 = QDate::daysInMonth();
              if (iVar13 < (int)local_78) {
                local_78 = local_78 - 7;
              }
            }
          }
        }
        uVar6 = sectionType((QDateTimeParser *)param_2,param_2[1]);
        if ((uVar6 & 0x21100) == 0) {
          uVar6 = 0;
          if ((int)local_78 < param_2[3]) {
            uVar6 = uVar2;
            local_78 = param_2[3];
          }
        }
        else {
          param_2[3] = local_78;
          uVar6 = 0;
        }
        iVar13 = QDate::isValid(local_80,local_7c,local_78);
        if ((((iVar13 != 0) ||
             (((int)local_78 < 0x20 && (param_2[3] = local_78, (int)local_78 < 0x1d)))) ||
            (iVar13 = QDate::isValid(local_80,local_7c,1), iVar13 == 0)) && (uVar6 == 0))
        goto LAB_414f7e62;
        if (param_2[0x1c] != 0) {
          if (iVar10 != 2) {
            if (0 < iVar10) {
              iVar10 = 1;
            }
            goto LAB_414f7e62;
          }
          if ((char)param_2[0x1a] == '\0') {
            iVar10 = 1;
            goto LAB_414f7e62;
          }
          QDate::QDate((QDate *)&local_40,local_80,local_7c,1);
          uVar6 = QDate::daysInMonth();
          if ((int)uVar6 < (int)local_78) {
            local_78 = uVar6;
          }
          else {
          }
          (**(code **)(*param_2 + 0x1c))(aQStack_4c,param_2);
          iVar13 = 0;
          goto LAB_414f7f06;
        }
      }
      break;
    }
    iVar12 = param_2[0x16] + 0x10;
    iVar8 = *(int *)(param_2[0x16] + 8) + iVar11;
    local_38 = *(char **)(*(int *)(iVar12 + iVar8 * 4) + 4);
    local_b8 = ::operator==((QString *)(iVar12 + iVar8 * 4),(QStringRef *)&local_40);
    if (local_b8 == 0) break;
    iVar8 = param_2[5];
    iVar13 = *(int *)(*(int *)(param_2[0x16] + (*(int *)(param_2[0x16] + 8) + iVar11) * 4 + 0x10) +
                     4) + iVar13;
    iVar14 = *(int *)(iVar8 + 0xc) + iVar11 * 0x10;
    iVar12 = iVar8 + iVar14;
    *(int *)(iVar12 + 4) = iVar13;
    uVar6 = *(uint *)(iVar8 + iVar14);
    iVar12 = *(int *)(iVar12 + 8);
    pSVar20 = (State *)&local_54;
    local_c0 = parseSection((QDateTimeParser *)param_2,in_stack_00000000,iVar11,(QString *)param_3,
                            (int *)(uint)param_4,iVar13,pSVar20,&local_50);
    uVar21 = (undefined2)((uint)pSVar20 >> 0x10);
    if ((((in_stack_00000004 != '\0') && (local_54 == 1)) && (local_50 < iVar12)) &&
       (uVar3 = fieldInfo((QDateTimeParser *)param_2,iVar11), (uVar3 & 3) == 3)) {
      local_40 = (QDateTime *)QString::fromLatin1_helper("%1",2);
      QString::arg((QString *)local_48,&local_40,local_c0,(int)local_c0 >> 0x1f,iVar12,10,
                   CONCAT22(uVar21,0x30));
      FUN_414d7bdc(&local_40);
      QString::replace((QString *)param_3,iVar13,local_50,(QString *)local_48);
      local_50 = iVar12;
      FUN_414d7bdc((QString *)local_48);
    }
    if (-1 < local_50) {
      iVar13 = iVar13 + local_50;
    }
    if (iVar10 < local_54) {
      if (iVar10 == 1) goto LAB_414f7c40;
LAB_414f7c4a:
      if (uVar6 == 0x20) {
        puVar5 = &local_70;
      }
      else if ((int)uVar6 < 0x21) {
        if ((int)uVar6 < 9) {
          switch(uVar6) {
          case 1:
            puVar5 = &local_60;
            break;
          case 2:
            puVar5 = &local_64;
            break;
          default:
            goto switchD_414f7c60_caseD_3;
          case 4:
            puVar5 = &local_68;
            break;
          case 8:
            puVar5 = &local_6c;
          }
        }
        else {
          if (uVar6 != 0x10) {
switchD_414f7c60_caseD_3:
            local_40 = (QDateTime *)0x1;
            local_3c = 0x3c9;
            local_38 =
            "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/tools/qdatetimeparser.cpp"
            ;
            local_34 =
            "QDateTimeParser::StateNode QDateTimeParser::parse(QString&, int&, const QDateTime&, bool) const"
            ;
            local_30 = "default";
            sectionName((int)aQStack_4c);
            FUN_414d7b6e(local_48,aQStack_4c);
            QMessageLogger::warning
                      ((char *)&local_40,"QDateTimeParser::parse Internal error (%s)",
                       *(int *)(local_48[0] + 0xc) + local_48[0]);
            FUN_414d7bbc(local_48);
            FUN_414d7bdc(aQStack_4c);
            local_40 = (QDateTime *)0x1;
            local_3c = 0x3ce;
            local_38 =
            "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/tools/qdatetimeparser.cpp"
            ;
            local_34 =
            "QDateTimeParser::StateNode QDateTimeParser::parse(QString&, int&, const QDateTime&, bool) const"
            ;
            local_30 = "default";
            QMessageLogger::warning((char *)&local_40,"QDateTimeParser::parse Internal error 2");
            FUN_414f8c20(param_1);
            goto LAB_414f84d6;
          }
          puVar5 = &local_74;
        }
      }
      else if (uVar6 == 0x400) {
        puVar5 = &local_80;
      }
      else if ((int)uVar6 < 0x401) {
        if (uVar6 == 0x100) {
          if ((int)local_c0 < 1) {
            local_c0 = 1;
          }
          puVar5 = &local_78;
        }
        else {
          if (uVar6 != 0x200) goto switchD_414f7c60_caseD_3;
          puVar5 = &local_7c;
        }
      }
      else if ((uVar6 == 0x1000) || (uVar6 == 0x20000)) {
        puVar5 = &local_5c;
      }
      else {
        if (uVar6 != 0x800) goto switchD_414f7c60_caseD_3;
        puVar5 = &local_58;
      }
      if (((uVar15 & uVar6) == 0) || (*puVar5 == local_c0)) {
        if (local_c0 != 0xffffffff) {
          local_b8 = local_c8;
          goto LAB_414f7c82;
        }
LAB_414f7c8a:
        uVar15 = uVar15 | uVar6;
        goto LAB_414f7c8e;
      }
      if ((param_2[1] == iVar11) && (local_c0 != 0xffffffff)) {
LAB_414f7c82:
        *puVar5 = local_c0;
        local_c8 = local_b8;
        goto LAB_414f7c8a;
      }
      local_c8 = local_b8;
    }
    else {
      if (local_54 == 1) {
LAB_414f7c40:
        if (param_2[0x1c] != 0) {
          iVar10 = 1;
          goto LAB_414f7c4a;
        }
        break;
      }
      iVar10 = local_54;
      if (local_54 != 0) goto LAB_414f7c4a;
LAB_414f7c8e:
    }
    iVar11 = iVar11 + 1;
  } while (iVar10 != 0);
  iVar10 = 0;
LAB_414f8074:
  iVar13 = QDateTime::isValid(aQStack_84);
  if (iVar13 == 0) goto LAB_414f844c;
  if (param_2[0x1c] == 0) {
LAB_414f80a6:
    QDateTime::date();
    if ((int)(-(uint)(0x46d8b7 < local_98) - iStack_94) < 0 ==
        (SBORROW4(0,iStack_94) != SBORROW4(-iStack_94,(uint)(0x46d8b7 < local_98))))
    goto LAB_414f844c;
  }
  else {
    if (iVar10 != 0) {
      iVar13 = QDateTime::operator<(aQStack_84,aQStack_8c);
      if (iVar13 != 0) {
        iVar10 = QDateTime::operator<(aQStack_84,aQStack_8c);
        if (iVar10 == 0) {
          local_40 = (QDateTime *)0x1;
          local_3c = 0x45b;
          local_38 =
          "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/tools/qdatetimeparser.cpp"
          ;
          local_34 =
          "QDateTimeParser::StateNode QDateTimeParser::parse(QString&, int&, const QDateTime&, bool) const"
          ;
          local_30 = "default";
          QDateTime::toString(&local_54,aQStack_84,0);
          FUN_414d7b6e(&local_50,&local_54);
          iVar10 = local_50 + *(int *)(local_50 + 0xc);
          QDateTime::toString(aQStack_4c,aQStack_8c,0);
          FUN_414d7b6e(local_48,aQStack_4c);
          QMessageLogger::warning
                    ((char *)&local_40,"QDateTimeParser::parse Internal error 3 (%s %s)",iVar10,
                     local_48[0] + *(int *)(local_48[0] + 0xc));
          FUN_414d7bbc(local_48);
          FUN_414d7bdc(aQStack_4c);
          FUN_414d7bbc(&local_50);
          FUN_414d7bdc(&local_54);
        }
        iVar10 = 0;
        iVar12 = 0;
        iVar11 = 0;
        while ((iVar12 < iVar9 && (iVar11 == 0))) {
          iVar14 = param_2[5];
          iVar17 = *(int *)(iVar14 + 0xc) + iVar12 * 0x10;
          sectionText((QDateTimeParser *)&local_40,(QString *)param_2,(int)param_3,iVar12);
          QString::toLower();
          FUN_414d7bdc((QDateTimeParser *)&local_40);
          iVar16 = *(int *)(local_50 + 4);
          iVar8 = sectionMaxSize((QDateTimeParser *)param_2,iVar12);
          if ((iVar16 < iVar8) &&
             (uVar15 = fieldInfo((QDateTimeParser *)param_2,iVar12), (uVar15 & 3) != 1)) {
LAB_414f81ce:
            if (*(int *)(iVar14 + iVar17) == 1) {
              iVar8 = findAmPm((QDateTimeParser *)param_2,(QString *)&local_50,iVar12,(int *)0x0);
              if (iVar8 < 2) {
                if (iVar8 < 0) {
                  if (iVar8 == -1) {
                    iVar10 = 0;
                    iVar11 = iVar13;
                  }
                }
                else {
                  iVar10 = 2;
                  iVar11 = iVar13;
                }
              }
              else if (iVar8 - 2U < 3) {
                QDateTime::addSecs((QDateTime *)&local_40,0xa8c0);
                iVar8 = QDateTime::operator<((QDateTime *)&local_40,aQStack_8c);
                if (iVar8 == 0) {
                  iVar11 = QDateTime::operator<(aQStack_88,(QDateTime *)&local_40);
                  if (iVar11 == 0) {
                    iVar10 = 1;
                    iVar11 = iVar13;
                  }
                  else {
                    iVar11 = 0;
                  }
                }
                QDateTime::~QDateTime((QDateTime *)&local_40);
              }
LAB_414f8214:
              if (2 < *(int *)(iVar14 + iVar17 + 8)) {
                QDateTime::date();
                iVar8 = QDate::month();
                while( true ) {
                  iVar8 = findMonth((QDateTimeParser *)param_2,(QString *)&local_50,iVar8 + 1,iVar12
                                    ,(QString *)0x0,(int *)0x0);
                  if (iVar8 == -1) break;
                  QDateTime::date();
                  QDate::month();
                  QDateTime::addMonths((QDateTime *)local_48,(int)aQStack_84);
                  iVar14 = QDateTime::operator<((QDateTime *)local_48,aQStack_8c);
                  if (iVar14 == 0) {
                    iVar14 = QDateTime::operator<(aQStack_88,(QDateTime *)local_48);
                    if (iVar14 == 0) {
                      iVar10 = 1;
                      QDateTime::~QDateTime((QDateTime *)local_48);
                      iVar11 = iVar13;
                      break;
                    }
                  }
                  QDateTime::~QDateTime((QDateTime *)local_48);
                }
                goto LAB_414f81b4;
              }
            }
            else if (*(int *)(iVar14 + iVar17) == 0x200) goto LAB_414f8214;
            if ((*(uint *)(iVar14 + iVar17) & 0x3f) == 0) {
              iVar10 = QDateTime::daysTo(aQStack_84);
              iVar11 = QDateTime::daysTo(aQStack_84);
            }
            else {
              lVar18 = QDateTime::daysTo(aQStack_84);
              if (lVar18 != 0) goto LAB_414f81b4;
              local_48[0] = QDateTime::time();
              local_40 = (QDateTime *)QDateTime::time();
              iVar10 = QTime::msecsTo((QTime *)local_48,(QTime *)&local_40);
              uVar19 = QDateTime::daysTo(aQStack_84);
              if ((int)((ulonglong)uVar19 >> 0x20) < (int)(uint)((int)uVar19 == 0)) {
                local_48[0] = QDateTime::time();
                local_40 = (QDateTime *)QDateTime::time();
                iVar11 = QTime::msecsTo((QTime *)local_48,(QTime *)&local_40);
              }
              else {
                iVar11 = -1;
              }
            }
            iVar8 = maxChange((QDateTimeParser *)param_2,iVar12);
            if (iVar10 <= iVar8) {
              if (iVar8 < iVar11) {
                iVar11 = -1;
              }
              iVar10 = getDigit((QDateTimeParser *)param_2,aQStack_8c,iVar12);
              if (iVar10 != -1) {
                if (iVar11 == -1) {
                  iVar11 = absoluteMax((QDateTimeParser *)param_2,iVar12,aQStack_84);
                }
                else {
                  iVar11 = getDigit((QDateTimeParser *)param_2,aQStack_88,iVar12);
                }
                iVar8 = *(int *)(uint)param_4 - *(int *)(iVar14 + iVar17 + 4);
                if (iVar8 < 0) {
                  iVar8 = -1;
                }
                else if (*(int *)(local_50 + 4) <= iVar8) {
                  iVar8 = -1;
                }
                QString::simplified();
                iVar10 = potentialValue((QDateTimeParser *)param_2,(QString *)&local_40,iVar10,
                                        iVar11,iVar12,aQStack_84,iVar8);
                FUN_414d7bdc((QDateTimeParser *)&local_40);
                iVar11 = iVar13;
                goto LAB_414f81b4;
              }
              local_40 = (QDateTime *)0x1;
              local_3c = 0x4ab;
              local_38 =
              "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/tools/qdatetimeparser.cpp"
              ;
              local_34 =
              "QDateTimeParser::StateNode QDateTimeParser::parse(QString&, int&, const QDateTime&, bool) const"
              ;
              local_30 = "default";
              sectionName((int)aQStack_4c);
              FUN_414d7b6e(local_48,aQStack_4c);
              QMessageLogger::warning
                        ((char *)&local_40,&DAT_415e23b6,*(int *)(local_48[0] + 0xc) + local_48[0]);
              FUN_414d7bbc(local_48);
              FUN_414d7bdc(aQStack_4c);
            }
            iVar10 = 0;
            iVar11 = iVar13;
          }
          else {
            iVar8 = QString::indexOf((QString *)&local_50,0x20,0,1);
            if (iVar8 != -1) goto LAB_414f81ce;
          }
LAB_414f81b4:
          iVar12 = iVar12 + 1;
          FUN_414d7bdc(&local_50);
        }
        goto LAB_414f844c;
      }
      if (param_2[0x1c] == 0) goto LAB_414f80a6;
    }
    (**(code **)(*param_2 + 0xc))((QDateTime *)&local_40,param_2);
    iVar13 = QDateTime::operator<((QDateTime *)&local_40,aQStack_84);
    QDateTime::~QDateTime((QDateTime *)&local_40);
    if (iVar13 == 0) goto LAB_414f844c;
  }
  iVar10 = 0;
LAB_414f844c:
  FUN_414f8c20((QString *)&local_40);
  QString::operator=((QString *)&local_40,(QString *)param_3);
  local_38 = (char *)CONCAT31(local_38._1_3_,(undefined1)local_c8);
  local_3c = iVar10;
  QDateTime::toTimeSpec((QDateTime *)local_48,aQStack_84,param_2[0x1b]);
  QDateTime::operator=((QDateTime *)&local_34,(QDateTime *)local_48);
  QDateTime::~QDateTime((QDateTime *)local_48);
  QString::operator=((QString *)(param_2 + 4),(QString *)param_3);
  *(QDateTime **)param_1 = local_40;
  local_40 = (QDateTime *)QArrayData::shared_null;
  *(int *)(param_1 + 4) = local_3c;
  param_1[8] = local_38._0_1_;
  QDateTime::QDateTime((QDateTime *)(param_1 + 0xc),(QDateTime *)&local_34);
  FUN_414f8c58((QString *)&local_40);
LAB_414f84d6:
  QDateTime::~QDateTime(aQStack_84);
  QDateTime::~QDateTime(aQStack_88);
  QDateTime::~QDateTime(aQStack_8c);
  return param_1;
LAB_414f7f06:
  if (iVar9 <= iVar13) goto LAB_414f7fa2;
  uVar6 = sectionType((QDateTimeParser *)param_2,iVar13);
  if ((uVar6 & 0x100) == 0) {
    if ((uVar6 & 0x21000) != 0) {
      QDate::QDate((QDate *)&local_40,local_80,local_7c,local_78);
      uVar7 = QDate::dayOfWeek((QDate *)&local_40);
      QLocale::dayName((QString *)&local_40,aQStack_4c,uVar7,uVar6 == 0x1000);
      iVar11 = sectionPos((QDateTimeParser *)param_2,iVar13);
      iVar12 = sectionSize((QDateTimeParser *)param_2,iVar13);
      QString::replace((QString *)param_3,iVar11,iVar12,(QString *)&local_40);
      goto LAB_414f7f96;
    }
  }
  else {
    iVar11 = sectionPos((QDateTimeParser *)param_2,iVar13);
    iVar12 = sectionSize((QDateTimeParser *)param_2,iVar13);
    QLocale::toString(CONCAT44(aQStack_4c,(QString *)&local_40));
    QString::replace((QString *)param_3,iVar11,iVar12,(QString *)&local_40);
LAB_414f7f96:
    FUN_414d7bdc((QString *)&local_40);
  }
  iVar13 = iVar13 + 1;
  goto LAB_414f7f06;
LAB_414f7fa2:
  QLocale::~QLocale(aQStack_4c);
LAB_414f7e62:
  if (param_2[0x19] != 0xe) {
LAB_414f7e6a:
    if ((uVar15 & 0x10) == 0) {
      if (local_60 != 0xffffffff) {
        if ((uVar15 & 0x20) == 0) {
          local_70 = local_60 * 0xc;
        }
        else {
          if ((local_60 == 0) != (int)local_70 < 0xc) {
            local_c8 = uVar2;
          }
        }
      }
    }
    else {
      if (local_60 == 0xffffffff) {
        if ((uVar15 & 0x20) != 0) {
          local_60 = (uint)(0xb < (int)local_70);
          goto LAB_414f7e90;
        }
        local_60 = 0;
LAB_414f7fb8:
        __aeabi_idivmod(local_74,0xc);
        local_74 = extraout_r1_02;
      }
      else {
LAB_414f7e90:
        if (local_60 == 0) goto LAB_414f7fb8;
        __aeabi_idivmod(local_74,0xc);
        local_74 = extraout_r1_01 + 0xc;
      }
      if ((uVar15 & 0x20) == 0) {
        local_70 = local_74;
      }
      else {
        if (local_70 != local_74) {
          local_c8 = uVar2;
        }
      }
    }
  }
  QDate::QDate((QDate *)&local_40,local_80,local_7c,local_78);
  QTime::QTime((QTime *)aQStack_4c,local_70,local_6c,local_68,local_64);
  QDateTime::QDateTime((QDateTime *)local_48,(QDate *)&local_40,(QTime *)aQStack_4c,param_2[0x1b]);
  QDateTime::operator=(aQStack_84,(QDateTime *)local_48);
  QDateTime::~QDateTime((QDateTime *)local_48);
  goto LAB_414f8074;
}
