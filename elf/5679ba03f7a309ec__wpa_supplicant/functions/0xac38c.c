// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020f40，读写参数对象字段。
// 名称：FUN_000ac38c
// 地址：0xac38c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000ac38c(int param_1)

{
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  FUN_00020f40(*(undefined4 *)(param_1 + 0x10));
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}
