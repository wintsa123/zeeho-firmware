// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、FUN_00025ef8、QSqlRecord::~QSqlRecord、QSqlError::~QSqlError、QSqlQuery::~QSqlQuery，操作全局量 PTR_FUN_000256a0_1_0003c688，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000256a0
// 地址：0x256a0
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_000256a0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_000256a0_1_0003c688;
  if ((undefined4 *)param_1[0x24] != param_1 + 0x26) {
    free((undefined4 *)param_1[0x24]);
  }
  FUN_00025ef8(param_1 + 0x21);
  QSqlRecord::~QSqlRecord((QSqlRecord *)(param_1 + 0x1f));
  QSqlError::~QSqlError((QSqlError *)(param_1 + 0x17));
  QSqlQuery::~QSqlQuery((QSqlQuery *)(param_1 + 0x16));
  FUN_00025f54(param_1);
  return param_1;
}
