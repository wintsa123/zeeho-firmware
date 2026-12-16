// 功能：返回表达式 *(int *)(*(int *)(*(int *)(this + 4) + 0x2b4) + 4) != 0 的值。
// 名称：sectionsMoved
// 地址：0x4192ac24
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::sectionsMoved() const */

bool __thiscall QHeaderView::sectionsMoved(QHeaderView *this)

{
  return *(int *)(*(int *)(*(int *)(this + 4) + 0x2b4) + 4) != 0;
}
