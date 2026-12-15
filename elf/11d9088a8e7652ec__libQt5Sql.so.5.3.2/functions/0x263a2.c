// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f3dc、QSqlDatabase::driver、FUN_0001f4a6，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000263a2
// 地址：0x263a2
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_000263a2(int *param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int local_14;

  *param_1 = *param_3;
  piVar3 = param_1;
  local_14 = param_2;
  FUN_0001f3dc();
  piVar1 = (int *)QSqlDatabase::driver((QSqlDatabase *)(param_2 + 0x17c));
  iVar2 = (**(code **)(*piVar1 + 0x78))(piVar1,param_1,0,*(code **)(*piVar1 + 0x78),piVar3);
  if (iVar2 != 0) {
    piVar3 = (int *)QSqlDatabase::driver((QSqlDatabase *)(param_2 + 0x17c));
    (**(code **)(*piVar3 + 0x7c))(&local_14,piVar3,param_1,0);
    iVar2 = *param_1;
    *param_1 = local_14;
    local_14 = iVar2;
    FUN_0001f4a6(&local_14);
  }
  return param_1;
}
