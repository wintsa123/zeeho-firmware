// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 700) 的值。
// 名称：layoutMode
// 地址：0x4193047c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListView::layoutMode() const */

undefined4 __thiscall QListView::layoutMode(QListView *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 700);
}
