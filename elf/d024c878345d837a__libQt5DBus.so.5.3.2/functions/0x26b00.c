// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QReadWriteLock::lockForWrite、QString::clear、dbus_server_disconnect、dbus_connection_close、dbus_connection_dispatch，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00026b00
// 地址：0x26b00
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00026b00(int param_1)

{
  int iVar1;
  int extraout_r3;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  void *pvVar5;
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  int local_34 [4];
  char *local_24;
  char *local_20;
  char *local_1c;

  local_34[1] = 10;
  local_34[0] = param_1;
  QReadWriteLock::lockForWrite();
  iVar2 = *(int *)(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  QString::clear();
  if (*(int *)(param_1 + 0x24) != 0) {
    dbus_server_disconnect();
  }
  if ((iVar2 - 2U < 2) && (*(int *)(param_1 + 0x20) != 0)) {
    dbus_connection_close();
    do {
      iVar2 = dbus_connection_dispatch(*(undefined4 *)(param_1 + 0x20));
    } while (iVar2 == 0);
  }
  iVar2 = *(int *)(param_1 + 0x78);
  iVar1 = *(int *)(iVar2 + 0xc);
  puVar3 = (undefined4 *)(iVar2 + 0x10 + *(int *)(iVar2 + 8) * 4);
  while ((undefined4 *)(iVar2 + 0x10 + iVar1 * 4) != puVar3) {
    puVar4 = puVar3 + 1;
    pvVar5 = (void *)*puVar3;
    puVar3 = puVar4;
    if (pvVar5 != (void *)0x0) {
      FUN_0003fa8c(pvVar5);
      operator_delete(pvVar5);
    }
  }
  FUN_00024b5a();
  if (extraout_r3 != 0) {
    local_34[2] = 1;
    local_34[3] = 0x44e;
    local_24 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/dbus/qdbusintegrator.cpp";
    local_20 = "void QDBusConnectionPrivate::closeConnection()";
    local_1c = "default";
    QMessageLogger::debug();
    operator<<(auStack_38,auStack_3c,param_1);
    FUN_000248c4(auStack_38,"Disconnected");
    FUN_0002c29c(auStack_38);
    FUN_0002c29c(auStack_3c);
  }
  FUN_0002ab3c(local_34);
  return;
}
