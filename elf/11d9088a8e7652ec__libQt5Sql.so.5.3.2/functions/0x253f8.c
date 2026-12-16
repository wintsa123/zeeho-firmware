// 功能：实现 endRemoveColumns：清理、释放相关资源或注销对象；调用 QSqlQueryModel::endRemoveColumns、QAbstractItemModel::endRemoveColumns，根据条件分支处理，返回处理结果。
// 名称：endRemoveColumns
// 地址：0x253f8
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQueryModel::endRemoveColumns() */

void __thiscall QSqlQueryModel::endRemoveColumns(QSqlQueryModel *this)

{
  if (*(int *)(*(int *)(this + 4) + 0x178) == 0) {
    QAbstractItemModel::endRemoveColumns();
    return;
  }
  return;
}
