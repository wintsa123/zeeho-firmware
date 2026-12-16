// 功能：实现 toString：处理相关业务逻辑；调用 QLocale::toString、QDateTime::QDateTime、QLocalePrivate::dateTimeToString、QDateTime::~QDateTime，返回处理结果。
// 名称：toString
// 地址：0x415006e8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocale::toString(QDate const&, QString const&) const */

QDate * QLocale::toString(QDate *param_1,QString *param_2)

{
  QLocale *in_r2;
  QDate *in_r3;
  QDateTime *pQVar1;
  QDateTime aQStack_28 [4];
  undefined4 local_24;

  pQVar1 = *(QDateTime **)param_2;
  QDateTime::QDateTime(aQStack_28);
  local_24 = 0xffffffff;
  QLocalePrivate::dateTimeToString((QString *)param_1,pQVar1,in_r3,(QTime *)aQStack_28,in_r2);
  QDateTime::~QDateTime(aQStack_28);
  return param_1;
}
