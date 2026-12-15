// 功能：QListView：设置 Flow。
// 名称：setFlow
// 地址：0x41930418
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListView::setFlow(QListView::Flow) */

void __thiscall QListView::setFlow(QListView *this,undefined4 param_2)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  *(undefined4 *)(iVar1 + 0x2b0) = param_2;
  *(byte *)(iVar1 + 0x2c4) = *(byte *)(iVar1 + 0x2c4) | 8;
  FUN_41924a50(iVar1,0);
  return;
}
