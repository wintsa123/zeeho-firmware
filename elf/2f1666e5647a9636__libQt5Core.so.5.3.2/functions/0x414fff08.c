// 功能：实现 dateTimeToString：处理相关业务逻辑；调用 QLocalePrivate::dateTimeToString、QDateTime::isValid、QTime::isValid、QDateTime::date、QDateTime::time，操作全局量 LAB_41500214、LAB_4150023a，按多分支选择处理路径，包含循环遍历。
// 名称：dateTimeToString
// 地址：0x414fff08
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocalePrivate::dateTimeToString(QString const&, QDateTime const&, QDate const&, QTime const&,
   QLocale const*) const */

QString * QLocalePrivate::dateTimeToString
                    (QString *param_1,QDateTime *param_2,QDate *param_3,QTime *param_4,
                    QLocale *param_5)

{
  short sVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  QString *pQVar8;
  int extraout_r1;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  bool bVar12;
  QTime *in_stack_00000004;
  undefined4 in_stack_00000008;
  int local_64;
  int local_60;
  uint local_50;
  int iStack_4c;
  undefined4 local_48;
  undefined1 *local_44;
  int local_40;
  QString aQStack_3c [4];
  int local_38;
  QString aQStack_34 [4];
  uint local_30;
  int iStack_2c;

  local_30 = 0;
  iStack_2c = -0x80000000;
  local_48 = 0xffffffff;
  local_64 = QDateTime::isValid((QDateTime *)param_4);
  local_60 = local_64;
  if (local_64 == 0) {
    uVar10 = *(uint *)param_5;
    uVar3 = *(int *)(param_5 + 4) + (uint)(0x611006e0 < uVar10) + 0xb6;
    bVar12 = uVar3 < 0x16e;
    if (uVar3 == 0x16d) {
      bVar12 = uVar10 + 0x9eeff91f < 0x3e147974;
    }
    if (bVar12) {
      local_60 = 1;
      local_30 = uVar10;
      iStack_2c = *(int *)(param_5 + 4);
    }
    else {
      local_64 = QTime::isValid(in_stack_00000004);
      if (local_64 == 0) {
        *(undefined1 **)param_1 = QArrayData::shared_null;
        return param_1;
      }
      local_48 = *(undefined4 *)in_stack_00000004;
    }
  }
  else {
    QDateTime::date();
    local_30 = local_50;
    iStack_2c = iStack_4c;
    local_48 = QDateTime::time();
  }
  local_44 = QArrayData::shared_null;
  local_40 = 0;
  do {
    while( true ) {
      if (*(int *)(*(int *)param_3 + 4) <= local_40) {
        *(undefined1 **)param_1 = local_44;
        local_44 = QArrayData::shared_null;
        FUN_414d7bdc(&local_44);
        return param_1;
      }
      sVar1 = FUN_414fcef2();
      if (sVar1 != 0x27) break;
      FUN_414fe09c(aQStack_34,param_3,&local_40);
      QString::append((QString *)&local_44,aQStack_34);
      FUN_414d7bdc(aQStack_34);
    }
    uVar3 = FUN_414fcef2(*(undefined4 *)param_3,local_40);
    uVar10 = uVar3 & 0xffff;
    iVar4 = FUN_414fd3e4(param_3,local_40);
    if (local_60 == 0) {
LAB_41500214:
      if (local_64 == 0) goto LAB_4150023a;
      if (uVar10 == 0x6d) {
        if (iVar4 < 2) {
          if (iVar4 == 1) {
            uVar5 = *(undefined4 *)param_2;
            iVar6 = QTime::minute((QTime *)&local_48);
            FUN_414fe754(aQStack_34,uVar5,iVar6,iVar6 >> 0x1f,0xffffffff,10,0xffffffff,0);
            QString::append((QString *)&local_44,aQStack_34);
            goto LAB_4150064e;
          }
        }
        else {
          uVar5 = *(undefined4 *)param_2;
          iVar4 = QTime::minute((QTime *)&local_48);
          FUN_414fe754(aQStack_34,uVar5,iVar4,iVar4 >> 0x1f,0xffffffff,10,2,2);
          QString::append((QString *)&local_44,aQStack_34);
LAB_41500456:
          iVar4 = 2;
          FUN_414d7bdc(aQStack_34);
        }
        goto switchD_4150003a_default;
      }
      if (0x6d < uVar10) {
        if (uVar10 == 0x74) {
          if (local_60 == 0) {
            QDateTime::currentDateTime((QDateTime *)&local_38);
            QDateTime::timeZoneAbbreviation();
            QString::append((QString *)&local_44,aQStack_34);
            FUN_414d7bdc(aQStack_34);
            QDateTime::~QDateTime((QDateTime *)&local_38);
            goto LAB_4150061c;
          }
          QDateTime::timeZoneAbbreviation();
          QString::append((QString *)&local_44,aQStack_34);
LAB_41500616:
          FUN_414d7bdc(aQStack_34);
          goto LAB_4150061c;
        }
        if (uVar10 == 0x7a) {
          uVar5 = *(undefined4 *)param_2;
          if (iVar4 < 3) {
            iVar4 = QTime::msec((QTime *)&local_48);
            FUN_414fe754(aQStack_34,uVar5,iVar4,iVar4 >> 0x1f,0xffffffff,10,0xffffffff,0);
            QString::append((QString *)&local_44,aQStack_34);
            goto LAB_41500616;
          }
          iVar4 = QTime::msec((QTime *)&local_48);
          FUN_414fe754(aQStack_34,uVar5,iVar4,iVar4 >> 0x1f,0xffffffff,10,3,2);
          QString::append((QString *)&local_44,aQStack_34);
          iVar4 = 3;
          FUN_414d7bdc(aQStack_34);
        }
        else {
          if (uVar10 != 0x73) goto LAB_4150023a;
          if (1 < iVar4) {
            uVar5 = *(undefined4 *)param_2;
            iVar4 = QTime::second((QTime *)&local_48);
            FUN_414fe754(aQStack_34,uVar5,iVar4,iVar4 >> 0x1f,0xffffffff,10,2,2);
            QString::append((QString *)&local_44,aQStack_34);
            goto LAB_41500456;
          }
          if (iVar4 == 1) {
            uVar5 = *(undefined4 *)param_2;
            iVar6 = QTime::second((QTime *)&local_48);
            FUN_414fe754(aQStack_34,uVar5,iVar6,iVar6 >> 0x1f,0xffffffff,10,0xffffffff,0);
            QString::append((QString *)&local_44,aQStack_34);
            goto LAB_4150064e;
          }
        }
        goto switchD_4150003a_default;
      }
      iVar11 = local_64;
      iVar6 = local_64;
      if (uVar10 == 0x61) {
        if ((local_40 + 1 < *(int *)(*(int *)param_3 + 4)) &&
           (sVar1 = FUN_414fcef2(), sVar1 == 0x70)) {
          iVar4 = 2;
        }
        else {
          iVar4 = 1;
        }
        iVar7 = QTime::hour((QTime *)&local_48);
        if (iVar7 < 0xc) {
          QLocale::amText();
          QString::toLower();
          iVar6 = 0;
        }
        else {
          QLocale::pmText();
          QString::toLower();
          iVar11 = 0;
        }
        QString::append((QString *)&local_44,aQStack_34);
LAB_41500576:
        FUN_414d7bdc(aQStack_34);
        if (iVar6 != 0) {
          FUN_414d7bdc(&local_38);
        }
        if (iVar11 == 0) goto switchD_4150003a_default;
        pQVar8 = aQStack_3c;
      }
      else {
        if (uVar10 < 0x62) {
          if (uVar10 == 0x41) {
            if ((local_40 + 1 < *(int *)(*(int *)param_3 + 4)) &&
               (sVar1 = FUN_414fcef2(), sVar1 == 0x50)) {
              iVar4 = 2;
            }
            else {
              iVar4 = 1;
            }
            iVar7 = QTime::hour((QTime *)&local_48);
            if (iVar7 < 0xc) {
              QLocale::amText();
              QString::toUpper();
              iVar6 = 0;
            }
            else {
              QLocale::pmText();
              QString::toUpper();
              iVar11 = 0;
            }
            QString::append((QString *)&local_44,aQStack_34);
            goto LAB_41500576;
          }
          if (uVar10 != 0x48) goto LAB_4150023a;
          if (1 < iVar4) {
            uVar5 = *(undefined4 *)param_2;
            iVar4 = QTime::hour((QTime *)&local_48);
            FUN_414fe754(aQStack_34,uVar5,iVar4,iVar4 >> 0x1f,0xffffffff,10,2,2);
            QString::append((QString *)&local_44,aQStack_34);
            goto LAB_41500456;
          }
          if (iVar4 != 1) goto switchD_4150003a_default;
          uVar5 = *(undefined4 *)param_2;
          iVar6 = QTime::hour((QTime *)&local_48);
          FUN_414fe754(aQStack_34,uVar5,iVar6,iVar6 >> 0x1f,0xffffffff,10,0xffffffff,0);
          QString::append((QString *)&local_44,aQStack_34);
        }
        else if (uVar10 == 0x68) {
          if (1 < iVar4) {
            iVar4 = 2;
          }
          iVar6 = QTime::hour((QTime *)&local_48);
          local_38 = 0;
          while (local_38 < *(int *)(*(int *)param_3 + 4)) {
            sVar1 = FUN_414fcef2();
            if (sVar1 == 0x27) {
              FUN_414fe09c(aQStack_34,param_3,&local_38);
              FUN_414d7bdc(aQStack_34);
            }
            else {
              uVar2 = FUN_414fcef2(*(undefined4 *)param_3,local_38);
              sVar1 = FUN_414fceea(uVar2);
              if (sVar1 == 0x61) {
                if (iVar6 < 0xd) {
                  if (iVar6 == 0) {
                    iVar6 = 0xc;
                  }
                }
                else {
                  iVar6 = iVar6 + -0xc;
                }
                break;
              }
              local_38 = local_38 + 1;
            }
          }
          if (iVar4 == 1) {
            FUN_414fe754(aQStack_34,*(undefined4 *)param_2,iVar6,iVar6 >> 0x1f,0xffffffff,10,
                         0xffffffff,0);
            QString::append((QString *)&local_44,aQStack_34);
          }
          else {
            if (iVar4 != 2) goto switchD_4150003a_default;
            FUN_414fe754(aQStack_34,*(undefined4 *)param_2,iVar6,iVar6 >> 0x1f,0xffffffff,10,2,2);
            QString::append((QString *)&local_44,aQStack_34);
          }
        }
        else {
LAB_4150023a:
          QString::QString(aQStack_34,iVar4,uVar3);
          QString::append((QString *)&local_44,aQStack_34);
        }
LAB_4150064e:
        pQVar8 = aQStack_34;
      }
      FUN_414d7bdc(pQVar8);
    }
    else {
      if (uVar10 == 100) {
        if (iVar4 < 4) {
          switch(iVar4) {
          case 1:
            uVar5 = *(undefined4 *)param_2;
            iVar6 = QDate::day();
            FUN_414fe754(aQStack_34,uVar5,iVar6,iVar6 >> 0x1f,0xffffffff,10,0xffffffff,0);
            QString::append((QString *)&local_44,aQStack_34);
            break;
          case 2:
            uVar5 = *(undefined4 *)param_2;
            iVar6 = QDate::day();
            FUN_414fe754(aQStack_34,uVar5,iVar6,iVar6 >> 0x1f,0xffffffff,10,2,2);
            QString::append((QString *)&local_44,aQStack_34);
            break;
          case 3:
            uVar5 = QDate::dayOfWeek((QDate *)&local_30);
            QLocale::dayName(aQStack_34,in_stack_00000008,uVar5,1);
            QString::append((QString *)&local_44,aQStack_34);
            break;
          default:
            goto switchD_4150003a_default;
          }
          goto LAB_4150064e;
        }
        uVar5 = QDate::dayOfWeek((QDate *)&local_30);
        QLocale::dayName(aQStack_34,in_stack_00000008,uVar5,0);
        QString::append((QString *)&local_44,aQStack_34);
      }
      else if (uVar10 == 0x79) {
        if (iVar4 < 4) {
          if (1 < iVar4) {
            uVar9 = *(undefined4 *)param_2;
            uVar5 = QDate::year();
            __aeabi_idivmod(uVar5,100);
            FUN_414fe754(aQStack_34,uVar9,extraout_r1,extraout_r1 >> 0x1f,0xffffffff,10,2,2);
            QString::append((QString *)&local_44,aQStack_34);
            goto LAB_41500456;
          }
          QString::append((QString *)&local_44,uVar3);
LAB_4150061c:
          iVar4 = 1;
          goto switchD_4150003a_default;
        }
        iVar4 = QDate::year();
        if (iVar4 < 0) {
          uVar5 = 5;
        }
        else {
          uVar5 = 4;
        }
        FUN_414fe754(aQStack_34,*(undefined4 *)param_2,iVar4,iVar4 >> 0x1f,0xffffffff,10,uVar5,2);
        QString::append((QString *)&local_44,aQStack_34);
      }
      else {
        if (uVar10 != 0x4d) goto LAB_41500214;
        if (iVar4 < 4) {
          switch(iVar4) {
          case 1:
            uVar5 = *(undefined4 *)param_2;
            iVar6 = QDate::month();
            FUN_414fe754(aQStack_34,uVar5,iVar6,iVar6 >> 0x1f,0xffffffff,10,0xffffffff,0);
            QString::append((QString *)&local_44,aQStack_34);
            break;
          case 2:
            uVar5 = *(undefined4 *)param_2;
            iVar6 = QDate::month();
            FUN_414fe754(aQStack_34,uVar5,iVar6,iVar6 >> 0x1f,0xffffffff,10,2,2);
            QString::append((QString *)&local_44,aQStack_34);
            break;
          case 3:
            uVar5 = QDate::month();
            QLocale::monthName(aQStack_34,in_stack_00000008,uVar5,1);
            QString::append((QString *)&local_44,aQStack_34);
            break;
          default:
            goto switchD_4150003a_default;
          }
          goto LAB_4150064e;
        }
        uVar5 = QDate::month();
        QLocale::monthName(aQStack_34,in_stack_00000008,uVar5,0);
        QString::append((QString *)&local_44,aQStack_34);
      }
      iVar4 = 4;
      FUN_414d7bdc(aQStack_34);
    }
switchD_4150003a_default:
    local_40 = local_40 + iVar4;
  } while( true );
}
