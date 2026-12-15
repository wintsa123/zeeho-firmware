// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0002c0f0、QObject::connect、QMetaObject::Connection::~Connection、FUN_0002bac0、FUN_0002bba0，使用字符串 "2destroyed(QObject*)"，并访问全局量 DAT_000434d0，根据条件分支处理。
// 名称：FUN_0002a054
// 地址：0x2a054
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0002a054(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int extraout_r3;
  int extraout_r3_00;
  int iVar3;
  int iVar4;
  undefined1 auStack_54 [4];
  undefined4 *local_50;
  undefined1 auStack_4c [4];
  undefined4 *local_48;
  undefined4 *local_44;
  undefined1 auStack_40 [4];
  int local_3c;
  undefined4 local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  FUN_0002c0f0(param_1 + 0x5c);
  iVar3 = param_1 + 0x60;
  QObject::connect((Connection *)&local_3c,*(undefined4 *)(param_3 + 0xc),"2destroyed(QObject*)",
                   param_1,"1objectDestroyed(QObject*)",0x81);
  QMetaObject::Connection::~Connection((Connection *)&local_3c);
  FUN_0002bac0(iVar3);
  piVar1 = (int *)FUN_0002bba0(iVar3,param_3 + 0x1c,0);
  iVar4 = *piVar1;
  FUN_0002bac0(iVar3);
  if (*(int *)(param_1 + 0x60) == iVar4) {
    local_3c = 1;
    FUN_0002bbfe(iVar3,param_3 + 0x1c,(Connection *)&local_3c);
    if ((*(int *)(param_1 + 0x20) != 0) && (*(int *)(param_1 + 0x1c) != 3)) {
      FUN_00024b5a();
      if (extraout_r3 != 0) {
        local_38 = 0x882;
        local_34 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/dbus/qdbusintegrator.cpp";
        local_3c = 1;
        local_30 =
        "void QDBusConnectionPrivate::connectSignal(const QString&, const QDBusConnectionPrivate::SignalHook&)"
        ;
        local_2c = "default";
        QMessageLogger::debug
                  ((char *)&local_3c,"Adding rule: %s",
                   *(int *)(*(int *)(param_3 + 0x1c) + 0xc) + *(int *)(param_3 + 0x1c));
      }
      dbus_bus_add_match(*(undefined4 *)(param_1 + 0x20),
                         *(int *)(*(int *)(param_3 + 0x1c) + 0xc) + *(int *)(param_3 + 0x1c),0);
      iVar3 = FUN_00024940(param_3);
      if (iVar3 != 0) {
        piVar1 = (int *)FUN_0002ba28(param_1 + 0x58,param_3);
        iVar3 = piVar1[1] + 1;
        piVar1[1] = iVar3;
        if (iVar3 == 1) {
          FUN_00024be8(auStack_54);
          local_50 = &QArrayData::shared_null;
          FUN_00024be8(auStack_4c);
          FUN_0002421c(&local_3c,"NameOwnerChanged");
          FUN_00024232(auStack_40,local_3c,local_38);
          local_48 = &QListData::shared_null;
          FUN_0002b1d6(&local_48,param_3);
          local_44 = &QArrayData::shared_null;
          FUN_0002a2b8(param_1,auStack_54,&local_50,auStack_4c,auStack_40,&local_48,&local_44,
                       param_1,"1serviceOwnerChangedNoLock(QString,QString,QString)");
          FUN_00022f08(&local_44);
          FUN_00022f88(&local_48);
          FUN_00022f08(auStack_40);
          FUN_00022f08(auStack_4c);
          FUN_00022f08(&local_50);
          FUN_00022f08(auStack_54);
          FUN_00029f44(&local_3c,param_1,param_3);
          iVar4 = *piVar1;
          *piVar1 = local_3c;
          local_3c = iVar4;
          FUN_00022f08(&local_3c);
          FUN_00024b5a();
          if (extraout_r3_00 != 0) {
            local_38 = 0x88f;
            local_34 =
            "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/dbus/qdbusintegrator.cpp";
            local_30 =
            "void QDBusConnectionPrivate::connectSignal(const QString&, const QDBusConnectionPrivate::SignalHook&)"
            ;
            local_2c = "default";
            local_3c = iVar3;
            QMessageLogger::debug();
            operator<<(auStack_40,&local_44,param_1);
            uVar2 = FUN_000248c4(auStack_40,"Watching service");
            uVar2 = FUN_000248ee(uVar2,param_3);
            uVar2 = FUN_000248c4(uVar2,"for owner changes (current owner:");
            uVar2 = FUN_000248ee(uVar2,piVar1);
            FUN_000248c4(uVar2,&DAT_000434d0);
            FUN_0002c29c(auStack_40);
            FUN_0002c29c(&local_44);
          }
        }
      }
    }
  }
  else {
    *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + 1;
  }
  return;
}
