// 功能：实现 endInsertRows：设置、写入或发送数据；调用 QSqlQueryModel::endInsertRows、QAbstractItemModel::endInsertRows，根据条件分支处理，返回处理结果。
// 名称：endInsertRows
// 地址：0x252be
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQueryModel::endInsertRows() */

void __thiscall QSqlQueryModel::endInsertRows(QSqlQueryModel *this)

{
  if (*(int *)(*(int *)(this + 4) + 0x178) == 0) {
    QAbstractItemModel::endInsertRows();
    return;
  }
  return;
}
