// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 800) 的值。
// 名称：defaultAlignment
// 地址：0x4192ac04
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::defaultAlignment() const */

undefined4 __thiscall QHeaderView::defaultAlignment(QHeaderView *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 800);
}
