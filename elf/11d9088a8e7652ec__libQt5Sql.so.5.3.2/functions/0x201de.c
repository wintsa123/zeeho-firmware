// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f770、FUN_0001f738、FUN_00020b8c、FUN_00020df6、FUN_00020144，根据条件分支处理。
// 名称：FUN_000201de
// 地址：0x201de
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_000201de(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int local_18;
  undefined4 uStack_14;

  local_18 = param_1;
  uStack_14 = param_2;
  iVar1 = FUN_0001f770();
  local_18 = iVar1 + 4;
  FUN_0001f738(&local_18);
  iVar2 = FUN_00020b8c(iVar1,param_1);
  if (iVar2 != 0) {
    FUN_00020df6((QSqlDatabase *)&uStack_14,iVar1,param_1);
    FUN_00020144((QSqlDatabase *)&uStack_14,param_1,1);
    QSqlDatabase::~QSqlDatabase((QSqlDatabase *)&uStack_14);
  }
  FUN_0001f722(&local_18);
  return;
}
