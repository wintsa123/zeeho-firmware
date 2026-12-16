// 功能：向设备列表模型追加项：beginResetModel 后根据引用计数选择 QListData::append 或 detach_helper_grow 写入，再 endResetModel。
// 名称：AppandItem
// 地址：0x1510a8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DeviceListModel::AppandItem(DeviceListItemData*) */

void __thiscall DeviceListModel::AppandItem(DeviceListModel *this,DeviceListItemData *param_1)

{
  undefined4 *puVar1;

  QAbstractItemModel::beginResetModel();
  if (**(uint **)(this + 8) < 2) {
    puVar1 = (undefined4 *)QListData::append();
    *puVar1 = param_1;
  }
  else {
    puVar1 = (undefined4 *)
             QList<DeviceListItemData*>::detach_helper_grow
                       ((QList<DeviceListItemData*> *)(this + 8),0x7fffffff,1);
    *puVar1 = param_1;
  }
  QAbstractItemModel::endResetModel();
  return;
}
