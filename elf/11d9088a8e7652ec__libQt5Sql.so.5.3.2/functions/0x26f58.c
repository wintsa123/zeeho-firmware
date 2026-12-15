// 功能：实现 record：处理相关业务逻辑；调用 QSqlTableModel::record、QSqlQueryModel::record、QSqlRecord::QSqlRecord、FUN_00028704、FUN_000287b2，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：record
// 地址：0x26f58
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlTableModel::record(int) const */

int QSqlTableModel::record(int param_1)

{
  bool bVar1;
  int in_r1;
  QSqlRecord *pQVar2;
  int iVar3;
  int iVar4;
  undefined1 local_44 [8];
  QSqlRecord aQStack_3c [4];
  int local_38;
  QSqlRecord aQStack_34 [12];
  QSqlRecord aQStack_28 [16];

  iVar4 = *(int *)(in_r1 + 4);
  QSqlQueryModel::record(param_1);
  QSqlRecord::QSqlRecord(aQStack_3c);
  FUN_00028704(aQStack_28,0,aQStack_3c);
  iVar4 = FUN_000287b2(*(undefined4 *)(iVar4 + 0x1b0),local_44);
  if (iVar4 == 0) {
    pQVar2 = aQStack_28;
  }
  else {
    pQVar2 = (QSqlRecord *)(iVar4 + 0x10);
  }
  FUN_00028748(&local_38,pQVar2);
  FUN_00028734(aQStack_28);
  QSqlRecord::~QSqlRecord(aQStack_3c);
  if (local_38 != 0) {
    QSqlRecord::QSqlRecord(aQStack_28,aQStack_34);
    iVar4 = QSqlRecord::count((QSqlRecord *)param_1);
    for (iVar3 = 0; iVar3 < iVar4; iVar3 = iVar3 + 1) {
      bVar1 = (bool)QSqlRecord::isGenerated(aQStack_28,iVar3);
      QSqlRecord::setGenerated((QSqlRecord *)param_1,iVar3,bVar1);
    }
    QSqlRecord::~QSqlRecord(aQStack_28);
  }
  FUN_00028734(&local_38);
  return param_1;
}
