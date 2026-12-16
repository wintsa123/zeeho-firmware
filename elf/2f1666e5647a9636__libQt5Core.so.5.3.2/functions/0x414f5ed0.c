// 功能：QDateTimeParser：查找 Day。
// 名称：findDay
// 地址：0x414f5ed0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeParser::findDay(QString const&, int, int, QString*, int*) const */

int __thiscall
QDateTimeParser::findDay
          (QDateTimeParser *this,QString *param_1,int param_2,int param_3,QString *param_4,
          int *param_5)

{
  short sVar1;
  undefined2 uVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  short extraout_r2;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  int local_58;
  QLocale aQStack_44 [4];
  int local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  if (*(int *)(*(int *)param_1 + 4) == 0) {
    iVar8 = -1;
    local_58 = 0;
  }
  else {
    puVar3 = (uint *)sectionNode(this,param_3);
    if ((*puVar3 & 0x21100) == 0) {
      local_3c = 1;
      uStack_38 = 0x528;
      local_34 =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/tools/qdatetimeparser.cpp"
      ;
      local_30 = "int QDateTimeParser::findDay(const QString&, int, int, QString*, int*) const";
      local_2c = "default";
      QMessageLogger::warning((char *)&local_3c,"QDateTimeParser::findDay Internal error");
      return -1;
    }
    iVar8 = -1;
    (**(code **)(*(int *)this + 0x1c))(aQStack_44,this);
    local_58 = 0;
LAB_414f5f4e:
    if (param_2 < 8) {
      QLocale::dayName(&local_40,aQStack_44,param_2,puVar3[2] != 4);
      QString::toLower();
      iVar4 = QString::startsWith(param_1,&local_3c,1);
      FUN_414d7bdc(&local_3c);
      if (iVar4 != 0) {
        if (param_5 != (int *)0x0) {
          *param_5 = *(int *)(local_40 + 4);
        }
joined_r0x414f6074:
        if (param_4 != (QString *)0x0) {
          QString::operator=(param_4,(QString *)&local_40);
        }
        FUN_414d7bdc(&local_40);
        QLocale::~QLocale(aQStack_44);
        return param_2;
      }
      if (*(int *)(this + 0x70) != 0) {
        iVar4 = *(int *)(local_40 + 4);
        if (*(int *)(*(int *)param_1 + 4) <= *(int *)(local_40 + 4)) {
          iVar4 = *(int *)(*(int *)param_1 + 4);
        }
        iVar7 = 0;
        do {
          if (iVar4 <= iVar7) {
            if (param_5 != (int *)0x0) {
              *param_5 = iVar4;
            }
            goto joined_r0x414f6074;
          }
          uVar9 = FUN_414f593e(*(undefined4 *)param_1,iVar7);
          sVar1 = FUN_414f593e(local_40,(int)((ulonglong)uVar9 >> 0x20),(int)uVar9);
          if (sVar1 != extraout_r2) {
            uVar2 = FUN_414f593e(*(undefined4 *)param_1);
            iVar5 = FUN_414e7680(uVar2);
            if (iVar5 == 0) goto code_r0x414f5ff4;
          }
          iVar7 = iVar7 + 1;
        } while( true );
      }
      goto LAB_414f5fae;
    }
    if ((param_4 != (QString *)0x0) && (iVar8 != -1)) {
      QLocale::dayName(&local_3c,aQStack_44,iVar8,puVar3[2] != 4);
      uVar6 = *(undefined4 *)param_4;
      *(undefined4 *)param_4 = local_3c;
      local_3c = uVar6;
      FUN_414d7bdc(&local_3c);
    }
    QLocale::~QLocale(aQStack_44);
  }
  if (param_5 != (int *)0x0) {
    *param_5 = local_58;
  }
  return iVar8;
code_r0x414f5ff4:
  if (local_58 < iVar7) {
    iVar8 = param_2;
    local_58 = iVar7;
  }
LAB_414f5fae:
  param_2 = param_2 + 1;
  FUN_414d7bdc(&local_40);
  goto LAB_414f5f4e;
}
