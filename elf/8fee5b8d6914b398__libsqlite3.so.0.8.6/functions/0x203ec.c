// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000203c4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000203ec
// 地址：0x203ec
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_000203ec(int *param_1,int *param_2)

{
  int *extraout_r1;
  int *extraout_r1_00;
  int *extraout_r1_01;
  int iVar1;

  if (param_1 == (int *)0x0) {
    return;
  }
  do {
    if ((param_1[8] != 0) && (iVar1 = *(int *)(param_1[8] + 0x18), *param_2 < iVar1)) {
      *param_2 = iVar1;
    }
    if ((param_1[10] != 0) && (iVar1 = *(int *)(param_1[10] + 0x18), *param_2 < iVar1)) {
      *param_2 = iVar1;
    }
    if ((param_1[0xe] != 0) && (iVar1 = *(int *)(param_1[0xe] + 0x18), *param_2 < iVar1)) {
      *param_2 = iVar1;
    }
    if ((param_1[0xf] != 0) && (iVar1 = *(int *)(param_1[0xf] + 0x18), *param_2 < iVar1)) {
      *param_2 = iVar1;
    }
    if (*param_1 != 0) {
      FUN_000203c4();
      param_2 = extraout_r1;
    }
    if (param_1[9] != 0) {
      FUN_000203c4();
      param_2 = extraout_r1_00;
    }
    if (param_1[0xb] != 0) {
      FUN_000203c4();
      param_2 = extraout_r1_01;
    }
    param_1 = (int *)param_1[0xc];
  } while (param_1 != (int *)0x0);
  return;
}
