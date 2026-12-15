// 功能：实现 headerData：处理相关业务逻辑；调用 QSqlTableModel::headerData、QSqlRecord::QSqlRecord、FUN_00028704、FUN_000287b2、FUN_00028748，操作全局量 DAT_0002b891、LAB_0002824c，根据条件分支处理，读写参数对象字段。
// 名称：headerData
// 地址：0x281b6
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlTableModel::headerData(int, Qt::Orientation, int) const */

QVariant *
QSqlTableModel::headerData(QVariant *param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  undefined1 *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 local_54 [2];
  QSqlRecord aQStack_4c [4];
  undefined1 auStack_48 [16];
  int local_38;
  undefined4 uStack_34;

  local_54[0] = param_3;
  if ((param_4 == 2) && (param_5 == 0)) {
    iVar3 = *(int *)(param_2 + 4);
    QSqlRecord::QSqlRecord(aQStack_4c);
    FUN_00028704(auStack_48,0,aQStack_4c);
    iVar3 = FUN_000287b2(*(undefined4 *)(iVar3 + 0x1b0),local_54);
    if (iVar3 == 0) {
      puVar1 = auStack_48;
    }
    else {
      puVar1 = (undefined1 *)(iVar3 + 0x10);
    }
    FUN_00028748(&local_38,puVar1);
    iVar3 = local_38;
    FUN_00028734(&local_38);
    FUN_00028734(auStack_48);
    QSqlRecord::~QSqlRecord(aQStack_4c);
    if (iVar3 == 1) {
      puVar2 = &DAT_0002b891;
    }
    else {
      if (iVar3 != 3) goto LAB_0002824c;
      puVar2 = &DAT_0002b893;
    }
    FUN_00022d2e(&local_38,puVar2);
    QVariant::QVariant(param_1,local_38,uStack_34);
  }
  else {
LAB_0002824c:
    QSqlQueryModel::headerData(param_1,param_2,local_54[0],param_4,param_5);
  }
  return param_1;
}
