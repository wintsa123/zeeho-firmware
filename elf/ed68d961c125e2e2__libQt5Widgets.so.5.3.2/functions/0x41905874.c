// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x154) 的值。
// 名称：cornerWidget
// 地址：0x41905874
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractScrollArea::cornerWidget() const */

undefined4 __thiscall QAbstractScrollArea::cornerWidget(QAbstractScrollArea *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x154);
}
