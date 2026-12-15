// 功能：构造 QTimeZonePrivate 对象。
// 名称：QTimeZonePrivate
// 地址：0x41516354
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeZonePrivate::QTimeZonePrivate(QTimeZonePrivate const&) */

QTimeZonePrivate * __thiscall
QTimeZonePrivate::QTimeZonePrivate(QTimeZonePrivate *this,QTimeZonePrivate *param_1)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined ***)this = &PTR__QTimeZonePrivate_41786ccc;
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  FUN_414d5462();
  return this;
}
