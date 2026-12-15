// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x30c) 的值。
// 名称：defaultSectionSize
// 地址：0x4192ab2c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::defaultSectionSize() const */

undefined4 __thiscall QHeaderView::defaultSectionSize(QHeaderView *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x30c);
}
