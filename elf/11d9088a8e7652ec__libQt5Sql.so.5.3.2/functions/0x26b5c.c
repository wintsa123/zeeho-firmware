// 功能：QSqlTableModel：移除 Columns。
// 名称：removeColumns
// 地址：0x26b5c
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlTableModel::removeColumns(int, int, QModelIndex const&) */

undefined4 __thiscall
QSqlTableModel::removeColumns(QSqlTableModel *this,int param_1,int param_2,QModelIndex *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  QSqlRecord *this_00;

  iVar1 = FUN_00025d70(param_3);
  if ((iVar1 == 0) && (-1 < param_1)) {
    iVar4 = *(int *)(this + 4);
    this_00 = (QSqlRecord *)(iVar4 + 0x7c);
    iVar2 = QSqlRecord::count(this_00);
    iVar1 = 0;
    if (param_1 + param_2 <= iVar2) {
      for (; iVar1 < param_2; iVar1 = iVar1 + 1) {
        QSqlRecord::remove(this_00,param_1);
      }
      iVar1 = QSqlQuery::isActive((QSqlQuery *)(iVar4 + 0x58));
      if (iVar1 == 0) {
        return 1;
      }
                    /* WARNING: Could not recover jumptable at 0x00026bb6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(*(int *)this + 0xd8))(this);
      return uVar3;
    }
  }
  return 0;
}
