// 功能：实现 beginRemoveRows：清理、释放相关资源或注销对象；调用 QSqlQueryModel::beginRemoveRows、QAbstractItemModel::beginRemoveRows，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：beginRemoveRows
// 地址：0x25394
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQueryModel::beginRemoveRows(QModelIndex const&, int, int) */

void QSqlQueryModel::beginRemoveRows(QModelIndex *param_1,int param_2,int param_3)

{
  if (*(int *)(*(int *)(param_1 + 4) + 0x178) == 0) {
    QAbstractItemModel::beginRemoveRows(param_1,param_2,param_3);
    return;
  }
  return;
}
