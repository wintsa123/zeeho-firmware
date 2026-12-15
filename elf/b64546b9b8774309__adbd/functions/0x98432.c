// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00098348，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00098432
// 地址：0x98432
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00098432(uint *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  char *local_10;
  int local_c;

  if (param_1[1] == 0x1c) {
    if ((*param_1 & 3) == 0) {
      local_10 = (char *)param_1[2];
      local_c = 0;
      for (; (((local_c < (int)*param_1 && (*local_10 == '\0')) && (local_10[1] == '\0')) &&
             (local_10[2] == '\0')); local_10 = local_10 + 4) {
        local_c = local_c + 4;
      }
      if (local_c < (int)*param_1) {
        uVar2 = 0;
      }
      else {
        local_10 = (undefined1 *)param_1[2];
        for (local_c = 3; local_c < (int)*param_1; local_c = local_c + 4) {
          *local_10 = *(undefined1 *)(param_1[2] + local_c);
          local_10 = local_10 + 1;
        }
        *local_10 = 0;
        uVar3 = *param_1;
        uVar1 = uVar3 + 3;
        if (-1 < (int)uVar3) {
          uVar1 = uVar3;
        }
        *param_1 = (int)uVar1 >> 2;
        uVar1 = FUN_00098348(param_1[2],*param_1);
        param_1[1] = uVar1;
        uVar2 = 1;
      }
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
