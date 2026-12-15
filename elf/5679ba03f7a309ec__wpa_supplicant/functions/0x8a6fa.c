// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008a6d0，包含循环遍历。
// 名称：FUN_0008a6fa
// 地址：0x8a6fa
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0008a6fa(int *param_1)

{
  while (param_1 != (int *)0x0) {
    param_1 = (int *)*param_1;
    FUN_0008a6d0();
  }
  return;
}
