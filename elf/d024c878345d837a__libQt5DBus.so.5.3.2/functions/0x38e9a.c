// 功能：实现 operator>>：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、QDBusArgument::beginStructure、QDBusArgument::endStructure、QDateTime::QDateTime、QDateTime::~QDateTime，返回处理结果。
// 名称：operator>>
// 地址：0x38e9a
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDBusArgument const&, QDateTime&) */

QDBusArgument * operator>>(QDBusArgument *param_1,QDateTime *param_2)

{
  QDBusArgument *pQVar1;
  undefined4 local_2c;
  int local_28;
  QDateTime aQStack_24 [4];
  undefined4 local_20;
  undefined4 uStack_1c;

  local_20 = 0;
  uStack_1c = 0x80000000;
  local_2c = 0xffffffff;
  QDBusArgument::beginStructure(param_1);
  pQVar1 = (QDBusArgument *)operator>>(param_1,(QDate *)&local_20);
  pQVar1 = (QDBusArgument *)operator>>(pQVar1,(QTime *)&local_2c);
  QDBusArgument::operator>>(pQVar1,&local_28);
  QDBusArgument::endStructure(param_1);
  QDateTime::QDateTime(aQStack_24,(QDate *)&local_20,(QTime *)&local_2c,local_28);
  QDateTime::operator=(param_2,aQStack_24);
  QDateTime::~QDateTime(aQStack_24);
  return param_1;
}
