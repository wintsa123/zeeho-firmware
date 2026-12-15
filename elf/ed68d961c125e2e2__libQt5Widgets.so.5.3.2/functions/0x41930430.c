// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x2b0) 的值。
// 名称：flow
// 地址：0x41930430
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListView::flow() const */

undefined4 __thiscall QListView::flow(QListView *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x2b0);
}
