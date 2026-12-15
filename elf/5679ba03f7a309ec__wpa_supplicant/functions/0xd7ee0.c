// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000d58fc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000d7ee0
// 地址：0xd7ee0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000d7ee0(int param_1)

{
  *(undefined4 *)(param_1 + 0x268) = 0;
  if (*(int *)(param_1 + 0x1cc) == 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x164) = 0;
  *(undefined4 *)(param_1 + 0x158) = 0;
  FUN_000d58fc();
  return;
}
