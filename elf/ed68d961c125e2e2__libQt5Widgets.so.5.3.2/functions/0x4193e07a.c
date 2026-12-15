// 功能：实现 selectedIndexes：处理相关业务逻辑；调用 QTreeView::selectedIndexes、QAbstractItemView::selectionModel、QItemSelectionModel::selectedIndexes、FUN_418cdada、FUN_418cd85a，操作全局量 LAB_4193e114，根据条件分支处理，包含循环遍历。
// 名称：selectedIndexes
// 地址：0x4193e07a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::selectedIndexes() const */

void QTreeView::selectedIndexes(void)

{
  undefined4 *in_r0;
  int iVar1;
  int iVar2;
  QAbstractItemView *in_r1;
  undefined4 *puVar3;
  undefined4 *local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *local_2c;
  undefined4 *local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  *in_r0 = &QListData::shared_null;
  local_2c = &QListData::shared_null;
  iVar1 = QAbstractItemView::selectionModel(in_r1);
  if (iVar1 != 0) {
    QAbstractItemView::selectionModel(in_r1);
    QItemSelectionModel::selectedIndexes();
    puVar3 = local_2c;
    local_2c = local_28;
    local_28 = puVar3;
    FUN_418cdada(&local_28);
  }
  iVar1 = 0;
  do {
    if ((int)(local_2c[3] - local_2c[2]) <= iVar1) {
      FUN_418cdada(&local_2c);
      return;
    }
    puVar3 = (undefined4 *)local_2c[local_2c[2] + iVar1 + 4];
    local_28 = (undefined4 *)*puVar3;
    uStack_24 = puVar3[1];
    uStack_20 = puVar3[2];
    uStack_1c = puVar3[3];
    while( true ) {
      iVar2 = FUN_418cd85a(&local_28);
      if (iVar2 == 0) break;
      iVar2 = (**(code **)(*(int *)in_r1 + 0x150))();
      if (iVar2 != 0) {
        iVar2 = FUN_418cd85a(&local_28);
        if (iVar2 != 0) goto LAB_4193e114;
        break;
      }
      FUN_418cd89c(&local_40,&local_28);
      local_28 = local_40;
      uStack_24 = uStack_3c;
      uStack_20 = uStack_38;
      uStack_1c = uStack_34;
    }
    FUN_41942e70();
LAB_4193e114:
    iVar1 = iVar1 + 1;
  } while( true );
}
