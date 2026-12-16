// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003815c、VectorSignedToFloat、__aeabi_idiv，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000381f8
// 地址：0x381f8
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_000381f8(int *param_1,int param_2,int param_3,int param_4)

{
  uint in_fpscr;
  int iVar1;
  float fVar2;

  *param_1 = param_2;
  param_1[1] = param_3;
  iVar1 = FUN_0003815c(param_2);
  param_1[4] = iVar1;
  iVar1 = FUN_0003815c(param_3);
  param_1[8] = param_4;
  param_1[5] = iVar1;
  if (*param_1 == *(int *)param_1[3]) {
    param_1[9] = -1;
    return;
  }
  param_1[9] = param_1[8];
  iVar1 = *(int *)param_1[3];
  fVar2 = (float)VectorSignedToFloat(param_1[8] / 2,(byte)(in_fpscr >> 0x16) & 3);
  param_1[6] = (int)((*(float *)param_1[7] - (float)param_1[4]) / fVar2);
  iVar1 = __aeabi_idiv(iVar1 - *param_1);
  param_1[2] = iVar1;
  return;
}
