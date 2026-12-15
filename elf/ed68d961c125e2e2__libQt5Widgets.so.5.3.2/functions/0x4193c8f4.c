// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x2e0) 的值。
// 名称：indentation
// 地址：0x4193c8f4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::indentation() const */

undefined4 __thiscall QTreeView::indentation(QTreeView *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x2e0);
}
