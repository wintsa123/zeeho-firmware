// 功能：构造 QDateTime 对象。
// 名称：QDateTime
// 地址：0x414f258c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTime::QDateTime(QDate const&, QTime const&, Qt::TimeSpec) */

QDateTime * __thiscall
QDateTime::QDateTime(QDateTime *this,undefined4 param_1,undefined4 param_2,undefined4 param_4)

{
  void *pvVar1;
  undefined4 uVar2;

  uVar2 = param_1;
  pvVar1 = operator_new(0x20);
  FUN_414f22d2(pvVar1,param_1,param_2,param_4,0,uVar2);
  FUN_414f55e0(this,pvVar1);
  return this;
}
