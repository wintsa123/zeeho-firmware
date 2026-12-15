// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020f40，读写参数对象字段。
// 名称：FUN_000ac458
// 地址：0xac458
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000ac458(int param_1)

{
  *(undefined4 *)(param_1 + 8) = 0;
  FUN_00020f40(*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}
