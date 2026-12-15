// 功能：返回表达式 *(undefined1 *)(*(int *)(this + 4) + 0x291) 的值。
// 名称：wordWrap
// 地址：0x4193066c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListView::wordWrap() const */

undefined1 __thiscall QListView::wordWrap(QListView *this)

{
  return *(undefined1 *)(*(int *)(this + 4) + 0x291);
}
