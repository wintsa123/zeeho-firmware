// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040112、FUN_00040136、FUN_0004542c、FUN_0004ac42，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004b26c
// 地址：0x4b26c
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0004b26c(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int local_10;
  int local_c;

  local_c = 0;
  if (param_2[1] == 0) {
    param_2[3] = 0x807f;
  }
  else {
    if (0 < *(int *)param_2[1]) {
      param_2[3] = (uint)**(byte **)(param_2[1] + 8);
    }
    if (1 < *(int *)param_2[1]) {
      param_2[3] = param_2[3] | (uint)*(byte *)(*(int *)(param_2[1] + 8) + 1) << 8;
    }
    param_2[3] = param_2[3] & 0x807f;
  }
  if ((*param_2 != 0) && (*(int *)*param_2 == 1)) {
    for (local_10 = 0; iVar2 = FUN_00040112(param_2[2]), local_10 < iVar2; local_10 = local_10 + 1)
    {
      piVar1 = (int *)FUN_00040136(param_2[2],local_10);
      if (*piVar1 == 4) {
        local_c = piVar1[1];
        break;
      }
    }
    if (local_c == 0) {
      local_c = FUN_0004542c(param_1);
    }
    FUN_0004ac42(*param_2,local_c);
  }
  return;
}
