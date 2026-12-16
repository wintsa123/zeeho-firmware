// 功能：实现 draggablePaintPairs：处理相关业务逻辑；调用 QTreeViewPrivate::draggablePaintPairs、FUN_419283b6、FUN_41929d0e、FUN_41942e70、FUN_418cd89c，操作全局量 LAB_41942260，根据条件分支处理，包含循环遍历。
// 名称：draggablePaintPairs
// 地址：0x419421ca
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeViewPrivate::draggablePaintPairs(QList<QModelIndex> const&, QRect*) const */

QList * QTreeViewPrivate::draggablePaintPairs(QList *param_1,QRect *param_2)

{
  int iVar1;
  QTreeView *this;
  int *piVar2;
  undefined4 *local_4c;
  int local_48;
  int local_44;
  undefined4 *local_40;
  undefined4 *local_3c;
  QModelIndex aQStack_38 [20];

  if (*(int *)(*(int *)(param_2 + 0x314) + 4) == 0) {
    FUN_419283b6();
  }
  else {
    this = *(QTreeView **)(param_2 + 4);
    local_4c = &QListData::shared_null;
    FUN_41929d0e(&local_48);
    local_3c = (undefined4 *)(local_48 + 0x10 + *(int *)(local_48 + 0xc) * 4);
    for (local_40 = (undefined4 *)(local_48 + 0x10 + *(int *)(local_48 + 8) * 4); local_44 = 1,
        local_40 != local_3c; local_40 = local_40 + 1) {
      piVar2 = (int *)*local_40;
      local_44 = 1;
      do {
        if (piVar2[1] < 1) {
LAB_41942260:
          FUN_41942e70(&local_4c,piVar2);
        }
        else {
          iVar1 = *piVar2;
          FUN_418cd89c(aQStack_38,piVar2);
          iVar1 = QTreeView::isFirstColumnSpanned(this,iVar1,aQStack_38);
          if (iVar1 == 0) goto LAB_41942260;
        }
        local_44 = local_44 + -1;
      } while (local_44 != 0);
    }
    FUN_418cdada(&local_48);
    FUN_419283b6(param_1,param_2,&local_4c);
    FUN_418cdada(&local_4c);
  }
  return param_1;
}
