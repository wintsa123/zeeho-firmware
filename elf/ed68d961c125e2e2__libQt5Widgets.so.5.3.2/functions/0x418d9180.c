// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418d8b08、FUN_418d9124，根据条件分支处理，返回处理结果。
// 名称：FUN_418d9180
// 地址：0x418d9180
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_418d9180(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;

  local_20 = param_1;
  local_1c = param_2;
  local_18 = param_3;
  local_14 = param_4;
  FUN_418d8b08(&local_20,param_1);
  if (param_2 == 2) {
    iVar1 = local_20;
  }
  else {
    iVar1 = local_1c;
  }
  FUN_418d9124(&local_18,param_1);
  if (param_2 != 2) {
    local_18 = local_14;
  }
  return local_18 == iVar1;
}
