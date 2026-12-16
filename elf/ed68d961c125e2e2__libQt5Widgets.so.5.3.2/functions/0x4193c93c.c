// 功能：QTreeView：设置 UniformRowHeights。
// 名称：setUniformRowHeights
// 地址：0x4193c93c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::setUniformRowHeights(bool) */

void __thiscall QTreeView::setUniformRowHeights(QTreeView *this,bool param_1)

{
  *(bool *)(*(int *)(this + 4) + 0x2f0) = param_1;
  return;
}
