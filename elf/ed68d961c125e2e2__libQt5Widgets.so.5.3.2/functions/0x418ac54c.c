// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMetaObject::className、qstrcmp、QObject::objectName、FUN_418a7724、FUN_4186e0ca，使用字符串 "QDockWidgetTitleButton"，并访问全局量 DAT_41a3a5f8，根据条件分支处理。
// 名称：FUN_418ac54c
// 地址：0x418ac54c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4
FUN_418ac54c(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4,uint param_5,
            uint param_6)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  int local_88;
  undefined4 *local_84 [2];
  int local_7c;
  undefined1 auStack_78 [4];
  undefined1 auStack_74 [4];
  uint local_70;
  uint uStack_6c;
  uint local_68;
  uint local_64;

  local_88 = param_4;
  local_84[0] = param_3;
  if (param_3 != (undefined4 *)0x0) {
    (**(code **)*param_3)(param_3);
    pcVar1 = (char *)QMetaObject::className();
    iVar2 = qstrcmp(pcVar1,"QDockWidgetTitleButton");
    if (iVar2 == 0) {
      QObject::objectName();
      FUN_418a7724(&local_68,"qt_dockwidget_closebutton");
      iVar2 = QString::operator==((QString *)&local_70,local_68,local_64);
      FUN_4186e0ca((QString *)&local_70);
      if (iVar2 == 0) {
        QObject::objectName();
        FUN_418a7724(&local_68,"qt_dockwidget_floatbutton");
        iVar2 = QString::operator==((QString *)&local_70,local_68,local_64);
        FUN_4186e0ca((QString *)&local_70);
        if (iVar2 != 0) {
          local_88 = 0x3c;
        }
      }
      else {
        local_88 = 0x3b;
      }
      local_84[0] = *(undefined4 **)(local_84[0][1] + 8);
    }
  }
  uVar3 = FUN_418b7308(DAT_41a3a5f8 + 0x10,local_84);
  piVar4 = (int *)FUN_418b73d0(uVar3,&local_88);
  piVar5 = (int *)FUN_418b66f6(piVar4,&param_5,0);
  if (*piVar4 == *piVar5) {
    iVar2 = FUN_418a9c4c(param_2,local_84[0]);
    if (iVar2 == 0) {
      FUN_418b4f3c(param_1);
    }
    else {
      FUN_418aa61c(&local_7c,param_2,local_84[0]);
      uVar7 = 0;
      uVar8 = 0;
      for (iVar2 = 0; iVar2 < *(int *)(local_7c + 4); iVar2 = iVar2 + 1) {
        iVar6 = *(int *)(iVar2 * 0xc + local_7c + *(int *)(local_7c + 0xc));
        local_68 = 0;
        local_64 = 0;
        uVar9 = QCss::Selector::pseudoClass((ulonglong *)(*(int *)(iVar6 + 0xc) + iVar6));
        uVar7 = uVar7 | (uint)uVar9 | local_68;
        uVar8 = uVar8 | (uint)((ulonglong)uVar9 >> 0x20) | local_64;
      }
      local_64 = param_6 & uVar8;
      local_68 = param_5 & uVar7;
      piVar5 = (int *)FUN_418b66f6(piVar4,&local_68,0);
      if (*piVar4 == *piVar5) {
        FUN_418a7724(&local_68,*(undefined4 *)(&DAT_41a279f0 + local_88 * 8));
        FUN_418a773a(auStack_78,local_68,local_64);
        FUN_418aa170(auStack_74,&local_7c,auStack_78,param_6,param_5,param_6);
        FUN_418abb3a(&local_68,auStack_74,local_84[0]);
        uVar3 = FUN_418b81da(piVar4,&param_5);
        FUN_418b7f1c(uVar3,&local_68);
        if (param_6 != (uVar8 & param_6) || param_5 != (uVar7 & param_5)) {
          local_70 = uVar7 & param_5;
          uStack_6c = uVar8 & param_6;
          uVar3 = FUN_418b81da(piVar4,&local_70);
          FUN_418b7f1c(uVar3,&local_68);
        }
        FUN_418b59a0(param_1,&local_68);
        FUN_418b80d8(&local_68);
        FUN_418b5774(auStack_74);
        FUN_4186e0ca(auStack_78);
      }
      else {
        iVar2 = *piVar5 + 0x10;
        uVar3 = FUN_418b81da(piVar4,&param_5);
        FUN_418b7f1c(uVar3,iVar2);
        FUN_418b59a0(param_1,iVar2);
      }
      FUN_418b57e6(&local_7c);
    }
  }
  else {
    FUN_418b59a0(param_1,*piVar5 + 0x10);
  }
  return param_1;
}
