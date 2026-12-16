// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、__aeabi_idiv，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00038100
// 地址：0x38100
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_00038100(int *param_1,int param_2)

{
  int iVar1;
  uint in_fpscr;
  float fVar2;

  if (*param_1 == *(int *)param_1[3]) {
    param_1[9] = -1;
    return;
  }
  param_1[9] = param_2 << 1;
  iVar1 = *(int *)param_1[3];
  fVar2 = (float)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
  param_1[6] = (int)((*(float *)param_1[7] - (float)param_1[4]) / fVar2);
  iVar1 = __aeabi_idiv(iVar1 - *param_1);
  param_1[2] = iVar1;
  return;
}
