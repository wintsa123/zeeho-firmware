// 功能：通过过程链接表转发对 QDBusMessage::createSignal 的调用。
// 名称：createSignal
// 地址：0x21c98
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QDBusMessage::createSignal(QDBusMessage *this,QString *param_1,QString *param_2,QString *param_3)

{
  createSignal(this,param_1,param_2,param_3);
  return;
}
