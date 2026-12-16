// 功能：QScrollerProperties：比较两个值是否不同。
// 名称：operator!=
// 地址：0x4198c536
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScrollerProperties::TEMPNAMEPLACEHOLDERVALUE(QScrollerProperties const&) const */

byte __thiscall
QScrollerProperties::operator!=(QScrollerProperties *this,QScrollerProperties *param_1)

{
  byte bVar1;

  bVar1 = FUN_4198c3b0(*(undefined4 *)(this + 4),*(undefined4 *)(param_1 + 4));
  return bVar1 ^ 1;
}
