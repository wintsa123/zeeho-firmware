// 功能：实现 insertRowIntoTable：设置、写入或发送数据；调用 QSqlRelationalTableModel::insertRowIntoTable、QSqlRecord::QSqlRecord、FUN_00029084、QSqlTableModel::insertRowIntoTable、QSqlRecord::~QSqlRecord，返回处理结果。
// 名称：insertRowIntoTable
// 地址：0x29146
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlRelationalTableModel::insertRowIntoTable(QSqlRecord const&) */

undefined4 __thiscall
QSqlRelationalTableModel::insertRowIntoTable(QSqlRelationalTableModel *this,QSqlRecord *param_1)

{
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 uVar1;
  QSqlRelationalTableModel *pQVar2;
  QSqlRecord *pQStack_14;

  uVar1 = *(undefined4 *)(this + 4);
  pQVar2 = this;
  pQStack_14 = param_1;
  QSqlRecord::QSqlRecord((QSqlRecord *)&pQStack_14,param_1);
  FUN_00029084(uVar1,(QSqlRecord *)&pQStack_14,extraout_r2,extraout_r3,pQVar2);
  uVar1 = QSqlTableModel::insertRowIntoTable((QSqlTableModel *)this,(QSqlRecord *)&pQStack_14);
  QSqlRecord::~QSqlRecord((QSqlRecord *)&pQStack_14);
  return uVar1;
}
