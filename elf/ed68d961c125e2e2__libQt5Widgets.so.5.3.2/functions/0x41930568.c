// 功能：QListView：调整大小 Contents。
// 名称：resizeContents
// 地址：0x41930568
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListView::resizeContents(int, int) */

void __thiscall QListView::resizeContents(QListView *this,int param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(this + 4) + 0x29c);
  *(int *)(iVar1 + 0xc) = param_1;
  *(int *)(iVar1 + 0x10) = param_2;
  return;
}
