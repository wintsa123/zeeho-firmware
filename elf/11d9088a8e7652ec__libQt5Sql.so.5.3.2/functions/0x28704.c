// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QSqlRecord::QSqlRecord、FUN_000286c4，读写参数对象字段，返回处理结果。
// 名称：FUN_00028704
// 地址：0x28704
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_00028704(undefined4 *param_1,int param_2,QSqlRecord *param_3)

{
  *param_1 = 0;
  QSqlRecord::QSqlRecord((QSqlRecord *)(param_1 + 1));
  QSqlRecord::QSqlRecord((QSqlRecord *)(param_1 + 2),param_3);
  *(bool *)((int)param_1 + 0xd) = param_2 == 1;
  FUN_000286c4(param_1,param_2);
  return param_1;
}
