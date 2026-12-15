// 功能：QDBusMessage：设置 AutoStartService。
// 名称：setAutoStartService
// 地址：0x2c54a
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusMessage::setAutoStartService(bool) */

void __thiscall QDBusMessage::setAutoStartService(QDBusMessage *this,bool param_1)

{
  *(byte *)(*(int *)this + 0x34) = *(byte *)(*(int *)this + 0x34) & 0xf7 | param_1 << 3;
  return;
}
