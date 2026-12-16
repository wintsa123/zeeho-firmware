// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000534d0、FUN_00053548，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0003d8b0
// 地址：0x3d8b0
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003d8b0(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  *param_1 = param_2;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 1;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[0xb] = 1;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  FUN_000534d0(0,param_1,param_1 + 0xe);
  if ((*(int *)(param_2 + 0x1c) == 0) ||
     (iVar1 = (**(code **)(param_2 + 0x1c))(param_1), iVar1 != 0)) {
    uVar2 = 1;
  }
  else {
    FUN_00053548(0,param_1,param_1 + 0xe);
    uVar2 = 0;
  }
  return uVar2;
}
