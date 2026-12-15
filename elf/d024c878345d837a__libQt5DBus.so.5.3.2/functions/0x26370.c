// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0002bac0、FUN_0002bba0、QDBusConnectionPrivate::disconnectSignal、QMessageLogger::warning、FUN_0002bb10，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 LAB_000263e2，根据条件分支处理。
// 名称：FUN_00026370
// 地址：0x26370
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00026370(int param_1,int *param_2)

{
  bool bVar1;
  int *piVar2;
  int extraout_r3;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_54 [4];
  undefined4 *local_50;
  undefined1 auStack_4c [4];
  undefined4 *local_48;
  undefined4 *local_44;
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  iVar6 = param_1 + 0x60;
  iVar5 = *param_2;
  FUN_0002bac0(iVar6);
  piVar2 = (int *)FUN_0002bba0(iVar6,iVar5 + 0x28,0);
  iVar4 = *piVar2;
  FUN_0002bac0(iVar6);
  if (*(int *)(param_1 + 0x60) == iVar4) {
    local_3c = 1;
    uStack_38 = 0x8c4;
    local_34 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/dbus/qdbusintegrator.cpp";
    local_30 =
    "QHash<QString, QDBusConnectionPrivate::SignalHook>::Iterator QDBusConnectionPrivate::disconnectSignal(QHash<QString, QDBusConnectionPrivate::SignalHook>::Iterator&)"
    ;
    local_2c = "default";
    QMessageLogger::warning
              ((char *)&local_3c,
               "QDBusConnectionPrivate::disconnectSignal: MatchRule not found in matchRefCounts!!");
  }
  else {
    if (*(int *)(iVar4 + 0xc) == 1) {
      FUN_0002bb10(iVar6,iVar4);
      bVar1 = true;
      goto LAB_000263e2;
    }
    *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + -1;
  }
  bVar1 = false;
LAB_000263e2:
  if (((*(int *)(param_1 + 0x20) != 0) && (bVar1)) && (*(int *)(param_1 + 0x1c) != 3)) {
    FUN_00024b5a();
    if (extraout_r3 != 0) {
      local_3c = 1;
      uStack_38 = 0x8d2;
      local_34 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/dbus/qdbusintegrator.cpp";
      local_30 =
      "QHash<QString, QDBusConnectionPrivate::SignalHook>::Iterator QDBusConnectionPrivate::disconnectSignal(QHash<QString, QDBusConnectionPrivate::SignalHook>::Iterator&)"
      ;
      local_2c = "default";
      QMessageLogger::debug
                ((char *)&local_3c,"Removing rule: %s",
                 *(int *)(*(int *)(iVar5 + 0x28) + 0xc) + *(int *)(iVar5 + 0x28));
    }
    iVar4 = param_1 + 0x58;
    dbus_bus_remove_match
              (*(undefined4 *)(param_1 + 0x20),
               *(int *)(*(int *)(iVar5 + 0x28) + 0xc) + *(int *)(iVar5 + 0x28),0);
    FUN_0002b85c(iVar4);
    piVar2 = (int *)FUN_0002b944(iVar4,iVar5 + 0xc,0);
    iVar6 = *piVar2;
    FUN_0002b85c(iVar4);
    if (*(int *)(param_1 + 0x58) != iVar6) {
      iVar3 = *(int *)(iVar6 + 0x10) + -1;
      *(int *)(iVar6 + 0x10) = iVar3;
      if (iVar3 == 0) {
        FUN_0002b8ac(iVar4,iVar6);
        FUN_00024be8(auStack_54);
        local_50 = &QArrayData::shared_null;
        FUN_00024be8(auStack_4c);
        FUN_0002421c(&local_3c,"NameOwnerChanged");
        FUN_00024232(auStack_40,local_3c,uStack_38);
        local_48 = &QListData::shared_null;
        FUN_0002b1d6(&local_48,iVar5 + 0xc);
        local_44 = &QArrayData::shared_null;
        FUN_0002623c(param_1,auStack_54,&local_50,auStack_4c,auStack_40,&local_48,&local_44,param_1,
                     "1_q_serviceOwnerChanged(QString,QString,QString)");
        FUN_00022f08(&local_44);
        FUN_00022f88(&local_48);
        FUN_00022f08(auStack_40);
        FUN_00022f08(auStack_4c);
        FUN_00022f08(&local_50);
        FUN_00022f08(auStack_54);
      }
    }
  }
  FUN_0002bcc0(param_1 + 0x5c,*param_2);
  return;
}
