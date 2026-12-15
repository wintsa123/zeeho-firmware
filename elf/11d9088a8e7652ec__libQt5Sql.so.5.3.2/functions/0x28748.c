// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QSqlRecord::QSqlRecord，读写参数对象字段，返回处理结果。
// 名称：FUN_00028748
// 地址：0x28748
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_00028748(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  QSqlRecord::QSqlRecord((QSqlRecord *)(param_1 + 1),(QSqlRecord *)(param_2 + 1));
  QSqlRecord::QSqlRecord((QSqlRecord *)(param_1 + 2),(QSqlRecord *)(param_2 + 2));
  *(undefined2 *)(param_1 + 3) = *(undefined2 *)(param_2 + 3);
  return param_1;
}
