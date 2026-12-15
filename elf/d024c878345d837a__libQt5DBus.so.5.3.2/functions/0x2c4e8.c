// 功能：QDBusMessage：创建 Error。
// 名称：createError
// 地址：0x2c4e8
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusMessage::createError(QString const&, QString const&) */

QDBusMessage * __thiscall
QDBusMessage::createError(QDBusMessage *this,QString *param_1,QString *param_2)

{
  int iVar1;

  QDBusMessage(this);
  iVar1 = *(int *)this;
  *(undefined4 *)(iVar1 + 0x24) = 3;
  QString::operator=((QString *)(iVar1 + 0x10),param_1);
  QString::operator=((QString *)(*(int *)this + 0x14),param_2);
  return this;
}
