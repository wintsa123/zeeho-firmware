// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 operator_new、FUN_00039d74、dbus_message_copy、dbus_message_iter_init_append、FUN_00022eda，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000385d8
// 地址：0x385d8
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

char FUN_000385d8(int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  char cVar5;
  void *pvVar6;
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  piVar4 = (int *)*param_1;
  if (piVar4 == (int *)0x0) {
    cVar5 = '\0';
  }
  else if (piVar4[3] == 0) {
    cVar5 = *(char *)((int)piVar4 + 0x55);
    if (((cVar5 != '\0') && (*piVar4 != 0)) && (piVar4[1] != 1)) {
      puVar1 = operator_new(0x58);
      FUN_00039d74(puVar1,*(undefined4 *)(*param_1 + 8));
      uVar2 = dbus_message_copy(*(undefined4 *)*param_1);
      *puVar1 = uVar2;
      dbus_message_iter_init_append(uVar2,puVar1 + 4);
      iVar3 = FUN_00022eda(*param_1 + 4);
      if ((iVar3 == 0) && (pvVar6 = (void *)*param_1, pvVar6 != (void *)0x0)) {
        FUN_00038064(pvVar6);
        operator_delete(pvVar6);
      }
      *param_1 = (int)puVar1;
    }
  }
  else {
    local_2c[0] = '\x01';
    local_2c[1] = '\0';
    local_2c[2] = '\0';
    local_2c[3] = '\0';
    local_2c[4] = -0x7d;
    local_2c[5] = '\0';
    local_2c[6] = '\0';
    local_2c[7] = '\0';
    cVar5 = '\0';
    local_24 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/dbus/qdbusargument.cpp";
    local_20 = "static bool QDBusArgumentPrivate::checkWrite(QDBusArgumentPrivate*&)";
    local_1c = "default";
    QMessageLogger::warning(local_2c,"QDBusArgument: write from a read-only object");
  }
  return cVar5;
}
