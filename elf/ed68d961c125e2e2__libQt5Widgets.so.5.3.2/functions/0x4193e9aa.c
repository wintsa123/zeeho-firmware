// 功能：QTreeViewPrivate：检查是否具有 VisibleChildren。
// 名称：hasVisibleChildren
// 地址：0x4193e9aa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeViewPrivate::hasVisibleChildren(QModelIndex const&) const */

uint __thiscall QTreeViewPrivate::hasVisibleChildren(QTreeViewPrivate *this,QModelIndex *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  QTreeView *this_00;

  this_00 = *(QTreeView **)(this + 4);
  uVar1 = FUN_418cd8e0(param_1);
  if (((uVar1 & 0x80) == 0) &&
     (uVar1 = (**(code **)(**(int **)(this + 0x18c) + 0x44))(*(int **)(this + 0x18c),param_1),
     uVar1 != 0)) {
    if (*(int *)(*(int *)(this + 0x310) + 0xc) == 0) {
      return uVar1;
    }
    iVar2 = (**(code **)(*(int *)this_00 + 0x150))(this_00,param_1);
    if (iVar2 == 0) {
      iVar3 = (**(code **)(**(int **)(this + 0x18c) + 0x3c))(*(int **)(this + 0x18c),param_1);
      iVar2 = 0;
      while( true ) {
        if (iVar3 <= iVar2) {
          return (uint)(iVar3 == 0);
        }
        iVar4 = QTreeView::isRowHidden(this_00,iVar2,param_1);
        if (iVar4 == 0) break;
        iVar2 = iVar2 + 1;
      }
      return uVar1;
    }
  }
  return 0;
}
