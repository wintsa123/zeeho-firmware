// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000240ae、FUN_00024038、FUN_000240f0、FUN_00024008、FUN_0001f4a6，操作全局量 PTR_FUN_00024120_1_0003c8a4，读写参数对象字段，返回处理结果。
// 名称：FUN_00024120
// 地址：0x24120
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_00024120(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00024120_1_0003c8a4;
  FUN_000240ae(param_1 + 0x13);
  FUN_00024038(param_1 + 0x12);
  FUN_000240f0(param_1 + 0x11);
  FUN_00024008(param_1 + 0x10);
  FUN_0001f4a6(param_1 + 0xf);
  QSqlError::~QSqlError((QSqlError *)(param_1 + 7));
  FUN_0001f4a6(param_1 + 5);
  FUN_00024106(param_1 + 2);
  return param_1;
}
