// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f3dc、QSqlDatabase::QSqlDatabase，读写参数对象字段。
// 名称：FUN_000209a6
// 地址：0x209a6
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_000209a6(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(param_1 + 4);
  uVar1 = *(undefined4 *)(param_1 + 8);
  *param_2 = 0;
  param_2[1] = uVar2;
  param_2[2] = uVar1;
  FUN_0001f3dc();
  QSqlDatabase::QSqlDatabase((QSqlDatabase *)(param_2 + 3),(QSqlDatabase *)(param_1 + 0xc));
  return;
}
