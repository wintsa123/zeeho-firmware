// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、QDBusArgument::beginStructure、QDBusArgument::endStructure，读写参数对象字段，返回处理结果。
// 名称：operator<<
// 地址：0x389b4
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDBusArgument&, QRect const&) */

QDBusArgument * operator<<(QDBusArgument *param_1,QRect *param_2)

{
  QDBusArgument *pQVar1;

  QDBusArgument::beginStructure(param_1);
  pQVar1 = (QDBusArgument *)QDBusArgument::operator<<(param_1,*(int *)param_2);
  pQVar1 = (QDBusArgument *)QDBusArgument::operator<<(pQVar1,*(int *)(param_2 + 4));
  pQVar1 = (QDBusArgument *)
           QDBusArgument::operator<<(pQVar1,(*(int *)(param_2 + 8) - *(int *)param_2) + 1);
  QDBusArgument::operator<<(pQVar1,(*(int *)(param_2 + 0xc) - *(int *)(param_2 + 4)) + 1);
  QDBusArgument::endStructure(param_1);
  return param_1;
}
