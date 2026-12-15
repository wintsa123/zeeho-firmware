// 功能：QDBusMessage：创建 ErrorReply。
// 名称：createErrorReply
// 地址：0x2c680
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusMessage::createErrorReply(QString, QString const&) const */

QDBusMessage *
QDBusMessage::createErrorReply(QDBusMessage *param_1,int *param_2,QString *param_3,QString *param_4)

{
  undefined4 uVar1;
  QDBusMessage *this;
  int iVar2;

  createError(param_1,param_3,param_4);
  if (*(int *)(*param_2 + 0x1c) != 0) {
    iVar2 = *(int *)param_1;
    uVar1 = dbus_message_ref();
    *(undefined4 *)(iVar2 + 0x20) = uVar1;
  }
  if ((int)((uint)*(byte *)(*param_2 + 0x34) << 0x1e) < 0) {
    *(byte *)(*(int *)param_1 + 0x34) = *(byte *)(*(int *)param_1 + 0x34) | 2;
    this = operator_new(4);
    QDBusMessage(this,param_1);
    *(QDBusMessage **)(*param_2 + 0x2c) = this;
  }
  return param_1;
}
