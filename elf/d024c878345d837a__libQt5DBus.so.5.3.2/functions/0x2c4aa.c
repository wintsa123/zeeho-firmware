// 功能：QDBusMessage：创建 MethodCall。
// 名称：createMethodCall
// 地址：0x2c4aa
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusMessage::createMethodCall(QString const&, QString const&, QString const&, QString const&) */

QDBusMessage * __thiscall
QDBusMessage::createMethodCall
          (QDBusMessage *this,QString *param_1,QString *param_2,QString *param_3,QString *param_4)

{
  int iVar1;

  QDBusMessage(this);
  iVar1 = *(int *)this;
  *(undefined4 *)(iVar1 + 0x24) = 1;
  QString::operator=((QString *)(iVar1 + 4),param_1);
  QString::operator=((QString *)(*(int *)this + 8),param_2);
  QString::operator=((QString *)(*(int *)this + 0xc),param_3);
  QString::operator=((QString *)(*(int *)this + 0x10),param_4);
  return this;
}
