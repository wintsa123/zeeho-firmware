// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1fc、0x1f6、0x1f0。
// 名称：FUN_000dc868
// 地址：0xdc868
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000dc868(int param_1)

{
  if (*(int *)(param_1 + 0x1fc) != 0) {
    *(undefined4 *)(param_1 + 0x1f6) = *(undefined4 *)(param_1 + 0x1f0);
    *(undefined2 *)(param_1 + 0x1fa) = *(undefined2 *)(param_1 + 500);
  }
  *(undefined4 *)(param_1 + 0x1fc) = 0;
  *(undefined4 *)(param_1 + 0x1f0) = 0;
  *(undefined2 *)(param_1 + 500) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x31c) + 0x44) = 0;
  return;
}
