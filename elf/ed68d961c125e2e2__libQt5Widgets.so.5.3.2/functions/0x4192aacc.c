// 功能：返回表达式 *(undefined1 *)(*(int *)(this + 4) + 0x2fe) 的值。
// 名称：sectionsClickable
// 地址：0x4192aacc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::sectionsClickable() const */

undefined1 __thiscall QHeaderView::sectionsClickable(QHeaderView *this)

{
  return *(undefined1 *)(*(int *)(this + 4) + 0x2fe);
}
