// 功能：实现 database：处理相关业务逻辑；调用 QSqlDatabase::database、FUN_000207a4，返回处理结果。
// 名称：database
// 地址：0x20884
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlDatabase::database(QString const&, bool) */

QString * QSqlDatabase::database(QString *param_1,bool param_2)

{
  FUN_000207a4(param_1,param_2);
  return param_1;
}
