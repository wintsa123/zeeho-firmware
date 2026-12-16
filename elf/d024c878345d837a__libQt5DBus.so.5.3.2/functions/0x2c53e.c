// 功能：QDBusMessage：判断是否为 DelayedReply。
// 名称：isDelayedReply
// 地址：0x2c53e
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusMessage::isDelayedReply() const */

byte __thiscall QDBusMessage::isDelayedReply(QDBusMessage *this)

{
  return *(byte *)(*(int *)this + 0x34) & 1;
}
