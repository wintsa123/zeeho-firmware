// 功能：QDBusMessage：创建 Reply。
// 名称：createReply
// 地址：0x2cb1a
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusMessage::createReply(QList<QVariant> const&) const */

QDBusMessage * __thiscall QDBusMessage::createReply(QDBusMessage *this,QList *param_1)

{
  undefined4 uVar1;
  QDBusMessage *this_00;
  int iVar2;

  QDBusMessage(this);
  setArguments((QList *)this);
  iVar2 = *(int *)this;
  *(undefined4 *)(iVar2 + 0x24) = 2;
  if (*(int *)(*(int *)param_1 + 0x1c) != 0) {
    uVar1 = dbus_message_ref();
    *(undefined4 *)(iVar2 + 0x20) = uVar1;
  }
  if ((int)((uint)*(byte *)(*(int *)param_1 + 0x34) << 0x1e) < 0) {
    *(byte *)(*(int *)this + 0x34) = *(byte *)(*(int *)this + 0x34) | 2;
    this_00 = operator_new(4);
    QDBusMessage(this_00,this);
    *(QDBusMessage **)(*(int *)param_1 + 0x2c) = this_00;
  }
  return this;
}
