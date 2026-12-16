// 功能：实现 select：查询、读取或获取所需数据；调用 QSqlTableModel::select、QSqlQueryModel::beginResetModel、QSqlDatabase::QSqlDatabase、QSqlQuery::QSqlQuery、QSqlDatabase::~QSqlDatabase，操作全局量 LAB_000268c6、LAB_000268b2，根据条件分支处理，读写参数对象字段。
// 名称：select
// 地址：0x26836
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlTableModel::select() */

int __thiscall QSqlTableModel::select(QSqlTableModel *this)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int local_38;
  QSqlQuery aQStack_34 [4];
  QSqlDatabase aQStack_30 [16];

  piVar3 = *(int **)(this + 4);
  (**(code **)(*(int *)this + 0xf0))(&local_38,this);
  iVar1 = 0;
  if (*(int *)(local_38 + 4) == 0) goto LAB_000268c6;
  QSqlQueryModel::beginResetModel((QSqlQueryModel *)this);
  (**(code **)(*piVar3 + 8))(piVar3);
  QSqlDatabase::QSqlDatabase(aQStack_30,(QSqlDatabase *)(piVar3 + 0x5f));
  QSqlQuery::QSqlQuery(aQStack_34,&local_38,aQStack_30);
  QSqlDatabase::~QSqlDatabase(aQStack_30);
  setQuery((QSqlQuery *)this);
  iVar1 = QSqlQuery::isActive(aQStack_34);
  if (iVar1 == 0) {
LAB_000268b2:
    iVar1 = 0;
    FUN_0002644a(piVar3);
    QSqlQueryModel::endResetModel((QSqlQueryModel *)this);
  }
  else {
    QSqlQueryModel::lastError();
    iVar2 = QSqlError::isValid((QSqlError *)aQStack_30);
    QSqlError::~QSqlError((QSqlError *)aQStack_30);
    if (iVar2 != 0) goto LAB_000268b2;
    QSqlQueryModel::endResetModel((QSqlQueryModel *)this);
  }
  QSqlQuery::~QSqlQuery(aQStack_34);
LAB_000268c6:
  FUN_0001f4a6(&local_38);
  return iVar1;
}
