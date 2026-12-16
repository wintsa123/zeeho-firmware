// 功能：实现 call：处理相关业务逻辑；调用 QDBusConnection::call、QString::fromLatin1_helper、QDBusError::QDBusError、FUN_00022f08、QDBusError::name，使用字符串 "Not connected to D-Bus server"，根据条件分支处理，读写参数对象字段。
// 名称：call
// 地址：0x222f2
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusConnection::call(QDBusMessage const&, QDBus::CallMode, int) const */

QDBusMessage *
QDBusConnection::call
          (QDBusMessage *param_1,int *param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  QString aQStack_30 [4];
  undefined4 local_2c;
  int local_28 [2];
  undefined4 local_20;

  iVar1 = *param_2;
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x20) == 0)) {
    local_2c = QString::fromLatin1_helper("Not connected to D-Bus server",0x1d);
    QDBusError::QDBusError((QDBusError *)local_28,0xe,(QString *)&local_2c);
    FUN_00022f08((QString *)&local_2c);
    if (*param_2 != 0) {
      QDBusError::operator=((QDBusError *)(*param_2 + 0x44),(QDBusError *)local_28);
    }
    QDBusError::name();
    QDBusError::message();
    QDBusMessage::createError(param_1,(QString *)&local_2c,aQStack_30);
    FUN_00022f08(aQStack_30);
    FUN_00022f08((QString *)&local_2c);
    FUN_00022f22((QDBusError *)local_28);
  }
  else if (param_4 == 0) {
    FUN_000278b4(iVar1,param_3);
    QDBusMessage::QDBusMessage((QDBusMessage *)&local_2c);
    local_20 = 0x80000000;
    local_28[0] = param_4;
    QDBusMessage::operator<<((QDBusMessage *)&local_2c,(QVariant *)local_28);
    QVariant::~QVariant((QVariant *)local_28);
    QDBusMessage::QDBusMessage(param_1,(QDBusMessage *)&local_2c);
    QDBusMessage::~QDBusMessage((QDBusMessage *)&local_2c);
  }
  else {
    FUN_00029afc(param_1,iVar1,param_3,param_4,param_5);
  }
  return param_1;
}
