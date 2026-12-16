// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f3dc、FUN_0001f4a6，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00022070
// 地址：0x22070
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_00022070(undefined4 *param_1,undefined4 *param_2,int *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *local_1c;
  int *piStack_18;

  *param_1 = *param_2;
  puVar2 = param_1;
  local_1c = param_2;
  piStack_18 = param_3;
  FUN_0001f3dc();
  iVar1 = (**(code **)(*param_3 + 0x78))(param_3,param_2,0,*(code **)(*param_3 + 0x78),puVar2);
  if (iVar1 == 0) {
    (**(code **)(*param_3 + 0x50))(&local_1c,param_3,param_2,0);
    puVar2 = (undefined4 *)*param_1;
    *param_1 = local_1c;
    local_1c = puVar2;
    FUN_0001f4a6(&local_1c);
  }
  return param_1;
}
