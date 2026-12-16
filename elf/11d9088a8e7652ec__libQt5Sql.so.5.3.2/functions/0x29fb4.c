// 功能：QSqlRelationalTableModel：移除 Columns。
// 名称：removeColumns
// 地址：0x29fb4
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlRelationalTableModel::removeColumns(int, int, QModelIndex const&) */

undefined4 __thiscall
QSqlRelationalTableModel::removeColumns
          (QSqlRelationalTableModel *this,int param_1,int param_2,QModelIndex *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  QSqlRecord *this_00;

  if ((((-1 < *(int *)param_3) && (-1 < *(int *)(param_3 + 4))) && (*(int *)(param_3 + 0xc) != 0))
     || (param_1 < 0)) {
    return 0;
  }
  iVar4 = *(int *)(this + 4);
  iVar2 = QSqlRecord::count((QSqlRecord *)(iVar4 + 0x7c));
  if (iVar2 < param_1 + param_2) {
    return 0;
  }
  for (iVar2 = 0; iVar2 < param_2; iVar2 = iVar2 + 1) {
    QSqlRecord::remove((QSqlRecord *)(iVar4 + 0x1b8),param_1);
    iVar3 = *(int *)(iVar4 + 0x1b4);
    if (param_1 < *(int *)(iVar3 + 4)) {
      FUN_0002a928(iVar4 + 0x1b4,iVar3 + *(int *)(iVar3 + 0xc) + param_1 * 0x1c,
                   *(int *)(iVar3 + 0xc) + param_1 * 0x1c + 0x1c + iVar3);
    }
  }
  iVar2 = FUN_00025d70(param_3);
  if ((iVar2 == 0) && (-1 < param_1)) {
    iVar3 = *(int *)(this + 4);
    this_00 = (QSqlRecord *)(iVar3 + 0x7c);
    iVar4 = QSqlRecord::count(this_00);
    iVar2 = 0;
    if (param_1 + param_2 <= iVar4) {
      for (; iVar2 < param_2; iVar2 = iVar2 + 1) {
        QSqlRecord::remove(this_00,param_1);
      }
      iVar2 = QSqlQuery::isActive((QSqlQuery *)(iVar3 + 0x58));
      if (iVar2 == 0) {
        return 1;
      }
                    /* WARNING: Could not recover jumptable at 0x00026bb6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(*(int *)this + 0xd8))(this);
      return uVar1;
    }
  }
  return 0;
}
