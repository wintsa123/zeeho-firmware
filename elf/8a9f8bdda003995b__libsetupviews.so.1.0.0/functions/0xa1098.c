// 功能：QStandardItemModel：追加 Row。
// 名称：appendRow
// 地址：0xa1098
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QStandardItemModel::appendRow(QStandardItem*) */

void __thiscall QStandardItemModel::appendRow(QStandardItemModel *this,QStandardItem *param_1)

{
  undefined4 *puVar1;
  undefined4 *local_14;

  local_14 = &QListData::shared_null;
  if (QListData::shared_null < 2) {
    puVar1 = (undefined4 *)QListData::append();
    *puVar1 = param_1;
  }
  else {
    puVar1 = (undefined4 *)
             QList<QStandardItem*>::detach_helper_grow
                       ((QList<QStandardItem*> *)&local_14,0x7fffffff,1);
    *puVar1 = param_1;
  }
  QStandardItemModel::appendRow((QList *)this);
  QList<QStandardItem*>::~QList((QList<QStandardItem*> *)&local_14);
  return;
}
