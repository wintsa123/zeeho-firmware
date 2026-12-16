// 功能：QDateTimeParser：查找 Month。
// 名称：findMonth
// 地址：0x414f5d0a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeParser::findMonth(QString const&, int, int, QString*, int*) const */

int __thiscall
QDateTimeParser::findMonth
          (QDateTimeParser *this,QString *param_1,int param_2,int param_3,QString *param_4,
          int *param_5)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  int extraout_r1;
  short extraout_r2;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  bool bVar8;
  undefined8 uVar9;
  int local_5c;
  QLocale aQStack_4c [4];
  int local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  if (*(int *)(*(int *)param_1 + 4) == 0) {
    iVar6 = -1;
    local_5c = 0;
  }
  else {
    piVar2 = (int *)sectionNode(this,param_3);
    if (*piVar2 != 0x200) {
      local_3c = 1;
      uStack_38 = 0x4ea;
      local_34 =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/tools/qdatetimeparser.cpp"
      ;
      local_30 = "int QDateTimeParser::findMonth(const QString&, int, int, QString*, int*) const";
      local_2c = "default";
      QMessageLogger::warning((char *)&local_3c,"QDateTimeParser::findMonth Internal error");
      return -1;
    }
    bVar8 = piVar2[2] == 3;
    iVar6 = -1;
    (**(code **)(*(int *)this + 0x1c))(aQStack_4c,this);
    local_5c = 0;
    for (; param_2 < 0xd; param_2 = param_2 + 1) {
      QLocale::monthName(&local_3c,aQStack_4c,param_2,bVar8);
      QString::toLower();
      FUN_414d7bdc(&local_3c);
      iVar3 = QString::startsWith(param_1,&local_48,1);
      if (iVar3 != 0) {
        if (param_5 != (int *)0x0) {
          *param_5 = *(int *)(local_48 + 4);
        }
        if (param_4 != (QString *)0x0) {
          puVar7 = &local_44;
          QLocale::monthName(puVar7,aQStack_4c,param_2,bVar8);
          uVar4 = *(undefined4 *)param_4;
          *(undefined4 *)param_4 = local_44;
          local_44 = uVar4;
LAB_414f5de2:
          FUN_414d7bdc(puVar7);
        }
LAB_414f5de8:
        FUN_414d7bdc(&local_48);
        QLocale::~QLocale(aQStack_4c);
        return param_2;
      }
      if (*(int *)(this + 0x70) != 0) {
        iVar3 = 0;
        iVar5 = *(int *)(*(int *)param_1 + 4);
        if (*(int *)(local_48 + 4) <= *(int *)(*(int *)param_1 + 4)) {
          iVar5 = *(int *)(local_48 + 4);
        }
        while( true ) {
          if (iVar5 <= iVar3) {
            if (param_5 != (int *)0x0) {
              *param_5 = iVar5;
            }
            if (param_4 == (QString *)0x0) goto LAB_414f5de8;
            puVar7 = &local_40;
            QLocale::monthName(puVar7,aQStack_4c,param_2,bVar8);
            uVar4 = *(undefined4 *)param_4;
            *(undefined4 *)param_4 = local_40;
            local_40 = uVar4;
            goto LAB_414f5de2;
          }
          uVar9 = FUN_414f593e(*(undefined4 *)param_1);
          sVar1 = FUN_414f593e(local_48,(int)((ulonglong)uVar9 >> 0x20),(int)uVar9);
          if (sVar1 != extraout_r2) break;
          iVar3 = extraout_r1 + 1;
        }
        if (local_5c < extraout_r1) {
          iVar6 = param_2;
          local_5c = extraout_r1;
        }
      }
      FUN_414d7bdc(&local_48);
    }
    if ((param_4 != (QString *)0x0) && (iVar6 != -1)) {
      QLocale::monthName(&local_3c,aQStack_4c,iVar6,bVar8);
      uVar4 = *(undefined4 *)param_4;
      *(undefined4 *)param_4 = local_3c;
      local_3c = uVar4;
      FUN_414d7bdc(&local_3c);
    }
    QLocale::~QLocale(aQStack_4c);
  }
  if (param_5 != (int *)0x0) {
    *param_5 = local_5c;
  }
  return iVar6;
}
