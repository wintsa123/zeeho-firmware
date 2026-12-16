// 功能：返回表达式 *(undefined1 *)(*(int *)(this + 4) + 0x2f1) 的值。
// 名称：rootIsDecorated
// 地址：0x4193c914
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::rootIsDecorated() const */

undefined1 __thiscall QTreeView::rootIsDecorated(QTreeView *this)

{
  return *(undefined1 *)(*(int *)(this + 4) + 0x2f1);
}
