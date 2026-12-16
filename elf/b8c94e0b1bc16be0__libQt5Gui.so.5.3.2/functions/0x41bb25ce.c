// 功能：返回表达式 *(undefined4 *)(this + (uint)(param_2 == 1) * 4 + 4) 的值。
// 名称：firstColumn
// 地址：0x41bb25ce
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayoutItem::firstColumn(Qt::Orientation) const */

undefined4 __thiscall QGridLayoutItem::firstColumn(QGridLayoutItem *this,int param_2)

{
  return *(undefined4 *)(this + (uint)(param_2 == 1) * 4 + 4);
}
