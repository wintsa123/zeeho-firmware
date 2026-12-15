// 功能：通过过程链接表转发对 QDBusConnectionInterface::serviceOwnerChanged 的调用。
// 名称：serviceOwnerChanged
// 地址：0x21580
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QDBusConnectionInterface::serviceOwnerChanged
          (QDBusConnectionInterface *this,QString *param_1,QString *param_2,QString *param_3)

{
  serviceOwnerChanged(this,param_1,param_2,param_3);
  return;
}
