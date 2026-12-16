// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x304) 的值。
// 名称：stretchSectionCount
// 地址：0x4192aaf4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::stretchSectionCount() const */

undefined4 __thiscall QHeaderView::stretchSectionCount(QHeaderView *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x304);
}
