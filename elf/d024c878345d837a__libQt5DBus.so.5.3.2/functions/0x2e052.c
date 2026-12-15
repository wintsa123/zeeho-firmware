// 功能：实现 internalPropGet：查询、读取或获取所需数据；调用 QDBusAbstractInterface::internalPropGet、QObject::property，返回处理结果。
// 名称：internalPropGet
// 地址：0x2e052
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusAbstractInterface::internalPropGet(char const*) const */

char * QDBusAbstractInterface::internalPropGet(char *param_1)

{
  QObject::property(param_1);
  return param_1;
}
