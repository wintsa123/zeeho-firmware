// 功能：SetupBongioviModel：设置 ListData。
// 名称：setListData
// 地址：0x91914
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupBongioviModel::setListData(QList<QString>) */

void __thiscall SetupBongioviModel::setListData(SetupBongioviModel *this,int *param_2)

{
  int *piVar1;
  int *local_14;

  local_14 = param_2;
  QAbstractItemModel::beginResetModel();
  if (*(int *)(this + 0x10) != *param_2) {
    QList<QString>::QList((QList *)&local_14);
    piVar1 = *(int **)(this + 0x10);
    *(int **)(this + 0x10) = local_14;
    local_14 = piVar1;
    QList<QString>::~QList((QList<QString> *)&local_14);
  }
  *(int *)(this + 8) = *(int *)(*param_2 + 0xc) - *(int *)(*param_2 + 8);
  QAbstractItemModel::endResetModel();
  return;
}
