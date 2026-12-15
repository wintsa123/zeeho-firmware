// 功能：QDBusMessage：判断是否为 ReplyRequired。
// 名称：isReplyRequired
// 地址：0x2c510
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusMessage::isReplyRequired() const */

uint __thiscall QDBusMessage::isReplyRequired(QDBusMessage *this)

{
  uint uVar1;
  int iVar2;

  if (*(int *)(*(int *)this + 0x1c) == 0) {
    uVar1 = (*(byte *)(*(int *)this + 0x34) & 3) >> 1;
  }
  else {
    iVar2 = dbus_message_get_no_reply();
    uVar1 = (uint)(iVar2 == 0);
  }
  return uVar1;
}
