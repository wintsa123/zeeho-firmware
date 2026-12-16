// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 strlen、QString::fromLatin1_helper、QDBusConnection::connectToBus、FUN_00022f08、QDBusDefaultConnection::QDBusDefaultConnection，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000230cc
// 地址：0x230cc
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

QDBusConnection * FUN_000230cc(QDBusConnection *param_1,int param_2,char *param_3)

{
  size_t sVar1;
  char *pcVar2;
  QThread *pQVar3;
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  if (param_3 == (char *)0x0) {
    sVar1 = 0xffffffff;
  }
  else {
    sVar1 = strlen(param_3);
  }
  local_2c = QString::fromLatin1_helper(param_3,sVar1);
  QDBusConnection::connectToBus(param_1,param_2,&local_2c);
  FUN_00022f08(&local_2c);
  *(char **)(param_1 + 4) = param_3;
  if (QCoreApplication::self == 0) {
    local_2c = 1;
    uStack_28 = 0x42b;
    local_24 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/dbus/qdbusconnection.cpp";
    local_20 =
    "QDBusDefaultConnection::QDBusDefaultConnection(QDBusConnection::BusType, const char*)";
    local_1c = "default";
    if (param_2 == 0) {
      pcVar2 = "session";
    }
    else if (param_2 == 1) {
      pcVar2 = "system";
    }
    else {
      pcVar2 = "generic";
    }
    QMessageLogger::warning
              ((char *)&local_2c,
               "QDBusConnection: %s D-Bus connection created before QCoreApplication. Application may misbehave."
               ,pcVar2);
  }
  else {
    pQVar3 = *(QThread **)param_1;
    if (pQVar3 != (QThread *)0x0) {
      QObject::thread();
      QObject::moveToThread(pQVar3);
    }
  }
  return param_1;
}
