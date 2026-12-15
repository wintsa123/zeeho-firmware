// 功能：QTreeViewPrivate：启动 AndEndColumns。
// 名称：startAndEndColumns
// 地址：0x4193d186
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeViewPrivate::startAndEndColumns(QRect const&) const */

QRect * QTreeViewPrivate::startAndEndColumns(QRect *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_r1;
  int *in_r2;
  undefined4 uVar4;

  uVar4 = *(undefined4 *)(in_r1 + 4);
  iVar1 = QHeaderView::visualIndexAt(*(QHeaderView **)(in_r1 + 0x2dc),*in_r2);
  iVar2 = QHeaderView::visualIndexAt(*(QHeaderView **)(in_r1 + 0x2dc),in_r2[2]);
  iVar3 = FUN_41934f44(uVar4);
  if (iVar3 == 0) {
    if (iVar1 == -1) {
      iVar1 = 0;
    }
    if (iVar2 == -1) {
      iVar2 = QHeaderView::count(*(QHeaderView **)(in_r1 + 0x2dc));
      iVar2 = iVar2 + -1;
    }
  }
  else {
    if (iVar1 == -1) {
      iVar1 = QHeaderView::count(*(QHeaderView **)(in_r1 + 0x2dc));
      iVar1 = iVar1 + -1;
    }
    if (iVar2 == -1) {
      iVar2 = 0;
    }
  }
  iVar3 = iVar2;
  if (iVar1 < iVar2) {
    iVar3 = iVar1;
    iVar1 = iVar2;
  }
  *(int *)param_1 = iVar3;
  *(int *)(param_1 + 4) = iVar1;
  return param_1;
}
