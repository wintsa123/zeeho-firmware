// 功能：实现 beginResetModel：清理、释放相关资源或注销对象；调用 QSqlQueryModel::beginResetModel、QAbstractItemModel::beginResetModel，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：beginResetModel
// 地址：0x25406
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQueryModel::beginResetModel() */

void __thiscall QSqlQueryModel::beginResetModel(QSqlQueryModel *this)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  if (*(int *)(iVar1 + 0x178) == 0) {
    QAbstractItemModel::beginResetModel();
  }
  *(int *)(iVar1 + 0x178) = *(int *)(iVar1 + 0x178) + 1;
  return;
}
