// 功能：实现 adjustViewOptionsForIndex：处理相关业务逻辑；调用 QTreeViewPrivate::adjustViewOptionsForIndex、viewIndex、QHeaderView::count、QHeaderView::visualIndex、calcLogicalIndices，操作全局量 LAB_4193d958，根据条件分支处理，包含循环遍历。
// 名称：adjustViewOptionsForIndex
// 地址：0x4193d86e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeViewPrivate::adjustViewOptionsForIndex(QStyleOptionViewItem*, QModelIndex const&) const */

void __thiscall
QTreeViewPrivate::adjustViewOptionsForIndex
          (QTreeViewPrivate *this,QStyleOptionViewItem *param_1,QModelIndex *param_2)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  QHeaderView *this_00;
  uint uVar4;
  QStyleOptionViewItem QVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *local_28;
  undefined4 *local_24 [2];

  iVar3 = viewIndex(this,param_2);
  bVar1 = *(byte *)(iVar3 * 0x1c + *(int *)(this + 0x2e4) + *(int *)(*(int *)(this + 0x2e4) + 0xc) +
                   0x14);
  this_00 = *(QHeaderView **)(this + 0x2dc);
  if ((bVar1 & 1) == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = 0x40000;
  }
  if ((bVar1 & 4) == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = 0x80000;
  }
  if ((bVar1 & 8) == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = 0x200000;
  }
  *(uint *)(param_1 + 8) = uVar7 | uVar4 | *(uint *)(param_1 + 8) | uVar6;
  if (*(int *)(this + 0x1b4) << 0x1f < 0) {
    QVar5 = (QStyleOptionViewItem)0x1;
  }
  else {
    QVar5 = param_1[0x50];
  }
  param_1[0x50] = QVar5;
  uVar4 = bVar1 & 2;
  local_28 = &QArrayData::shared_null;
  local_24[0] = &QArrayData::shared_null;
  if ((bVar1 & 2) == 0) {
    iVar3 = QHeaderView::count(this_00);
    iVar3 = iVar3 + -1;
  }
  else {
    uVar4 = QHeaderView::visualIndex(this_00,0);
    iVar3 = QHeaderView::visualIndex(*(QHeaderView **)(this + 0x2dc),0);
  }
  calcLogicalIndices(this,(QVector *)&local_28,(QVector *)local_24,uVar4,iVar3);
  if ((int)local_28[1] < 1) {
LAB_4193d958:
    iVar3 = -1;
  }
  else {
    piVar8 = (int *)((int)local_28 + local_28[3]);
    piVar2 = piVar8;
    do {
      piVar9 = piVar2;
      if (piVar9 == (int *)((int)local_28 + local_28[3] + local_28[1] * 4)) goto LAB_4193d958;
      piVar2 = piVar9 + 1;
    } while (*(int *)(param_2 + 4) != *piVar9);
    iVar3 = (int)piVar9 - (int)piVar8 >> 2;
  }
  *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)((int)local_24[0] + local_24[0][3] + iVar3 * 4);
  FUN_41942c1c((QVector *)local_24);
  FUN_4187c7ce((QVector *)&local_28);
  return;
}
