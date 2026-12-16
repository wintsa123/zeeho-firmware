// 功能：QDBusContext：发送 ErrorReply。
// 名称：sendErrorReply
// 地址：0x3f3aa
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusContext::sendErrorReply(QDBusError::ErrorType, QString const&) const */

void __thiscall
QDBusContext::sendErrorReply(QDBusContext *this,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  QDBusContext *pQStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;

  pQStack_20 = this;
  uStack_1c = param_2;
  uStack_18 = param_3;
  setDelayedReply(this,true);
  connection();
  uVar1 = message(this);
  QDBusMessage::createErrorReply((QDBusMessage *)&uStack_1c,uVar1,param_2,param_3);
  QDBusConnection::send((QDBusMessage *)&pQStack_20);
  QDBusMessage::~QDBusMessage((QDBusMessage *)&uStack_1c);
  QDBusConnection::~QDBusConnection((QDBusConnection *)&pQStack_20);
  return;
}
