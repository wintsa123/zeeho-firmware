// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000974ec，读写参数对象字段。
// 名称：FUN_0008a240
// 地址：0x8a240
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0008a240(int param_1)

{
  FUN_000974ec(*(undefined4 *)(param_1 + 0x554));
  *(undefined4 *)(param_1 + 0x554) = 0;
  return;
}
