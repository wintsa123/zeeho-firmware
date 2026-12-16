// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::clear、QSqlQuery::clear、FUN_00028870、QSqlRecord::clear，读写参数对象字段。
// 名称：FUN_00027398
// 地址：0x27398
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00027398(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_14;
  undefined4 uStack_10;

  *(undefined4 *)(param_1 + 0x180) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x184) = 0;
  local_14 = param_2;
  uStack_10 = param_3;
  QString::clear();
  QSqlQuery::clear();
  local_14 = *(undefined4 *)(param_1 + 0x1b0);
  *(undefined4 **)(param_1 + 0x1b0) = &QMapDataBase::shared_null;
  FUN_00028870(&local_14);
  QSqlRecord::clear();
  QSqlRecord::clear();
  QString::clear();
  return;
}
