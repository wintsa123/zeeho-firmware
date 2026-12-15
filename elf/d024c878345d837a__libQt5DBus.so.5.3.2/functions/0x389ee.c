// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、QDBusArgument::beginStructure、QDBusArgument::endStructure，读写参数对象字段，返回处理结果。
// 名称：operator<<
// 地址：0x389ee
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDBusArgument&, QRectF const&) */

QDBusArgument * operator<<(QDBusArgument *param_1,QRectF *param_2)

{
  QDBusArgument *pQVar1;

  QDBusArgument::beginStructure(param_1);
  pQVar1 = (QDBusArgument *)QDBusArgument::operator<<(param_1,(double)*(float *)param_2);
  pQVar1 = (QDBusArgument *)QDBusArgument::operator<<(pQVar1,(double)*(float *)(param_2 + 4));
  pQVar1 = (QDBusArgument *)QDBusArgument::operator<<(pQVar1,(double)*(float *)(param_2 + 8));
  QDBusArgument::operator<<(pQVar1,(double)*(float *)(param_2 + 0xc));
  QDBusArgument::endStructure(param_1);
  return param_1;
}
