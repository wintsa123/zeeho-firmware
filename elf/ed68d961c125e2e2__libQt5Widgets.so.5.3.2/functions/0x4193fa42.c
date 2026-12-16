// 功能：实现 itemDecorationAt：处理相关业务逻辑；调用 QTreeViewPrivate::itemDecorationAt、FUN_419296cc、QHeaderView::logicalIndexAt、logicalIndexForTree、itemAtCoordinate，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：itemDecorationAt
// 地址：0x4193fa42
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeViewPrivate::itemDecorationAt(QPoint const&) const */

undefined4 __thiscall QTreeViewPrivate::itemDecorationAt(QTreeViewPrivate *this,QPoint *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  QModelIndex aQStack_38 [16];
  undefined1 auStack_28 [20];

  FUN_419296cc();
  iVar1 = QHeaderView::logicalIndexAt(*(QHeaderView **)(this + 0x2dc),*(int *)param_1);
  iVar2 = logicalIndexForTree(this);
  if (iVar1 == iVar2) {
    uVar3 = itemAtCoordinate(this,*(int *)(param_1 + 4));
    modelIndex((int)auStack_28,(int)this);
    itemDecorationRect(aQStack_38);
    iVar1 = QRect::contains((QPoint *)aQStack_38,SUB41(param_1,0));
    if (iVar1 != 0) {
      return uVar3;
    }
  }
  return 0xffffffff;
}
