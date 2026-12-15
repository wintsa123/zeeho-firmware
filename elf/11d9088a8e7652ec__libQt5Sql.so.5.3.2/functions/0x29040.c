// 功能：实现 relation：处理相关业务逻辑；调用 QSqlRelationalTableModel::relation、FUN_00028ffa、FUN_0002a350，读写参数对象字段，返回处理结果。
// 名称：relation
// 地址：0x29040
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlRelationalTableModel::relation(int) const */

QSqlRelationalTableModel * __thiscall
QSqlRelationalTableModel::relation(QSqlRelationalTableModel *this,int param_1)

{
  undefined4 *local_2c;
  undefined4 *local_28;
  undefined4 *local_24;

  FUN_00028ffa(&local_2c,*(undefined4 *)(*(int *)(param_1 + 4) + 0x1b4));
  *(undefined4 **)this = local_2c;
  *(undefined4 **)(this + 4) = local_28;
  local_2c = &QArrayData::shared_null;
  local_28 = &QArrayData::shared_null;
  *(undefined4 **)(this + 8) = local_24;
  local_24 = &QArrayData::shared_null;
  FUN_0002a350(&local_2c);
  return this;
}
