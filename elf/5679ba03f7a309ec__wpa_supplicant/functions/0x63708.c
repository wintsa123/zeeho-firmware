// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000d5814，读写参数对象字段。
// 名称：FUN_00063708
// 地址：0x63708
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00063708(int param_1)

{
  *(byte *)(param_1 + 0xd18) = *(byte *)(param_1 + 0xd18) | 0x80;
  *(int *)(param_1 + 0xd3c) = *(int *)(param_1 + 0xd3c) + 1;
  *(undefined4 *)(param_1 + 0x224) = 2;
  *(undefined4 *)(param_1 + 0x170) = 0x622fd;
  FUN_000d5814(param_1,0);
  return;
}
