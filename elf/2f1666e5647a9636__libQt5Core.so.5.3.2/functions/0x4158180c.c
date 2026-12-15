// 功能：实现 mimeData：处理相关业务逻辑；调用 QAbstractProxyModel::mimeData、FUN_41580858、FUN_415802c0、FUN_4157fd7c，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：mimeData
// 地址：0x4158180c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractProxyModel::mimeData(QList<QModelIndex> const&) const */

undefined4 QAbstractProxyModel::mimeData(QList *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *local_44;
  int local_40;
  int local_3c;
  undefined4 *local_38;
  undefined4 *local_34;
  undefined1 auStack_30 [20];

  iVar1 = *(int *)(param_1 + 4);
  local_44 = QListData::shared_null;
  FUN_41580858(&local_40);
  local_34 = (undefined4 *)(local_40 + 0x10 + *(int *)(local_40 + 0xc) * 4);
  for (local_38 = (undefined4 *)(local_40 + 0x10 + *(int *)(local_40 + 8) * 4); local_3c = 1,
      local_38 != local_34; local_38 = local_38 + 1) {
    uVar2 = *local_38;
    local_3c = 1;
    do {
      (**(code **)(*(int *)param_1 + 0xbc))(auStack_30,param_1,uVar2);
      FUN_415802c0(&local_44,auStack_30);
      local_3c = local_3c + -1;
    } while (local_3c != 0);
  }
  FUN_4157fd7c(&local_40);
  uVar2 = (**(code **)(**(int **)(iVar1 + 0x58) + 100))(*(int **)(iVar1 + 0x58),&local_44);
  FUN_4157fd7c(&local_44);
  return uVar2;
}
