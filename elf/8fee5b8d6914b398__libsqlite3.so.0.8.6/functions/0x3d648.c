// 功能：内部函数：作为内部辅助例程执行数据处理；调用 sqlite3_context_db_handle、sqlite3_value_text、FUN_0003d34c、FUN_0001d784、sqlite3_result_text，操作全局量 LAB_00016d44_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003d648
// 地址：0x3d648
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0003d648(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int local_40 [2];
  undefined4 *local_38;
  int local_34 [6];
  undefined2 local_1c;

  local_34[0] = sqlite3_context_db_handle();
  if ((param_2 < 1) || (iVar1 = sqlite3_value_text(*param_3), iVar1 == 0)) {
    return;
  }
  local_34[5] = *(undefined4 *)(local_34[0] + 0x60);
  local_40[0] = param_2 + -1;
  local_38 = param_3 + 1;
  local_40[1] = 0;
  local_34[1] = 0;
  local_34[2] = 0;
  local_34[3] = 0;
  local_34[4] = 0;
  local_1c = 0x200;
  FUN_0003d34c(local_34,iVar1,local_40);
  iVar1 = local_34[3];
  uVar2 = FUN_0001d784(local_34);
  sqlite3_result_text(param_1,uVar2,iVar1,&LAB_00016d44_1);
  return;
}
