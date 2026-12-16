// 功能：构造 QTimeZone 对象。
// 名称：QTimeZone
// 地址：0x41514e7a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeZone::QTimeZone(QByteArray const&) */

QTimeZone * __thiscall QTimeZone::QTimeZone(QTimeZone *this,QByteArray *param_1)

{
  void *pvVar1;
  int iVar2;

  *(undefined4 *)this = 0;
  pvVar1 = operator_new(0x20);
  FUN_41516aa4(pvVar1,param_1);
  FUN_41515480(this,pvVar1);
  FUN_414f57de(this);
  iVar2 = QTimeZonePrivate::isValid(*(QTimeZonePrivate **)this);
  if (iVar2 == 0) {
    pvVar1 = operator_new(0x1c);
    FUN_4151b4a4(pvVar1,param_1);
    FUN_41515480(this,pvVar1);
  }
  return this;
}
