// 功能：实现 beginInsertColumns：设置、写入或发送数据；调用 QSqlQueryModel::beginInsertColumns、QAbstractItemModel::beginInsertColumns，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：beginInsertColumns
// 地址：0x253ba
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQueryModel::beginInsertColumns(QModelIndex const&, int, int) */

void QSqlQueryModel::beginInsertColumns(QModelIndex *param_1,int param_2,int param_3)

{
  if (*(int *)(*(int *)(param_1 + 4) + 0x178) == 0) {
    QAbstractItemModel::beginInsertColumns(param_1,param_2,param_3);
    return;
  }
  return;
}
