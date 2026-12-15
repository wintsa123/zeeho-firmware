// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040112、FUN_00040136、FUN_0002c2a0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009a476
// 地址：0x9a476
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0009a476(int *param_1)

{
  int iVar1;
  int *piVar2;
  int local_c;

  for (local_c = 0; iVar1 = FUN_00040112(param_1[3]), local_c < iVar1; local_c = local_c + 1) {
    piVar2 = (int *)FUN_00040136(param_1[3],local_c);
    if (*piVar2 == 4) {
      if (*param_1 < 5) {
        *param_1 = 5;
      }
    }
    else if (*piVar2 == 3) {
      if (*param_1 < 4) {
        *param_1 = 4;
      }
    }
    else if ((*piVar2 == 2) && (*param_1 < 3)) {
      *param_1 = 3;
    }
  }
  for (local_c = 0; iVar1 = FUN_00040112(param_1[4]), local_c < iVar1; local_c = local_c + 1) {
    piVar2 = (int *)FUN_00040136(param_1[4],local_c);
    if ((*piVar2 == 1) && (*param_1 < 5)) {
      *param_1 = 5;
    }
  }
  iVar1 = FUN_0002c2a0(*(undefined4 *)param_1[2]);
  if ((iVar1 != 0x15) && (*param_1 < 3)) {
    *param_1 = 3;
  }
  for (local_c = 0; iVar1 = FUN_00040112(param_1[5]), local_c < iVar1; local_c = local_c + 1) {
    piVar2 = (int *)FUN_00040136(param_1[5],local_c);
    if (*(int *)piVar2[1] == 1) {
      if (*piVar2 < 3) {
        *piVar2 = 3;
      }
      if (*param_1 < 3) {
        *param_1 = 3;
      }
    }
    else {
      *param_1 = 1;
    }
  }
  if (*param_1 < 1) {
    *param_1 = 1;
  }
  return;
}
