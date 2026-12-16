// 功能：返回表达式 (*(byte *)(*(int *)this + 0x34) & 0xf) >> 3 的值。
// 名称：autoStartService
// 地址：0x2c55a
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusMessage::autoStartService() const */

uint __thiscall QDBusMessage::autoStartService(QDBusMessage *this)

{
  return (*(byte *)(*(int *)this + 0x34) & 0xf) >> 3;
}
