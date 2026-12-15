// 功能：构造 QDateTime 对象。
// 名称：QDateTime
// 地址：0x414f250a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTime::QDateTime(QDate const&, QTime const&, QTimeZone const&) */

QDateTime * __thiscall
QDateTime::QDateTime(QDateTime *this,QDate *param_1,QTime *param_2,QTimeZone *param_3)

{
  void *pvVar1;

  pvVar1 = operator_new(0x20);
  FUN_414f2294(pvVar1,param_1,param_2,param_3);
  FUN_414f55e0(this,pvVar1);
  return this;
}
