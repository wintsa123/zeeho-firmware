// 功能：QGridLayoutItem：设置 FirstRow。
// 名称：setFirstRow
// 地址：0x41bb262c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayoutItem::setFirstRow(int, Qt::Orientation) */

void __thiscall QGridLayoutItem::setFirstRow(QGridLayoutItem *this,undefined4 param_1,int param_3)

{
  *(undefined4 *)(this + (uint)(param_3 == 2) * 4 + 4) = param_1;
  return;
}
