// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObject::thread、QDBusConnectionPrivate::checkThread、FUN_00022ea8、FUN_0002a94e、QMessageLogger::warning，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00025190
// 地址：0x25190
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00025190(QThread *param_1)

{
  int iVar1;
  int local_2c;
  undefined4 local_28;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  iVar1 = QObject::thread();
  if (iVar1 == 0) {
    if (QCoreApplication::self == 0) {
      local_24[0] = '\x01';
      local_24[1] = '\0';
      local_24[2] = '\0';
      local_24[3] = '\0';
      local_24[4] = 'W';
      local_24[5] = '\x04';
      local_24[6] = '\0';
      local_24[7] = '\0';
      local_28 = *(undefined4 *)(param_1 + 0x10);
      local_1c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/dbus/qdbusintegrator.cpp";
      local_18 = "void QDBusConnectionPrivate::checkThread()";
      local_14 = "default";
      FUN_00022ea8();
      FUN_0002a94e(&local_2c,&local_28);
      QMessageLogger::warning
                (local_24,
                 "The thread that had QDBusConnection(\'%s\') has died and there is no main thread",
                 *(int *)(local_2c + 0xc) + local_2c);
      FUN_00022f3c(&local_2c);
      FUN_00022f08(&local_28);
    }
    else {
      QObject::thread();
      QObject::moveToThread(param_1);
    }
  }
  return;
}
