// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b2d3e6、FUN_41b2cbaa、FUN_41b2d47e、FUN_41b2cbe8、FUN_41b2ce6e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b2d50a
// 地址：0x41b2d50a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b2d50a(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *local_14;

  piVar3 = param_1;
  local_14 = param_2;
  if (*param_2 != *param_1) {
    FUN_41b2d3e6(&local_14);
    piVar2 = (int *)*param_1;
    *param_1 = (int)local_14;
    local_14 = piVar2;
    FUN_41b2cbaa(&local_14);
  }
  if (param_2[1] != param_1[1]) {
    FUN_41b2d47e(&local_14,param_2 + 1,param_2[1],param_1[1],piVar3);
    piVar3 = (int *)param_1[1];
    param_1[1] = (int)local_14;
    local_14 = piVar3;
    FUN_41b2cbe8(&local_14);
  }
  if (param_2[2] != param_1[2]) {
    FUN_41b2ce6e(&local_14,param_2 + 2);
    piVar3 = (int *)param_1[2];
    param_1[2] = (int)local_14;
    local_14 = piVar3;
    FUN_41b2cb4e(&local_14);
  }
  if (param_2[3] != param_1[3]) {
    FUN_41b2c822(&local_14,param_2 + 3);
    piVar3 = (int *)param_1[3];
    param_1[3] = (int)local_14;
    local_14 = piVar3;
    FUN_41b2c8e0(&local_14);
  }
  iVar1 = param_2[6];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  FUN_41b2c91c(param_1 + 6,iVar1);
  FUN_41b2c91c(param_1 + 7,param_2[7]);
  return param_1;
}
