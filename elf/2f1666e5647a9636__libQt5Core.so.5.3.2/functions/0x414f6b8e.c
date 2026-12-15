// 功能：QDateTimeParser：查找 AmPm。
// 名称：findAmPm
// 地址：0x414f6b8e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeParser::findAmPm(QString&, int, int*) const */

undefined4 __thiscall
QDateTimeParser::findAmPm(QDateTimeParser *this,QString *param_1,int param_2,int *param_3)

{
  undefined *puVar1;
  short sVar2;
  ushort uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  QString *pQVar10;
  char *local_58;
  char local_4c [4];
  undefined *local_48;
  undefined1 *local_44;
  QString *local_40;
  QString *local_3c;
  int iStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  piVar4 = (int *)sectionNode(this,param_2);
  if (*piVar4 != 1) {
    local_3c = (QString *)0x1;
    iStack_38 = 0x56c;
    local_34 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/tools/qdatetimeparser.cpp"
    ;
    local_30 = "int QDateTimeParser::findAmPm(QString&, int, int*) const";
    local_2c = "default";
    QMessageLogger::warning((char *)&local_3c,"QDateTimeParser::findAmPm Internal error");
    return 0xffffffff;
  }
  if (param_3 != (int *)0x0) {
    *param_3 = *(int *)(*(int *)param_1 + 4);
  }
  QString::trimmed();
  iVar8 = *(int *)(local_3c + 4);
  FUN_414d7bdc(&local_3c);
  if (iVar8 == 0) {
    return 4;
  }
  iVar8 = sectionMaxSize(this,param_2);
  local_44 = QArrayData::shared_null;
  local_40 = (QString *)QArrayData::shared_null;
  (**(code **)(*(int *)this + 0x18))(&local_48,this,0,piVar4[2] != 1);
  puVar1 = local_48;
  local_48 = local_44;
  local_44 = puVar1;
  FUN_414d7bdc(&local_48);
  (**(code **)(*(int *)this + 0x18))(&local_3c,this,1,piVar4[2] != 1);
  pQVar10 = local_40;
  local_40 = local_3c;
  local_3c = pQVar10;
  FUN_414d7bdc(&local_3c);
  QString::truncate((QString *)&local_44,iVar8);
  QString::truncate((QString *)&local_40,iVar8);
  iVar5 = QString::indexOf(param_1,(QString *)&local_44,0);
  if (iVar5 == 0) {
    QString::operator=(param_1,(QString *)&local_44);
    uVar9 = 0;
  }
  else {
    iVar5 = QString::indexOf(param_1,(QString *)&local_40,0);
    if (iVar5 == 0) {
      QString::operator=(param_1,(QString *)&local_40);
      uVar9 = 1;
    }
    else {
      if (*(int *)(this + 0x70) != 0) {
        iVar6 = QString::count(param_1,0x20,1);
        iVar5 = *(int *)(*(int *)param_1 + 4);
        if ((iVar6 != 0) || (iVar5 < iVar8)) {
          iVar6 = 0;
          local_4c[0] = '\0';
          local_4c[1] = '\0';
          if (iVar8 <= iVar5) {
            iVar5 = iVar8;
          }
          for (; iVar6 < iVar5; iVar6 = iVar6 + 1) {
            sVar2 = FUN_414f593e(*(undefined4 *)param_1,iVar6);
            if (sVar2 != 0x20) {
              iVar8 = 0;
              local_58 = local_4c;
              do {
                if (*local_58 == '\0') {
                  pQVar10 = (QString *)&local_44 + iVar8 * 4;
                  uVar9 = FUN_414f593e(*(undefined4 *)param_1,iVar6);
                  iVar7 = QString::indexOf(pQVar10,uVar9);
                  if (iVar7 == -1) {
                    uVar3 = FUN_414f593e(*(undefined4 *)param_1,iVar6);
                    iVar7 = QChar::category((uint)uVar3);
                    if (iVar7 == 0xe) {
                      uVar3 = FUN_414f593e(*(undefined4 *)param_1,iVar6);
                      uVar9 = QChar::toLower((uint)uVar3);
LAB_414f6da0:
                      iVar7 = QString::indexOf(pQVar10,uVar9,0,1);
                      if (iVar7 != -1) {
                        local_3c = param_1;
                        iStack_38 = iVar6;
                        uVar9 = FUN_414f593e(*(undefined4 *)((QString *)&local_44 + iVar8 * 4),iVar7
                                            );
                        FUN_414f8be2(&local_3c,uVar9);
                        goto LAB_414f6ddc;
                      }
                    }
                    else {
                      uVar3 = FUN_414f593e(*(undefined4 *)param_1,iVar6);
                      iVar7 = QChar::category((uint)uVar3);
                      if (iVar7 == 0xf) {
                        uVar3 = FUN_414f593e(*(undefined4 *)param_1,iVar6);
                        uVar9 = QChar::toUpper((uint)uVar3);
                        goto LAB_414f6da0;
                      }
                    }
                    *local_58 = '\x01';
                    if (local_4c[0] != '\0') {
                      uVar9 = 0xffffffff;
                      if (local_4c[1] != '\0') goto LAB_414f6cc8;
                    }
                  }
                  else {
LAB_414f6ddc:
                    QString::remove(pQVar10,iVar7,1);
                  }
                }
                if (iVar8 != 0) break;
                iVar8 = 1;
                local_58 = local_58 + 1;
              } while( true );
            }
          }
          if (local_4c[1] == '\0') {
            if (local_4c[0] == '\0') {
              uVar9 = 4;
            }
            else {
              uVar9 = 3;
            }
          }
          else if (local_4c[0] == '\0') {
            uVar9 = 2;
          }
          else {
            uVar9 = 3;
          }
          goto LAB_414f6cc8;
        }
      }
      uVar9 = 0xffffffff;
    }
  }
LAB_414f6cc8:
  FUN_414d7bdc((QString *)&local_40);
  FUN_414d7bdc((QString *)&local_44);
  return uVar9;
}
