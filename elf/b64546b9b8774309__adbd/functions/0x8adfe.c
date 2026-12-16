// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00030134、FUN_0002fc3c、FUN_00030922、FUN_00030576，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008adfe
// 地址：0x8adfe
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0008adfe(undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *local_20;
  undefined4 *local_1c;
  int local_18;
  int local_14;

  iVar2 = param_3 * 2;
  param_1[iVar2 + 0x3fffffff] = 0;
  *param_1 = param_1[iVar2 + 0x3fffffff];
  local_20 = param_1 + 1;
  local_18 = param_3 + -1;
  local_1c = param_2;
  if (0 < local_18) {
    local_1c = param_2 + 1;
    uVar1 = FUN_00030134(local_20,local_1c,local_18,*param_2);
    local_20[local_18] = uVar1;
    local_20 = param_1 + 3;
  }
  for (local_14 = param_3 + -2; 0 < local_14; local_14 = local_14 + -1) {
    local_18 = local_18 + -1;
    uVar1 = FUN_0002fc3c(local_20,local_1c + 1,local_18,*local_1c);
    local_20[local_18] = uVar1;
    local_20 = local_20 + 2;
    local_1c = local_1c + 1;
  }
  FUN_00030922(param_1,param_1,param_1,iVar2);
  FUN_00030576(param_4,param_2,param_3);
  FUN_00030922(param_1,param_1,param_4,iVar2);
  return;
}
