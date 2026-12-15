// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QSqlDriver::~QSqlDriver，操作全局量 PTR_metaObject_0003c76c，返回处理结果。
// 名称：FUN_0001f37c
// 地址：0x1f37c
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

QSqlDriver * FUN_0001f37c(QSqlDriver *param_1)

{
  *(undefined ***)param_1 = &PTR_metaObject_0003c76c;
  QSqlDriver::~QSqlDriver(param_1);
  return param_1;
}
