// 功能：构造 QDBusArgument 对象。
// 名称：QDBusArgument
// 地址：0x380e4
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusArgument::QDBusArgument(QDBusArgumentPrivate*) */

void __thiscall QDBusArgument::QDBusArgument(QDBusArgument *this,QDBusArgumentPrivate *param_1)

{
  *(QDBusArgumentPrivate **)this = param_1;
  return;
}
