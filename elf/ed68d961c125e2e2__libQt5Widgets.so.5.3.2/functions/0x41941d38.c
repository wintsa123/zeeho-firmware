// 功能：实现 doItemsLayout：处理相关业务逻辑；调用 QTreeView::doItemsLayout、FUN_419355d4、QHashData::firstNode、QPersistentModelIndex::isValid、FUN_41935624，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：doItemsLayout
// 地址：0x41941d38
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::doItemsLayout() */

void __thiscall QTreeView::doItemsLayout(QTreeView *this)

{
  int iVar1;
  QModelIndex *pQVar2;
  QTreeViewPrivate *this_00;
  QTreeViewPrivate *pQVar3;
  int local_2c;
  int local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  this_00 = *(QTreeViewPrivate **)(this + 4);
  if (this_00[0x32d] != (QTreeViewPrivate)0x0) {
    pQVar3 = this_00 + 0x308;
    this_00[0x32d] = (QTreeViewPrivate)0x0;
    FUN_419355d4(pQVar3);
    local_2c = QHashData::firstNode(*(QHashData **)(this_00 + 0x308));
    while( true ) {
      FUN_419355d4(pQVar3);
      if (local_2c == *(int *)(this_00 + 0x308)) break;
      iVar1 = QPersistentModelIndex::isValid();
      if (iVar1 == 0) {
        local_28 = local_2c;
        local_2c = FUN_41935624(pQVar3);
      }
      else {
        FUN_419352ba(&local_2c);
      }
    }
    pQVar3 = this_00 + 0x310;
    FUN_419355d4(pQVar3);
    local_2c = QHashData::firstNode(*(QHashData **)(this_00 + 0x310));
    while( true ) {
      FUN_419355d4(pQVar3);
      if (local_2c == *(int *)(this_00 + 0x310)) break;
      iVar1 = QPersistentModelIndex::isValid();
      if (iVar1 == 0) {
        local_28 = local_2c;
        local_2c = FUN_41935624(pQVar3);
      }
      else {
        FUN_419352ba(&local_2c);
      }
    }
  }
  FUN_41942d68(this_00 + 0x2e4);
  pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                     ((QPersistentModelIndex *)(this_00 + 0x1f0));
  local_28 = *(int *)pQVar2;
  uStack_24 = *(undefined4 *)(pQVar2 + 4);
  uStack_20 = *(undefined4 *)(pQVar2 + 8);
  uStack_1c = *(undefined4 *)(pQVar2 + 0xc);
  iVar1 = (**(code **)(**(int **)(this_00 + 0x18c) + 0x44))(*(int **)(this_00 + 0x18c),&local_28);
  if (iVar1 != 0) {
    QTreeViewPrivate::layout(this_00,-1,false,false);
  }
  QAbstractItemView::doItemsLayout((QAbstractItemView *)this);
  (**(code **)(**(int **)(this_00 + 0x2dc) + 0x100))();
  return;
}
