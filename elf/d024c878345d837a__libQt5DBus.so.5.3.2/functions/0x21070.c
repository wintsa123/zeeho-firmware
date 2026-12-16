// 功能：通过过程链接表转发对 QDBusArgument::operator<< 的调用。
// 名称：operator<<
// 地址：0x21070
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QDBusArgument::operator<<(QDBusArgument *this,QDBusUnixFileDescriptor *param_1)

{
  operator<<(this,param_1);
  return;
}
