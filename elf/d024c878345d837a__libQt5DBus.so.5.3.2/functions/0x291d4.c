// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00024b6a、FUN_00024b5a、QDBusConnectionPrivate::handleMessage、QMessageLogger::debug、FUN_000248c4，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 DAT_000590b0，根据条件分支处理。
// 名称：FUN_000291d4
// 地址：0x291d4
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_000291d4(int param_1,QDBusMessage *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_r3;
  int iVar3;
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *pcStack_30;
  char *local_2c;

  if (DAT_000590b0 < -1) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00024b6a();
  }
  for (iVar3 = 0; iVar3 < *(int *)(iVar1 + 4); iVar3 = iVar3 + 1) {
    FUN_00024b5a();
    if (extraout_r3 != 0) {
      local_3c = 1;
      uStack_38 = 0x239;
      local_34 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/dbus/qdbusintegrator.cpp";
      pcStack_30 = "bool QDBusConnectionPrivate::handleMessage(const QDBusMessage&)";
      local_2c = "default";
      QMessageLogger::debug();
      FUN_000248c4(auStack_40,"calling the message spy hook");
      FUN_0002c29c(auStack_40);
    }
    (**(code **)(*(int *)(iVar1 + 8) + iVar3 * 4))(param_2);
  }
  uVar2 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    iVar1 = QDBusMessage::type(param_2);
    if (iVar1 == 1) {
      FUN_00028eea(param_1,param_2);
      uVar2 = 1;
    }
    else {
      if (iVar1 == 4) {
        FUN_00028868(param_1,param_2);
      }
      uVar2 = 0;
    }
  }
  return uVar2;
}
