// 功能：SetupDevicesModel：设置 ListData。
// 名称：setListData
// 地址：0x41e9faec
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDevicesModel::setListData(QList<QString>) */

void __thiscall SetupDevicesModel::setListData(SetupDevicesModel *this,int *param_2)

{
  undefined4 uVar1;
  int *local_14;

  local_14 = param_2;
  QAbstractItemModel::beginResetModel();
  local_14 = *(int **)(this + 0x10);
  *(undefined4 **)(this + 0x10) = &QListData::shared_null;
  QList<QString>::~QList((QList<QString> *)&local_14);
  if (*(int *)(this + 0x10) != *param_2) {
    QList<QString>::QList((QList *)&local_14);
    uVar1 = *(undefined4 *)(this + 0x10);
    *(int **)(this + 0x10) = local_14;
    local_14 = (int *)uVar1;
    QList<QString>::~QList((QList<QString> *)&local_14);
  }
  *(int *)(this + 8) = *(int *)(*param_2 + 0xc) - *(int *)(*param_2 + 8);
  QAbstractItemModel::endResetModel();
  return;
}
