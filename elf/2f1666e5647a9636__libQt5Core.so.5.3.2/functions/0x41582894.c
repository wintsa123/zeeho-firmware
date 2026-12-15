// 功能：实现 select：查询、读取或获取所需数据；调用 QItemSelectionModel::select、QItemSelection::QItemSelection、FUN_41581a46，返回处理结果。
// 名称：select
// 地址：0x41582894
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QItemSelectionModel::select(QModelIndex const&, QFlags<QItemSelectionModel::SelectionFlag>) */

void __thiscall
QItemSelectionModel::select(QItemSelectionModel *this,QModelIndex *param_1,undefined4 param_3)

{
  QItemSelectionModel *pQVar1;
  QModelIndex *pQStack_14;

  pQVar1 = this;
  pQStack_14 = param_1;
  QItemSelection::QItemSelection((QItemSelection *)&pQStack_14,param_1,param_1);
  (**(code **)(*(int *)this + 0x38))
            (this,(QItemSelection *)&pQStack_14,param_3,*(code **)(*(int *)this + 0x38),pQVar1);
  FUN_41581a46((QItemSelection *)&pQStack_14);
  return;
}
