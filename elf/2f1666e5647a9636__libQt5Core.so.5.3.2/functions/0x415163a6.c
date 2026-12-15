// 功能：QTimeZonePrivate：比较两个值是否不同。
// 名称：operator!=
// 地址：0x415163a6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeZonePrivate::TEMPNAMEPLACEHOLDERVALUE(QTimeZonePrivate const&) const */

byte __thiscall QTimeZonePrivate::operator!=(QTimeZonePrivate *this,QTimeZonePrivate *param_1)

{
  byte bVar1;

  bVar1 = operator==(this,param_1);
  return bVar1 ^ 1;
}
