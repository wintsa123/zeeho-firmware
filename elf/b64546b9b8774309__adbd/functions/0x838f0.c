// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000839ba、FUN_00083744，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000838f0
// 地址：0x838f0
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000838f0(int param_1,int param_2,int param_3)

{
  int iVar1;

  if (*(int *)(param_3 + 0x10) == 0x10) {
    return 0;
  }
  if (param_2 == 0) {
    if (*(int *)(param_3 + 0x14) == -1) {
      *(undefined4 *)(param_3 + 0x14) = *(undefined4 *)(param_3 + 0x10);
    }
    else if (*(int *)(param_3 + 0x14) != *(int *)(param_3 + 0x10)) {
      return 0;
    }
    *(int *)(param_3 + 0x18) = *(int *)(param_3 + 0x18) + 1;
  }
  else if (param_2 < 5) {
    iVar1 = FUN_000839ba(param_3 + *(int *)(param_3 + 0x10),param_1,param_2);
    if (iVar1 == 0) {
      return 0;
    }
    *(int *)(param_3 + 0x10) = *(int *)(param_3 + 0x10) + 2;
  }
  else {
    if (0xc < *(int *)(param_3 + 0x10)) {
      return 0;
    }
    if (*(char *)(param_2 + param_1) != '\0') {
      return 0;
    }
    iVar1 = FUN_00083744(param_3 + *(int *)(param_3 + 0x10),param_1);
    if (iVar1 == 0) {
      return 0;
    }
    *(int *)(param_3 + 0x10) = *(int *)(param_3 + 0x10) + 4;
  }
  return 1;
}
