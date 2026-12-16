// 功能：QListView：设置 SelectionRectVisible。
// 名称：setSelectionRectVisible
// 地址：0x41930674
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListView::setSelectionRectVisible(bool) */

void __thiscall QListView::setSelectionRectVisible(QListView *this,bool param_1)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  *(bool *)(iVar1 + 0x304) = param_1;
  *(byte *)(iVar1 + 0x2c4) = *(byte *)(iVar1 + 0x2c4) | 0x40;
  return;
}
