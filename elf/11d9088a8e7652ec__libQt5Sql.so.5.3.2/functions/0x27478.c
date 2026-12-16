// 功能：QSqlTableModel：设置 EditStrategy。
// 名称：setEditStrategy
// 地址：0x27478
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlTableModel::setEditStrategy(QSqlTableModel::EditStrategy) */

void __thiscall QSqlTableModel::setEditStrategy(QSqlTableModel *this,undefined4 param_2)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  revertAll();
  *(undefined4 *)(iVar1 + 0x188) = param_2;
  return;
}
