// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003da06、FUN_0006fbd0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0006fe9e
// 地址：0x6fe9e
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0006fe9e(int param_1,undefined1 *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int local_10;
  int local_c;

  piVar1 = *(int **)(param_1 + 0x20);
  FUN_0003da06(param_1,0xf);
  local_10 = *piVar1;
  if (param_3 <= local_10) {
    local_10 = param_3 + -1;
  }
  if (local_10 < 1) {
    *param_2 = 0;
    iVar2 = 0;
  }
  else {
    for (local_c = 0; local_c < local_10; local_c = local_c + 1) {
      if (*(char *)(local_c + piVar1[1]) == '\n') {
        local_c = local_c + 1;
        break;
      }
    }
    iVar2 = FUN_0006fbd0(param_1,param_2,local_c);
    if (0 < iVar2) {
      param_2[iVar2] = 0;
    }
  }
  return iVar2;
}
