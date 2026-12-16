// 功能：将调用转交给 isValidInterfaceName。
// 名称：isValidErrorName
// 地址：0x3188e
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusUtil::isValidErrorName(QString const&) */

void QDBusUtil::isValidErrorName(QString *param_1)

{
  isValidInterfaceName(param_1);
  return;
}
