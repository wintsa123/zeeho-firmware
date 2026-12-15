// 功能：构造 QTimeZone 对象。
// 名称：QTimeZone
// 地址：0x41514ac0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeZone::QTimeZone(QTimeZonePrivate&) */

QTimeZone * __thiscall QTimeZone::QTimeZone(QTimeZone *this,QTimeZonePrivate *param_1)

{
  *(QTimeZonePrivate **)this = param_1;
  FUN_414f55b6(param_1 + 4);
  return this;
}
