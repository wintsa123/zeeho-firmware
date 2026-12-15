// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00042404，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0006f674
// 地址：0x6f674
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0006f674(int param_1)

{
  int iVar1;
  int local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;

  if (*(int *)(param_1 + 0x2c) != 0) {
    local_18 = (**(code **)(param_1 + 0x2c))(param_1,0,&local_20,0);
    for (local_14 = 0; local_14 < local_18; local_14 = local_14 + 1) {
      iVar1 = (**(code **)(param_1 + 0x2c))
                        (param_1,&local_1c,0,*(undefined4 *)(local_14 * 4 + local_20));
      if (iVar1 != 0) {
        FUN_00042404(local_1c);
      }
    }
  }
  return;
}
