// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005f9fc、FUN_0005fc26，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005f82e
// 地址：0x5f82e
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0005f82e(int param_1)

{
  uint uVar1;

  if (*(int *)(param_1 + 0x24) == 0) {
    uVar1 = FUN_0005f9fc(param_1 + 0x14);
    if (uVar1 < *(uint *)(param_1 + 0x20)) {
      FUN_0005fc26(param_1,*(int *)(param_1 + 0x20) - uVar1);
    }
    *(uint *)(param_1 + 0x20) = uVar1;
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  else {
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
  }
  return;
}
