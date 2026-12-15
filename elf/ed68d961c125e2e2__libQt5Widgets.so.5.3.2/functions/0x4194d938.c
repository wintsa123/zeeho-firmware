// 功能：实现 selectedItems：处理相关业务逻辑；调用 QTableWidget::selectedItems、QAbstractItemView::selectionModel、QItemSelectionModel::selectedIndexes、FUN_419351da、FUN_4194f64c，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：selectedItems
// 地址：0x4194d938
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidget::selectedItems() const */

void QTableWidget::selectedItems(void)

{
  undefined4 *in_r0;
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  QAbstractItemView *in_r1;
  int iVar4;
  int iVar5;
  int local_38;
  int local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  iVar5 = *(int *)(in_r1 + 4);
  QAbstractItemView::selectionModel(in_r1);
  iVar4 = 0;
  QItemSelectionModel::selectedIndexes();
  *in_r0 = &QListData::shared_null;
  while( true ) {
    if (*(int *)(local_38 + 0xc) - *(int *)(local_38 + 8) <= iVar4) break;
    puVar1 = (undefined4 *)FUN_419351da(&local_38,iVar4);
    local_30 = *puVar1;
    uStack_2c = puVar1[1];
    uStack_28 = puVar1[2];
    uStack_24 = puVar1[3];
    iVar2 = (**(code **)(*(int *)in_r1 + 0x150))();
    if (iVar2 == 0) {
      uVar3 = FUN_4194f64c(*(undefined4 *)(iVar5 + 0x18c));
      local_34 = FUN_4194c498(uVar3,&local_30);
      if (local_34 != 0) {
        FUN_4194fd8a();
      }
    }
    iVar4 = iVar4 + 1;
  }
  FUN_418cdada(&local_38);
  return;
}
