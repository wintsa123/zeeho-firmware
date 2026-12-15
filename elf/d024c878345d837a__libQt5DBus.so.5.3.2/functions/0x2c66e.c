// 功能：构造 QDBusMessage 对象。
// 名称：QDBusMessage
// 地址：0x2c66e
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusMessage::QDBusMessage(QDBusMessage const&) */

QDBusMessage * __thiscall QDBusMessage::QDBusMessage(QDBusMessage *this,QDBusMessage *param_1)

{
  int iVar1;

  iVar1 = *(int *)param_1;
  *(int *)this = iVar1;
  FUN_00022e8e(iVar1 + 0x30);
  return this;
}
