// 功能：实现 cloneDatabase：复制、移动或整理数据；调用 QSqlDatabase::cloneDatabase、isValid、QSqlDatabase、driverName、FUN_0001f4a6，根据条件分支处理，返回处理结果。
// 名称：cloneDatabase
// 地址：0x205fa
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlDatabase::cloneDatabase(QSqlDatabase const&, QString const&) */

QSqlDatabase * __thiscall
QSqlDatabase::cloneDatabase(QSqlDatabase *this,QSqlDatabase *param_1,QString *param_2)

{
  int iVar1;
  QSqlDatabase *local_20;
  QSqlDatabase *pQStack_1c;

  local_20 = this;
  pQStack_1c = param_1;
  iVar1 = isValid(param_1);
  if (iVar1 == 0) {
    QSqlDatabase(this);
  }
  else {
    driverName();
    QSqlDatabase((QSqlDatabase *)&local_20,(QString *)&pQStack_1c);
    FUN_0001f4a6((QString *)&pQStack_1c);
    FUN_0001f8f0(local_20,*(undefined4 *)param_1);
    FUN_00020228(&local_20,param_2);
    QSqlDatabase(this,(QSqlDatabase *)&local_20);
    ~QSqlDatabase((QSqlDatabase *)&local_20);
  }
  return this;
}
