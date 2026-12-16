// 功能：实现 operator>>：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、QDBusArgument::beginStructure、QDBusArgument::endStructure、QTime::setHMS，根据条件分支处理，返回处理结果。
// 名称：operator>>
// 地址：0x38e4c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDBusArgument const&, QTime&) */

QDBusArgument * operator>>(QDBusArgument *param_1,QTime *param_2)

{
  QDBusArgument *pQVar1;
  int local_20;
  int local_1c;
  int iStack_18;
  int local_14 [2];

  QDBusArgument::beginStructure(param_1);
  pQVar1 = (QDBusArgument *)QDBusArgument::operator>>(param_1,&local_20);
  pQVar1 = (QDBusArgument *)QDBusArgument::operator>>(pQVar1,&local_1c);
  pQVar1 = (QDBusArgument *)QDBusArgument::operator>>(pQVar1,&iStack_18);
  QDBusArgument::operator>>(pQVar1,local_14);
  QDBusArgument::endStructure(param_1);
  if (local_20 < 0) {
    *(undefined4 *)param_2 = 0xffffffff;
  }
  else {
    QTime::setHMS((int)param_2,local_20,local_1c,iStack_18);
  }
  return param_1;
}
