// 功能：实现 data：处理相关业务逻辑；调用 QSqlQueryModel::data、FUN_00025d70、QSqlRecord::isGenerated、FUN_000252cc、QSqlQuery::seek，操作全局量 LAB_000254a6，根据条件分支处理，读写参数对象字段。
// 名称：data
// 地址：0x25468
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQueryModel::data(QModelIndex const&, int) const */

QModelIndex * QSqlQueryModel::data(QModelIndex *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int in_r2;
  uint in_r3;
  undefined4 local_48 [2];
  undefined4 local_40;
  int local_38 [4];
  QSqlQuery aQStack_28 [16];

  iVar1 = FUN_00025d70();
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 8) = 0x80000000;
    *(undefined4 *)param_1 = 0;
    return param_1;
  }
  local_40 = 0x80000000;
  local_48[0] = 0;
  iVar1 = *(int *)(param_2 + 4);
  if (((in_r3 & 0xfffffffd) == 0) &&
     (iVar2 = QSqlRecord::isGenerated((QSqlRecord *)(iVar1 + 0x7c),*(int *)(in_r2 + 4)), iVar2 != 0)
     ) {
    (**(code **)(*(int *)param_2 + 0xc0))(local_38,param_2);
    if (*(int *)(iVar1 + 0x6c) < local_38[0]) {
      FUN_000252cc(iVar1,local_38[0]);
    }
    iVar2 = QSqlQuery::seek((QSqlQuery *)(iVar1 + 0x58),local_38[0],false);
    if (iVar2 != 0) {
      QSqlQuery::value((int)param_1);
      goto LAB_000254a6;
    }
    QSqlQuery::lastError(aQStack_28);
    QSqlError::operator=((QSqlError *)(iVar1 + 0x5c),(QSqlError *)aQStack_28);
    QSqlError::~QSqlError((QSqlError *)aQStack_28);
  }
  FUN_00025d52(param_1,local_48);
LAB_000254a6:
  QVariant::~QVariant((QVariant *)local_48);
  return param_1;
}
