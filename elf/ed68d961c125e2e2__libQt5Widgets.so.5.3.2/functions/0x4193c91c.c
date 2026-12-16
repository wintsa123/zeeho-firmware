// 功能：QTreeView：设置 RootIsDecorated。
// 名称：setRootIsDecorated
// 地址：0x4193c91c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::setRootIsDecorated(bool) */

void __thiscall QTreeView::setRootIsDecorated(QTreeView *this,bool param_1)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  if ((bool)*(char *)(iVar1 + 0x2f1) == param_1) {
    return;
  }
  *(bool *)(iVar1 + 0x2f1) = param_1;
  QWidget::update(*(QWidget **)(iVar1 + 0x150));
  return;
}
