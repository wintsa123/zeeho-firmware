// 功能：QListView：设置 ResizeMode。
// 名称：setResizeMode
// 地址：0x41930458
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListView::setResizeMode(QListView::ResizeMode) */

void __thiscall QListView::setResizeMode(QListView *this,undefined4 param_2)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  *(undefined4 *)(iVar1 + 0x2b8) = param_2;
  *(byte *)(iVar1 + 0x2c4) = *(byte *)(iVar1 + 0x2c4) | 0x20;
  return;
}
