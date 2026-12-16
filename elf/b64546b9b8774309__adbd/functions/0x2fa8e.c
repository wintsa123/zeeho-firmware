// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002e2f2、FUN_0002e92c、FUN_0002f970，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002fa8e
// 地址：0x2fa8e
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0002fa8e(int *param_1,uint param_2)

{
  int iVar1;
  uint local_18;
  int local_c;

  if (param_2 == 0) {
    iVar1 = 1;
  }
  else if (param_1[1] == 0) {
    iVar1 = FUN_0002e2f2(param_1,param_2);
    if (iVar1 != 0) {
      FUN_0002e92c(param_1,1);
    }
  }
  else if (param_1[3] == 0) {
    if ((param_1[1] == 1) && (*(uint *)*param_1 < param_2)) {
      *(uint *)*param_1 = param_2 - *(int *)*param_1;
      param_1[3] = 1;
      iVar1 = 1;
    }
    else {
      local_18 = param_2;
      for (local_c = 0; *(uint *)(local_c * 4 + *param_1) < local_18; local_c = local_c + 1) {
        *(uint *)(local_c * 4 + *param_1) = *(int *)(local_c * 4 + *param_1) - local_18;
        local_18 = 1;
      }
      *(uint *)(local_c * 4 + *param_1) = *(int *)(local_c * 4 + *param_1) - local_18;
      if ((*(int *)(local_c * 4 + *param_1) == 0) && (local_c == param_1[1] + -1)) {
        param_1[1] = param_1[1] + -1;
      }
      iVar1 = 1;
    }
  }
  else {
    param_1[3] = 0;
    iVar1 = FUN_0002f970(param_1,param_2);
    param_1[3] = 1;
  }
  return iVar1;
}
