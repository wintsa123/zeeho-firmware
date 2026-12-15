// 功能：QListView：判断是否为 IndexHidden。
// 名称：isIndexHidden
// 地址：0x41931fee
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListView::isIndexHidden(QModelIndex const&) const */

bool QListView::isIndexHidden(QModelIndex *param_1)

{
  int iVar1;
  QModelIndex *pQVar2;
  undefined4 *in_r1;
  int iVar3;
  QModelIndex *apQStack_20 [4];

  iVar3 = *(int *)(param_1 + 4);
  apQStack_20[0] = param_1;
  iVar1 = FUN_419353d4(iVar3,*in_r1);
  if (iVar1 != 0) {
    FUN_418cd89c(apQStack_20);
    pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                       ((QPersistentModelIndex *)(iVar3 + 0x1f0));
    iVar1 = FUN_418cd874(apQStack_20,pQVar2);
    if (iVar1 != 0) {
      return *(int *)(iVar3 + 0x2e0) == in_r1[1];
    }
  }
  return false;
}
