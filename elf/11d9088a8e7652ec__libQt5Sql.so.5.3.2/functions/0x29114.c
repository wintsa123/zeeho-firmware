// 功能：QSqlRelationalTableModel：更新 RowInTable。
// 名称：updateRowInTable
// 地址：0x29114
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlRelationalTableModel::updateRowInTable(int, QSqlRecord const&) */

undefined4 __thiscall
QSqlRelationalTableModel::updateRowInTable
          (QSqlRelationalTableModel *this,int param_1,QSqlRecord *param_2)

{
  undefined4 uVar1;
  int iStack_1c;
  QSqlRecord *pQStack_18;

  uVar1 = *(undefined4 *)(this + 4);
  iStack_1c = param_1;
  pQStack_18 = param_2;
  QSqlRecord::QSqlRecord((QSqlRecord *)&iStack_1c,param_2);
  FUN_00029084(uVar1,(QSqlRecord *)&iStack_1c);
  uVar1 = QSqlTableModel::updateRowInTable((QSqlTableModel *)this,param_1,(QSqlRecord *)&iStack_1c);
  QSqlRecord::~QSqlRecord((QSqlRecord *)&iStack_1c);
  return uVar1;
}
